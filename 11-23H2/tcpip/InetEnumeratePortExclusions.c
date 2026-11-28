/*
 * XREFs of InetEnumeratePortExclusions @ 0x1C013F3A8
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C013F2A0 (InetEnumerateAllPortExclusionObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetEnumeratePortExclusions(
        PERESOURCE Resource,
        unsigned int a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5)
{
  _WORD *i; // rbx
  __int64 v10; // rax
  __int16 v11; // cx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = Resource[1].SharedWaiters; i; i = *(_WORD **)i )
  {
    v10 = (unsigned int)*a3;
    if ( (unsigned int)v10 >= a2 )
      break;
    v11 = i[8];
    if ( (v11 & 2) != 0 )
    {
      if ( a4 )
      {
        *(_WORD *)(a4 + 4LL * (unsigned int)v10) = i[4];
        *(_WORD *)(a4 + 4LL * (unsigned int)*a3 + 2) = i[5] - i[4] + 1;
        v11 = i[8];
        v10 = (unsigned int)*a3;
      }
      if ( a5 )
        *(_WORD *)(a5 + 2 * v10) = v11;
      ++*a3;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return i != 0LL ? 0x105 : 0;
}
