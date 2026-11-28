/*
 * XREFs of EnumSystemGeoID @ 0x1800B74B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall EnumSystemGeoID(GEOCLASS GeoClass, GEOID ParentGeoId, GEO_ENUMPROC lpGeoEnumProc)
{
  int v6; // eax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rbx

  if ( lpGeoEnumProc )
  {
    if ( GeoClass <= 0x10 && (v6 = 81921, _bittest(&v6, GeoClass)) )
    {
      v7 = dword_1803B4090;
      if ( dword_1803B4090 > 0 )
      {
        v8 = 0LL;
        v9 = qword_1803B4098 + 56;
        do
        {
          if ( (*(_DWORD *)(v9 - 4) == GeoClass || !GeoClass)
            && (*(_DWORD *)v9 == ParentGeoId || !ParentGeoId)
            && *(_WORD *)(v9 + 20)
            && *(_DWORD *)(v9 - 56) != 269
            && !((unsigned int (*)(void))lpGeoEnumProc)() )
          {
            break;
          }
          ++v8;
          v9 += 104LL;
        }
        while ( v8 < v7 );
      }
      return 1;
    }
    else
    {
      RtlSetLastWin32Error(0x3ECu);
      return 0;
    }
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
