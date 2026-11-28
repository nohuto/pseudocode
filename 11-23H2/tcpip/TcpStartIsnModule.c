/*
 * XREFs of TcpStartIsnModule @ 0x1C00D2A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C0221BF8 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_1C0221BE8 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
