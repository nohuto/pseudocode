/*
 * XREFs of MiAddLoaderHalIoMappings
 * Callers:
 *     MiInitSystem
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiAddLoaderHalIoMappings(__int64 a1, __int64 a2)
{
  _KPROCESS *AnyMultiplexedVm; // rdi
  _QWORD v6[22]; // [rsp+20h] [rbp-C8h] BYREF

  memset(v6, 0, sizeof(v6));
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  LODWORD(v6[0]) = 2055;
  v6[4] = a1;
  v6[19] = MiAddLoaderHalIoPte;
  v6[5] = a2;
  v6[3] = AnyMultiplexedVm;
  HIBYTE(v6[0]) = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiWalkPageTables((__int64)v6);
  return MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, HIBYTE(v6[0]));
}
