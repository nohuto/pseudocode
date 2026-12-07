/*
 * XREFs of MiMapRetpolineStubs
 * Callers:
 *     MiApplyBootLoadedDriversFixups
 *     MmLoadSystemImageEx
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiGetContainingPageTable
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiLockAndIncrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 */

unsigned __int64 __fastcall MiMapRetpolineStubs(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char *SessionVm; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rbx
  unsigned __int64 v15; // r14
  unsigned __int64 ContainingPageTable; // rax
  int v17; // r13d
  unsigned __int64 v18; // rbx
  bool v19; // zf
  __int64 v21; // [rsp+60h] [rbp+8h]
  char v22; // [rsp+70h] [rbp+18h]

  v4 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType(a1) == 1 )
  {
    SessionVm = (char *)MiGetSessionVm(v6, v5, v7);
  }
  else
  {
    SessionVm = MiGetAnyMultiplexedVm(1);
  }
  v9 = (__int64)SessionVm;
  v10 = a1 + ((a2 + ((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0)) << 12);
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v21 = qword_140C65908;
  v12 = 0LL;
  v22 = MiLockWorkingSetShared((__int64)SessionVm);
  if ( !dword_140C65940 )
  {
    goto LABEL_22;
  }
  do
  {
    v14 = *(_QWORD *)(v21 + 8 * v12 + 48);
    v15 = v11 + 8 * v12;
    if ( v4 )
    {
      if ( (v15 & 0xFFF) != 0 )
      {
        goto LABEL_9;
      }
      MiUnlockPageTableInternal(v9, v4);
    }
    v4 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal(v9, v4, 0);
LABEL_9:
    ContainingPageTable = MiGetContainingPageTable(v11 + 8 * v12);
    MiLockAndIncrementShareCount(ContainingPageTable);
    MiLockAndIncrementShareCount(v14);
    v17 = 0;
    v18 = MiMakeValidPte(v11 + 8 * v12, v14, 3) & 0xF0FFFFFFFFFFFFFFuLL | 0x900000000000000LL;
    if ( !MiPteInShadowRange(v11 + 8 * v12) )
    {
      goto LABEL_17;
    }
    if ( MiPteHasShadow() )
    {
      v17 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_17;
      }
      v19 = (v18 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_17;
      }
      v19 = (v18 & 1) == 0;
    }
    if ( !v19 )
    {
      v18 |= 0x8000000000000000uLL;
    }
LABEL_17:
    *(_QWORD *)v15 = v18;
    if ( v17 )
    {
      MiWritePteShadow(v11 + 8 * v12, v18);
    }
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < dword_140C65940 );
  if ( v4 )
  {
    MiUnlockPageTableInternal(v9, v4);
  }
LABEL_22:
  LOBYTE(v13) = v22;
  MiUnlockWorkingSetShared(v9, v13);
  return v10;
}
