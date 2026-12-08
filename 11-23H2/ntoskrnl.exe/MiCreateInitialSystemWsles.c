/*
 * XREFs of MiCreateInitialSystemWsles
 * Callers:
 *     MiInitializeDriverImages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiGetSharedVm
 *     MiInitializeLargePfnList
 *     MiUnlockWorkingSetExclusive
 *     MiWalkPageTables
 */

_BOOL8 MiCreateInitialSystemWsles()
{
  char *AnyMultiplexedVm; // rax
  _MMSUPPORT_FULL *v1; // rsi
  int v2; // edx
  LONG *SharedVm; // rbx
  KIRQL v4; // al
  _QWORD v6[22]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v7[46]; // [rsp+D8h] [rbp-30h] BYREF

  memset(v6, 0, sizeof(v6));
  memset(v7, 0, 0x168uLL);
  MiInitializeLargePfnList(v7);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v6[5] = -1LL;
  v1 = (_MMSUPPORT_FULL *)AnyMultiplexedVm;
  v6[3] = AnyMultiplexedVm;
  v6[21] = v7;
  LODWORD(v6[0]) = v2;
  v6[19] = MiCreatePteWsle;
  SharedVm = (LONG *)MiGetSharedVm((_MMSUPPORT_FULL *)AnyMultiplexedVm);
  v4 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  HIBYTE(v6[0]) = v4;
  LODWORD(SharedVm) = MiWalkPageTables((__int64)v6);
  MiUnlockWorkingSetExclusive(v1, HIBYTE(v6[0]));
  return (_DWORD)SharedVm != 5;
}
