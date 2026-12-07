/*
 * XREFs of IppCleanupProtocolManager
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppCleanupModules
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules((__int64)off_1C0219738, dword_1C0219740, dword_1C0219744, (__int64)&Ipv4Global);
  return IppCleanupModules((__int64)off_1C0213D68, dword_1C0213D70, dword_1C0213D74, (__int64)&Ipv6Global);
}
