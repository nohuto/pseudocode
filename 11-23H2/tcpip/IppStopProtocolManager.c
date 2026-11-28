/*
 * XREFs of IppStopProtocolManager @ 0x1C017DC50
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C4460 (IppStartProtocolManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     IppStopModules @ 0x1C0252988 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules(off_1C0219738, (unsigned int)dword_1C0219740, (unsigned int)dword_1C0219744, &Ipv4Global);
  v1 = IppStopModules(off_1C0213D68, (unsigned int)dword_1C0213D70, (unsigned int)dword_1C0213D74, &Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 0x706A5049u);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
