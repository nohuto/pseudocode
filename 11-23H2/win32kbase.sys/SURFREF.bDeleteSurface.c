/*
 * XREFs of ?bDeleteSurface@SURFREF@@QEAAHH@Z
 * Callers:
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 *     _lambda_c42d5e148a0c8c495193b965072d0c08_::_lambda_invoker_cdecl_
 *     bDeleteSurface
 *     bMigrateSurfaceForConversion
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 */

__int64 __fastcall SURFREF::bDeleteSurface(SURFREF *this)
{
  __int64 result; // rax

  result = SURFACE::bDeleteSurface(*((_QWORD *)this + 4), 0, 0);
  if ( (_DWORD)result )
  {
    *((_QWORD *)this + 4) = 0LL;
  }
  return result;
}
