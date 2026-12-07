/*
 * XREFs of ?_SurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?ExtTextOutRect@@YAHAEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _SurfaceAccessCheck(struct SURFACE *a1)
{
  int v1; // eax

  v1 = *((_DWORD *)a1 + 28);
  if ( (v1 & 0x800) != 0 )
  {
    return UserSurfaceAccessCheck(*((_QWORD *)a1 + 81));
  }
  if ( (v1 & 0x10000000) != 0 )
  {
    return UserScreenAccessCheck();
  }
  return 1LL;
}
