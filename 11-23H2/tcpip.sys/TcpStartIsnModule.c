/*
 * XREFs of TcpStartIsnModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng((__int64)&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C0221BF8 = 0;
  TcpStartedModules |= 0x200uLL;
  qword_1C0221BE8 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  return 0LL;
}
