/*
 * XREFs of IppStopProtocolManager
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppStopModules
 *     PplDestroyLookasideList
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules((__int64)off_1C0219738, dword_1C0219740, dword_1C0219744, (__int64)&Ipv4Global);
  v1 = IppStopModules((__int64)off_1C0213D68, dword_1C0213D70, dword_1C0213D74, (__int64)&Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 'pjPI');
  if ( v0 == 259 )
  {
    return 259LL;
  }
  result = 0LL;
  if ( v1 == 259 )
  {
    return 259LL;
  }
  return result;
}
