/*
 * XREFs of IppWaitProtocolManager @ 0x1C017DF20
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C4460 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C017DDE8 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C0219738, dword_1C0219740, dword_1C0219744, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C0213D68, dword_1C0213D70, dword_1C0213D74, (__int64)&Ipv6Global);
  return 0LL;
}
