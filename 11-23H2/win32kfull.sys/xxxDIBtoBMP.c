/*
 * XREFs of ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callers:
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 *     ?GreGetBitmapSizeInternal@@YAKPEBUtagBITMAPINFO@@KI@Z
 *     _SelectPalette
 *     Feature_3413616952__private_IsEnabledDeviceUsage
 *     GreGetBitmapBitsSize
 *     GreSetDIBits
 *     xxxRealizePalette
 */

__int64 __fastcall xxxDIBtoBMP(const struct tagBITMAPINFO *a1, __int64 a2, unsigned int a3)
{
  DWORD biSize; // eax
  DWORD v7; // esi
  unsigned int BitmapBitsSize; // eax
  __int64 v9; // r11
  unsigned int biWidth_low; // r14d
  unsigned int biWidth_high; // ebp
  WORD biHeight_high; // r15
  char *v13; // r12
  __int64 v14; // rsi
  __int64 *CompatibleDC; // rdi
  __int64 ScreenBitmap; // rax
  __int64 v17; // r14
  __int64 v18; // r8
  __int64 v19; // r15

  if ( (unsigned int)Feature_3413616952__private_IsEnabledDeviceUsage() )
  {
    if ( a3 < 4 )
    {
      return 0LL;
    }
    biSize = a1->bmiHeader.biSize;
    if ( a1->bmiHeader.biSize != 12 && biSize < 0x28 )
    {
      return 0LL;
    }
    if ( a3 < biSize )
    {
      return 0LL;
    }
  }
  v7 = a1->bmiHeader.biSize;
  if ( !(unsigned int)GreGetBitmapSizeInternal(a1, 0, a1->bmiHeader.biSize) )
  {
    return 0LL;
  }
  BitmapBitsSize = GreGetBitmapBitsSize((struct tagBITMAPINFO *)a1);
  if ( !BitmapBitsSize || BitmapBitsSize + (unsigned int)v9 < BitmapBitsSize || a3 < BitmapBitsSize + (unsigned int)v9 )
  {
    return 0LL;
  }
  if ( v7 != 40 )
  {
    if ( v7 == 12 )
    {
      biWidth_low = LOWORD(a1->bmiHeader.biWidth);
      biWidth_high = HIWORD(a1->bmiHeader.biWidth);
      biHeight_high = HIWORD(a1->bmiHeader.biHeight);
      goto LABEL_14;
    }
    return 0LL;
  }
  biWidth_low = a1->bmiHeader.biWidth;
  biWidth_high = a1->bmiHeader.biHeight;
  biHeight_high = a1->bmiHeader.biBitCount;
LABEL_14:
  v13 = (char *)a1 + v9;
  v14 = 0LL;
  CompatibleDC = (__int64 *)GreCreateCompatibleDC(*(_QWORD *)(gpDispInfo + 56LL));
  if ( CompatibleDC )
  {
    ScreenBitmap = CreateScreenBitmap(biWidth_low, biWidth_high, biHeight_high);
    v14 = ScreenBitmap;
    if ( ScreenBitmap )
    {
      v17 = 0LL;
      v19 = GreSelectBitmap((__int64)CompatibleDC, ScreenBitmap);
      if ( a2 )
      {
        v17 = SelectPalette(CompatibleDC, a2, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSetDIBits((Gre::Base *)CompatibleDC, v14, v18, biWidth_high, (__int64)v13, &a1->bmiHeader.biSize);
      if ( v17 )
      {
        SelectPalette(CompatibleDC, v17, 0);
        xxxRealizePalette(CompatibleDC);
      }
      GreSelectBitmap((__int64)CompatibleDC, v19);
    }
    GreDeleteDC((__int64)CompatibleDC);
  }
  return v14;
}
