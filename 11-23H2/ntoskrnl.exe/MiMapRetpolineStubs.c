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
  __int64 SessionVm; // rax
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 v12; // r14
  unsigned __int64 ContainingPageTable; // rax
  int v14; // r13d
  unsigned __int64 v15; // rbx
  bool v16; // zf
  __int64 v18; // [rsp+60h] [rbp+8h]
  char v19; // [rsp+70h] [rbp+18h]

  v4 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType(a1) == 1 )
  {
    SessionVm = MiGetSessionVm();
  }
  else
  {
    SessionVm = (__int64)MiGetAnyMultiplexedVm(1);
  }
  v6 = SessionVm;
  v7 = a1 + ((a2 + ((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0)) << 12);
  v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v18 = qword_140C65908;
  v9 = 0LL;
  v19 = MiLockWorkingSetShared(SessionVm);
  if ( !dword_140C65940 )
  {
    goto LABEL_22;
  }
  do
  {
    v11 = *(_QWORD *)(v18 + 8 * v9 + 48);
    v12 = v8 + 8 * v9;
    if ( v4 )
    {
      if ( (v12 & 0xFFF) != 0 )
      {
        goto LABEL_9;
      }
      MiUnlockPageTableInternal(v6, v4);
    }
    v4 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal(v6, v4, 0);
LABEL_9:
    ContainingPageTable = MiGetContainingPageTable(v8 + 8 * v9);
    MiLockAndIncrementShareCount(ContainingPageTable);
    MiLockAndIncrementShareCount(v11);
    v14 = 0;
    v15 = MiMakeValidPte(v8 + 8 * v9, v11, 3) & 0xF0FFFFFFFFFFFFFFuLL | 0x900000000000000LL;
    if ( !MiPteInShadowRange(v8 + 8 * v9) )
    {
      goto LABEL_17;
    }
    if ( MiPteHasShadow() )
    {
      v14 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_17;
      }
      v16 = (v15 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_17;
      }
      v16 = (v15 & 1) == 0;
    }
    if ( !v16 )
    {
      v15 |= 0x8000000000000000uLL;
    }
LABEL_17:
    *(_QWORD *)v12 = v15;
    if ( v14 )
    {
      MiWritePteShadow(v8 + 8 * v9);
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < dword_140C65940 );
  if ( v4 )
  {
    MiUnlockPageTableInternal(v6, v4);
  }
LABEL_22:
  LOBYTE(v10) = v19;
  MiUnlockWorkingSetShared(v6, v10);
  return v7;
}
