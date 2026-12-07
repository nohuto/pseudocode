/*
 * XREFs of ?CalcSectionBitmapSize@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?CreateSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?OnPresentComplete@VisualCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CaptureBitsResponse::CalcSectionBitmapSize(CaptureBitsResponse *this)
{
  unsigned __int8 PixelFormatSize; // al
  __int64 v2; // rcx
  unsigned int *v3; // r9
  signed __int32 v4; // ebx
  unsigned int v5; // r8d
  unsigned __int64 v6; // rcx

  PixelFormatSize = GetPixelFormatSize(*((_DWORD *)this + 411));
  if ( PixelFormatSize && (v2 = v3[409], (unsigned int)v2 <= 0x7FFFFFF8u / PixelFormatSize) )
  {
    v4 = 0;
    v5 = ((((unsigned int)v2 * PixelFormatSize + 7) >> 3) + 3) & 0xFFFFFFFC;
  }
  else
  {
    v4 = -2147024362;
    v5 = 0;
  }
  v3[419] = v5;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v2, 0LL, 0, v4, 0xD5u, 0LL);
  }
  else
  {
    v6 = v5 * (unsigned __int64)v3[410];
    if ( v6 > 0xFFFFFFFF )
    {
      v4 = -2147024362;
      v3[418] = -1;
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x80070216, 0xD7u, 0LL);
    }
    else
    {
      v3[418] = v6;
      return 0;
    }
  }
  return (unsigned int)v4;
}
