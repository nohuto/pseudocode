/*
 * XREFs of EnumSystemGeoID @ 0x180057F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __stdcall EnumSystemGeoID(GEOCLASS GeoClass, GEOID ParentGeoId, GEO_ENUMPROC lpGeoEnumProc)
{
  int v6; // eax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rbx
  ULONG v11; // ecx

  if ( !lpGeoEnumProc )
  {
    v11 = 87;
LABEL_18:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  if ( GeoClass > 0x10 || (v6 = 81921, !_bittest(&v6, GeoClass)) )
  {
    v11 = 1004;
    goto LABEL_18;
  }
  v7 = dword_180376F30;
  if ( dword_180376F30 > 0 )
  {
    v8 = 0LL;
    v9 = qword_180376F38 + 56;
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
