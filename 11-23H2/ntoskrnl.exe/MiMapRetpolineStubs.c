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
  _KPROCESS *SessionVm; // rax
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbp
  __int64 v10; // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 ContainingPageTable; // rax
  int v13; // r13d
  unsigned __int64 v14; // rbx
  bool v15; // zf
  __int64 v17; // [rsp+60h] [rbp+8h]
  unsigned __int8 v18; // [rsp+70h] [rbp+18h]

  v4 = 0LL;
  if ( (unsigned int)MiGetSystemRegionType(a1) == 1 )
  {
    SessionVm = (_KPROCESS *)MiGetSessionVm();
  }
  else
  {
    SessionVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  }
  v6 = (__int64)SessionVm;
  v7 = a1 + ((a2 + ((unsigned int)dword_140C6993C >> 12) + ((dword_140C6993C & 0xFFF) != 0)) << 12);
  v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v17 = qword_140C65908;
  v9 = 0LL;
  v18 = MiLockWorkingSetShared(SessionVm);
  if ( !dword_140C65940 )
  {
    goto LABEL_22;
  }
  do
  {
    v10 = *(_QWORD *)(v17 + 8 * v9 + 48);
    v11 = v8 + 8 * v9;
    if ( v4 )
    {
      if ( (v11 & 0xFFF) != 0 )
      {
        goto LABEL_9;
      }
      MiUnlockPageTableInternal(v6, v4);
    }
    v4 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal(v6, v4, 0);
LABEL_9:
    ContainingPageTable = MiGetContainingPageTable(v8 + 8 * v9);
    MiLockAndIncrementShareCount(ContainingPageTable);
    MiLockAndIncrementShareCount(v10);
    v13 = 0;
    v14 = MiMakeValidPte(v8 + 8 * v9, v10, 3) & 0xF0FFFFFFFFFFFFFFuLL | 0x900000000000000LL;
    if ( !MiPteInShadowRange(v8 + 8 * v9) )
    {
      goto LABEL_17;
    }
    if ( MiPteHasShadow() )
    {
      v13 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_17;
      }
      v15 = (v14 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_17;
      }
      v15 = (v14 & 1) == 0;
    }
    if ( !v15 )
    {
      v14 |= 0x8000000000000000uLL;
    }
LABEL_17:
    *(_QWORD *)v11 = v14;
    if ( v13 )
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
  MiUnlockWorkingSetShared(v6, v18);
  return v7;
}
