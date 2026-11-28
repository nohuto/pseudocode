/*
 * XREFs of IppCleanupProtocolManager @ 0x1C017CD70
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3B30 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C02518E0 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C0218738, (unsigned int)dword_1C0218740, (unsigned int)dword_1C0218744, &Ipv4Global);
  return IppCleanupModules(off_1C0212D68, (unsigned int)dword_1C0212D70, (unsigned int)dword_1C0212D74, &Ipv6Global);
}
