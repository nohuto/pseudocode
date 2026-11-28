/*
 * XREFs of IppCleanupProtocolManager @ 0x1C016F5C0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C0247780 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C020FFB8, (unsigned int)dword_1C020FFC0, (unsigned int)dword_1C020FFC4, &Ipv4Global);
  return IppCleanupModules(off_1C0209DB8, (unsigned int)dword_1C0209DC0, (unsigned int)dword_1C0209DC4, &Ipv6Global);
}
