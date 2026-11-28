/*
 * XREFs of IppStopProtocolManager @ 0x1C016F7E0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     IppStopModules @ 0x1C0247828 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules(off_1C020FFB8, (unsigned int)dword_1C020FFC0, (unsigned int)dword_1C020FFC4, &Ipv4Global);
  v1 = IppStopModules(off_1C0209DB8, (unsigned int)dword_1C0209DC0, (unsigned int)dword_1C0209DC4, &Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 0x706A5049u);
  result = 259LL;
  if ( v0 != 259 && v1 != 259 )
    return 0LL;
  return result;
}
