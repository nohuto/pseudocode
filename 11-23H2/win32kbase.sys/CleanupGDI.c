/*
 * XREFs of CleanupGDI
 * Callers:
 *     CleanupResources
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?DestroyAllDPIMETRICSFonts@@YAXPEAUtagDPIMETRICS@@@Z
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     DelayedDestroyCacheDC
 *     DestroyCacheDCEntries
 *     DestroyMonitor
 *     DrvCleanupAndDestroyMDEV
 *     GreDeleteObject
 *     GreGetStockObject
 *     hbmSelectBitmap
 *     HmgSetOwner
 *     HmgShareLockCheck
 */

PVOID CleanupGDI()
{
  struct HOBJ__ **v0; // rdi
  struct HOBJ__ *v1; // rbx
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rcx
  char *v5; // rdx
  PVOID result; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  struct HOBJ__ *StockObject; // rax
  _BYTE v10[32]; // [rsp+20h] [rbp-38h] BYREF
  struct _BASEOBJECT *v11; // [rsp+40h] [rbp-18h]

  DestroyDC((HDC *)gpDispInfo + 7);
  DestroyDC((HDC *)gpDispInfo + 8);
  DestroyDC((HDC *)gpDispInfo + 9);
  DestroyDC(&ghdcMem);
  DestroyDC(&ghdcMem2);
  if ( gfade && qword_1C028D0D8 && (int)qword_1C028D0D8() >= 0 && qword_1C028D0E0 )
  {
    qword_1C028D0E0();
  }
  DestroyDC(&qword_1C0287E70);
  if ( qword_1C0287F30 )
  {
    StockObject = (struct HOBJ__ *)GreGetStockObject(21);
    hbmSelectBitmap((struct HOBJ__ *)qword_1C0287F38, StockObject, 0, 0);
    GreDeleteObject((struct HOBJ__ *)qword_1C0287F30);
    qword_1C0287F30 = 0LL;
  }
  DestroyDC(&qword_1C0287F38);
  DestroyCacheDCEntries((__int64)gptiCurrent);
  DestroyCacheDCEntries(0LL);
  DelayedDestroyCacheDC(1);
  v0 = (struct HOBJ__ **)gpDispInfo;
  v1 = (struct HOBJ__ *)*((_QWORD *)gpDispInfo + 10);
  if ( v1 )
  {
    SURFREF::SURFREF((SURFREF *)v10);
    v11 = HmgShareLockCheck(v1, 5);
    if ( v11 && ((unsigned int)v1 & 0x800000) == 0 )
    {
      HmgSetOwner(v1, 0x80000002, 5);
    }
    SURFREF::~SURFREF((SURFREF *)v10);
    GreDeleteObject(v0[10]);
    v0[10] = 0LL;
  }
  if ( qword_1C028D108 && (int)qword_1C028D108() >= 0 && qword_1C028D110 )
  {
    qword_1C028D110();
  }
  DestroyFont(&ghbrHungApp);
  DestroyFont((HFONT *)gpsi + 618);
  DestroyFont(&ghbrWhite);
  DestroyFont(&ghbrBlack);
  v2 = 4696LL;
  v3 = 31LL;
  do
  {
    DestroyFont((HFONT *)((char *)gpsi + v2));
    v2 += 8LL;
    --v3;
  }
  while ( v3 );
  DestroyRegion((HRGN *)gpDispInfo + 15);
  DestroyRegion(&ghrgnInvalidSum);
  DestroyRegion(&ghrgnVisNew);
  DestroyRegion(&ghrgnSWP1);
  DestroyRegion(&ghrgnValid);
  DestroyRegion(&ghrgnValidSum);
  DestroyRegion(&ghrgnInvalid);
  DestroyRegion(&ghrgnInv0);
  DestroyRegion(&ghrgnInv1);
  DestroyRegion(&ghrgnInv2);
  DestroyRegion(&ghrgnGDC);
  DestroyRegion(&ghrgnSCR);
  DestroyRegion(&ghrgnSPB1);
  DestroyRegion(&ghrgnSPB2);
  DestroyRegion(&ghrgnSW);
  DestroyRegion(&ghrgnScrl1);
  DestroyRegion(&ghrgnScrl2);
  DestroyRegion(&ghrgnScrlVis);
  DestroyRegion(&ghrgnScrlSrc);
  DestroyRegion(&ghrgnScrlDst);
  DestroyRegion(&ghrgnScrlValid);
  DestroyAllDPIMETRICSFonts(&gSessionDpiMetrics);
  DestroyAllDPIMETRICSFonts(&g96DpiMetrics);
  if ( g_pWallpaperSettings )
  {
    if ( qword_1C028D0E8 && (int)qword_1C028D0E8() >= 0 && qword_1C028D0F0 )
    {
      qword_1C028D0F0(g_pWallpaperSettings);
    }
    g_pWallpaperSettings = 0LL;
  }
  if ( g_hbmDesktopPattern )
  {
    GreDeleteObject((struct HOBJ__ *)g_hbmDesktopPattern);
    g_hbmDesktopPattern = 0LL;
  }
  v4 = *((_QWORD *)gpDispInfo + 2);
  if ( v4 )
  {
    DrvCleanupAndDestroyMDEV(v4);
    v5 = (char *)*((_QWORD *)gpDispInfo + 2);
    if ( v5 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    }
    *((_QWORD *)gpDispInfo + 2) = 0LL;
    *((_QWORD *)gpDispInfo + 5) = 0LL;
  }
  result = gpDispInfo;
  v7 = *((_QWORD *)gpDispInfo + 13);
  if ( v7 )
  {
    do
    {
      v8 = *(_QWORD *)(v7 + 56);
      result = (PVOID)DestroyMonitor((char *)v7);
      v7 = v8;
    }
    while ( v8 );
  }
  if ( gpMonitorCached )
  {
    return (PVOID)DestroyMonitor((char *)gpMonitorCached);
  }
  return result;
}
