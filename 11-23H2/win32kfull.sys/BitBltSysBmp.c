/*
 * XREFs of BitBltSysBmp
 * Callers:
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     DrawSize
 *     MNDrawArrow
 *     xxxDrawCaptionBar
 *     xxxRealDrawMenuItem
 *     xxxTrackCaptionButton
 * Callees:
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     GreGetDCDpiScaleValue
 *     GreGetLayout
 *     GreStretchBltInternal
 *     IS_UI_LANGID
 *     NtGdiBitBltInternal
 *     PrepareHDCBITSBitmap
 */

__int64 __fastcall BitBltSysBmp(__int64 a1, int a2, int a3, unsigned int a4, int a5)
{
  __int16 *v6; // rdi
  UINT DpiForSystem; // eax
  __int16 *OemBitmapInfoForDpi; // rsi
  HDC v12; // r14
  int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int DCDpiScaleValue; // eax
  int v18; // r15d
  int v19; // r9d
  int v20; // r8d

  v6 = 0LL;
  DpiForSystem = GetDpiForSystem();
  OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, DpiForSystem);
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
    if ( DCDpiScaleValue > 1 )
    {
      v6 = (__int16 *)GetOemBitmapInfoForDpi(a4, 96 * DCDpiScaleValue);
    }
  }
  if ( a5 )
  {
    v12 = (HDC)PrepareHDCBITSBitmap(a1 & -(__int64)(v6 != 0LL));
  }
  else
  {
    v12 = *(HDC *)(gpDispInfo + 64LL);
  }
  if ( !v12 )
  {
    return 0LL;
  }
  v13 = OemBitmapInfoForDpi[2];
  if ( v6 )
  {
    v14 = GreStretchBltInternal(
            (HDC)a1,
            a2,
            a3,
            v13,
            OemBitmapInfoForDpi[3],
            v12,
            *v6,
            v6[1],
            v6[2],
            v6[3],
            13369376,
            0,
            0);
  }
  else
  {
    v14 = NtGdiBitBltInternal(
            (HDC)a1,
            a2,
            a3,
            v13,
            OemBitmapInfoForDpi[3],
            v12,
            *OemBitmapInfoForDpi,
            OemBitmapInfoForDpi[1],
            13369376,
            0,
            0);
  }
  v15 = v14;
  if ( v14
    && ((unsigned int)IS_UI_LANGID() || *(_WORD *)(gpsi + 7012LL) == 1037)
    && (GreGetLayout(a1) & 1) != 0
    && a4 - 11 <= 2 )
  {
    v18 = a2 + 2;
    if ( a4 != 12 )
    {
      v18 = a2;
    }
    v19 = OemBitmapInfoForDpi[2] - 4;
    v20 = a3 + 2;
    if ( v6 )
    {
      return (unsigned int)GreStretchBltInternal(
                             (HDC)a1,
                             v18,
                             v20,
                             v19,
                             OemBitmapInfoForDpi[3] - 4,
                             v12,
                             *v6 + 2,
                             v6[1] + 2,
                             v6[2] - 4,
                             v6[3] - 4,
                             -2134114272,
                             0,
                             0);
    }
    else
    {
      return (unsigned int)NtGdiBitBltInternal(
                             (HDC)a1,
                             v18,
                             v20,
                             v19,
                             OemBitmapInfoForDpi[3] - 4,
                             v12,
                             *OemBitmapInfoForDpi + 2,
                             OemBitmapInfoForDpi[1] + 2,
                             -2134114272,
                             0,
                             0);
    }
  }
  return v15;
}
