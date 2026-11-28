/*
 * XREFs of IppWaitProtocolManager @ 0x1C017D260
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3B30 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C017D128 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C0218738, dword_1C0218740, dword_1C0218744, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C0212D68, dword_1C0212D70, dword_1C0212D74, (__int64)&Ipv6Global);
  return 0LL;
}
