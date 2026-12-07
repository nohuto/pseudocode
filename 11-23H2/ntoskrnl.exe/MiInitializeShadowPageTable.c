/*
 * XREFs of MiInitializeShadowPageTable
 * Callers:
 *     MiMakeShadowPageTableRange
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_IS_PTE_SHADOW_STACK
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPteAddress
 *     MiInitializePfnForOtherProcess
 *     MiMakeValidPte
 *     MiMarkPxeAsShadowed
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplicatePteChange
 *     MiSetPfnOldestWsleLeafCount
 *     MiVaToPfnEx
 */

void __fastcall MiInitializeShadowPageTable(unsigned __int64 a1, _DWORD *a2, int a3)
{
  bool v3; // r15
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  unsigned __int64 PteAddress; // rax
  int v12; // edx
  bool v13; // zf
  int v14; // edx
  int v15; // eax
  int v16; // ebx
  int v17; // edx
  unsigned __int64 v18; // rax
  int v19; // edx
  unsigned __int64 v20; // r14
  unsigned __int64 ValidPte; // rax
  __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  ULONG_PTR v24; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v6 = (__int64)(a1 << 25) >> 16;
    v7 = MI_IS_PHYSICAL_ADDRESS(v6);
    v8 = v7;
    if ( v7 )
    {
      PteAddress = a1;
      do
      {
        PteAddress = MiGetPteAddress(PteAddress, v8);
        v13 = v12 == 1;
        v8 = (unsigned int)(v12 - 1);
      }
      while ( !v13 );
      v24 = MI_READ_PTE_LOCK_FREE(PteAddress);
      v9 = v24;
      v10 = MiVaToPfnEx(v6);
    }
    else
    {
      v24 = MI_READ_PTE_LOCK_FREE(a1);
      v9 = v24;
      v10 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL;
    }
    if ( (v9 & 0x800) != 0 )
    {
      v14 = 4;
    }
    else
    {
      LOBYTE(v15) = MI_IS_PTE_SHADOW_STACK(&v24, 1LL);
      v3 = v15 != 0;
    }
    v16 = v14 | 2;
    if ( v9 < 0 )
    {
      v16 = v14;
    }
    goto LABEL_14;
  }
  *(_QWORD *)a2 = 0LL;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x88000000000LL) >> 4);
  MiSetPfnOldestWsleLeafCount(a2, 0);
  v16 = v17 + 6;
  if ( a3 != 3 )
  {
LABEL_14:
    v18 = MiGetPteAddress(a1, (unsigned int)(a3 + 1));
    v24 = MiReadWriteAnyLevelShadowPte(v18, v19, 0, ZeroPte);
    v20 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL;
    goto LABEL_16;
  }
  v20 = -1LL;
LABEL_16:
  ValidPte = MiMakeValidPte(a1, v10, v16 | (a3 != 0 ? -1744830464 : -1879048192));
  v22 = ValidPte;
  if ( v3 )
  {
    v22 = ValidPte | 0x40;
  }
  v23 = v22 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( a3 )
  {
    if ( a3 == 3 )
    {
      v20 = PsInitialSystemProcess->DirectoryTableBase >> 12;
    }
    MiInitializePfnForOtherProcess(v10, a1, v20, 2560);
  }
  MiReadWriteAnyLevelShadowPte(a1, a3, 1, v23);
  if ( a3 == 3 )
  {
    MiMarkPxeAsShadowed(a1);
    MiReplicatePteChange(a1, v23, 0);
  }
}
