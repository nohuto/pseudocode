/*
 * XREFs of MiReleaseFaultState
 * Callers:
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiInPagePageTable
 *     MiKernelWriteToExecutableMemory
 *     MiPrivateFixup
 *     MiStealPage
 *     MiUnlockSystemVa
 *     MiUserFault
 *     MiWaitForCollidedFaultComplete
 *     MmAccessFault
 * Callees:
 *     MiUnlockFaultPageTable
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReleaseFaultState(__int64 a1, unsigned __int8 a2, _BYTE *a3)
{
  _MMSUPPORT_FULL *v3; // rsi
  __int64 v5; // rbp

  v3 = *(_MMSUPPORT_FULL **)a1;
  v5 = *(_QWORD *)(a1 + 16);
  MiUnlockFaultPageTable(a1);
  if ( a3 )
  {
    *a3 = *(_BYTE *)(a1 + 12);
  }
  else
  {
    a2 = *(_BYTE *)(a1 + 12);
  }
  if ( (*(_BYTE *)(a1 + 13) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v3, a2);
  }
  else
  {
    MiUnlockWorkingSetShared((__int64)v3, a2);
  }
  return v5;
}
