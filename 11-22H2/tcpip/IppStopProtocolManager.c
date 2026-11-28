/*
 * XREFs of IppStopProtocolManager @ 0x1C017CF90
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3B30 (IppStartProtocolManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     IppStopModules @ 0x1C0251988 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules(off_1C0218738, (unsigned int)dword_1C0218740, (unsigned int)dword_1C0218744, &Ipv4Global);
  v1 = IppStopModules(off_1C0212D68, (unsigned int)dword_1C0212D70, (unsigned int)dword_1C0212D74, &Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 0x706A5049u);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
