/*
 * XREFs of ?IsValidPixelFormatInfo@@YA_NAEBUPixelFormatInfo@@@Z
 * Callers:
 *     ?HrInit@CClientMemoryBitmap@@QEAAJIIAEBUPixelFormatInfo@@IPEAXIPEAUIUnknown@@@Z
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 * Callees:
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     ?IsValidPixelFormat@@YAHW4DXGI_FORMAT@@@Z
 */

char __fastcall IsValidPixelFormatInfo(const struct PixelFormatInfo *a1)
{
  int *v1; // rdx
  int v2; // eax
  _DWORD *v3; // rdx
  char v4; // cl
  int v6; // eax

  if ( !IsValidPixelFormat(*(_DWORD *)a1) )
  {
    return 0;
  }
  v2 = HasAlphaChannel(*v1);
  v4 = 1;
  if ( v2 )
  {
    if ( *v3 == 24 && v3[1] == 1 )
    {
      return 0;
    }
  }
  else if ( (unsigned int)(v3[1] - 1) <= 1 )
  {
    return 0;
  }
  v6 = v3[2];
  if ( v6 < 0 || v6 == 4 || v6 > 17 )
  {
    return 0;
  }
  return v4;
}
