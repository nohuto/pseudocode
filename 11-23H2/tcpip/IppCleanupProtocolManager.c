/*
 * XREFs of IppCleanupProtocolManager @ 0x1C017DA30
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C4460 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C02528E0 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C0219738, (unsigned int)dword_1C0219740, (unsigned int)dword_1C0219744, &Ipv4Global);
  return IppCleanupModules(off_1C0213D68, (unsigned int)dword_1C0213D70, (unsigned int)dword_1C0213D74, &Ipv6Global);
}
