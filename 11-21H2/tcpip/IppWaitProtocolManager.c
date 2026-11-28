/*
 * XREFs of IppWaitProtocolManager @ 0x1C016FAB0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C016F978 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C020FFB8, dword_1C020FFC0, dword_1C020FFC4, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C0209DB8, dword_1C0209DC0, dword_1C0209DC4, (__int64)&Ipv6Global);
  return 0LL;
}
