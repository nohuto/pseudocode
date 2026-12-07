/*
 * XREFs of ??1SURFREF@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?bMakeSurface@PDEVOBJ@@QEAAHPEAUHSURF__@@@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     _lambda_c42d5e148a0c8c495193b965072d0c08_::_lambda_invoker_cdecl_
 *     bDeleteSurface
 *     bDfbSurfacesMigrated
 *     bInitBMOBJ
 *     bMigrateSurfaceForConversion
 *     CleanupGDI
 *     EngAssociateSurface
 *     EngLockSurface
 *     EngModifySurface
 *     GreCreatePatternBrushInternal
 *     GreSetBitmapOwner
 *     GreSetBitmapOwnerEx
 *     NtGdiDeleteObjectApp
 * Callees:
 *     DEC_SHARE_REF_CNT
 *     PopThreadGuardedObject
 */

void __fastcall SURFREF::~SURFREF(SURFREF *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    DEC_SHARE_REF_CNT(v2);
  }
  PopThreadGuardedObject(this);
}
