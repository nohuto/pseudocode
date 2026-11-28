/*
 * XREFs of InetEnumeratePortExclusions @ 0x1C012B098
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C012AF90 (InetEnumerateAllPortExclusionObjects.c)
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
  __int64 v10; // rcx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = Resource[1].SharedWaiters; i; i = *(_WORD **)i )
  {
    v10 = (unsigned int)*a3;
    if ( (unsigned int)v10 >= a2 )
      break;
    if ( (i[8] & 2) != 0 )
    {
      if ( a4 )
      {
        *(_WORD *)(a4 + 4 * v10) = i[4];
        *(_WORD *)(a4 + 4LL * (unsigned int)*a3 + 2) = i[5] - i[4] + 1;
        v10 = (unsigned int)*a3;
      }
      if ( a5 )
      {
        *(_WORD *)(a5 + 2 * v10) = i[8];
        LODWORD(v10) = *a3;
      }
      *a3 = v10 + 1;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return i != 0LL ? 0x105 : 0;
}
