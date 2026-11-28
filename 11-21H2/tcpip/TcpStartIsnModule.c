/*
 * XREFs of TcpStartIsnModule @ 0x1C00C62A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C02183D8 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_1C02183C8 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
