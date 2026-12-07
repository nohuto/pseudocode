/*
 * XREFs of ?GetPixelFormat@CBitmap@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DXGIFormatToPixelFormat@@YA?AW4Enum@MilPixelFormat@@W4DXGI_FORMAT@@_N@Z
 */

__int64 __fastcall CBitmap::GetPixelFormat(CBitmap *this, struct _GUID *a2)
{
  int v2; // eax
  GUID *v3; // r8
  GUID v5; // xmm0

  v2 = DXGIFormatToPixelFormat(*((_DWORD *)this + 40), *((_DWORD *)this + 41) == 1);
  if ( v2 <= 31 )
  {
    *v3 = GUID_WICPixelFormatDontCare;
    v3->Data4[7] = v2;
    return 0LL;
  }
  switch ( v2 )
  {
    case ',':
      v5 = GUID_WICPixelFormat40bppCMYKAlpha;
LABEL_44:
      *v3 = v5;
      return 0LL;
    case '-':
      v5 = GUID_WICPixelFormat80bppCMYKAlpha;
      goto LABEL_44;
    case 'C':
      v5 = GUID_WICPixelFormat8bppAlpha;
      goto LABEL_44;
    case 'D':
      v5 = GUID_WICPixelFormat32bppRGBA;
      goto LABEL_44;
    case 'E':
      v5 = GUID_WICPixelFormat32bppPRGBA;
      goto LABEL_44;
    case 'H':
      v5 = GUID_WICPixelFormat64bppBGRA;
      goto LABEL_44;
    case 'I':
      v5 = GUID_WICPixelFormat64bppPBGRA;
      goto LABEL_44;
    case 'G':
      v5 = GUID_WICPixelFormat48bppBGR;
      goto LABEL_44;
    case 'F':
      v5 = GUID_WICPixelFormat16bppBGRA5551;
      goto LABEL_44;
    case 'J':
      v5 = GUID_WICPixelFormat48bppBGRFixedPoint;
      goto LABEL_44;
    case 'K':
      v5 = GUID_WICPixelFormat64bppBGRAFixedPoint;
      goto LABEL_44;
    case 'L':
      v5 = GUID_WICPixelFormat96bppRGBFloat;
      goto LABEL_44;
    case 'M':
      v5 = GUID_WICPixelFormat32bppRGB;
      goto LABEL_44;
    case 'N':
      v5 = GUID_WICPixelFormat64bppRGB;
      goto LABEL_44;
    case 'O':
      v5 = GUID_WICPixelFormat8bppY;
      goto LABEL_44;
    case 'P':
      v5 = GUID_WICPixelFormat8bppCb;
      goto LABEL_44;
    case 'Q':
      v5 = GUID_WICPixelFormat8bppCr;
      goto LABEL_44;
    case 'R':
      v5 = GUID_WICPixelFormat16bppCbCr;
      goto LABEL_44;
    case ' ':
      v5 = GUID_WICPixelFormat32bppR10G10B10A2;
      goto LABEL_44;
    case '!':
      v5 = GUID_WICPixelFormat32bppR10G10B10A2HDR10;
      goto LABEL_44;
  }
  return 2147500037LL;
}
