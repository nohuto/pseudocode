/*
 * XREFs of ?bMap@SURFREFVIEW@@QEAAHPEAU_SURFOBJ@@@Z
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@PEAXPEAVDC@@@Z
 */

__int64 __fastcall SURFREFVIEW::bMap(SURFREFVIEW *this, struct _SURFOBJ *a2)
{
  int v3; // eax

  if ( a2 )
  {
    *(_QWORD *)this = (char *)a2 - 24;
    v3 = SURFACE::Map((__int64)&a2[-1].pvScan0, (__int64)this, 0LL);
    *((_DWORD *)this + 2) = v3;
    if ( v3 != 2 )
    {
      return 1LL;
    }
    *(_QWORD *)this = 0LL;
  }
  return 0LL;
}
