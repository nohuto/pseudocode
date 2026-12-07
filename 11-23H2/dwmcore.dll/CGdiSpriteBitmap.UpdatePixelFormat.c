/*
 * XREFs of ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 * Callers:
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?SetPixelFormat@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJW4DXGI_FORMAT@@@Z
 * Callees:
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     ?SetPixelFormat@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJW4DXGI_FORMAT@@@Z
 */

void __fastcall CGdiSpriteBitmap::UpdatePixelFormat(CGdiSpriteBitmap *this, int a2)
{
  int v2; // eax
  CGdiSpriteBitmap *v3; // r8
  enum DXGI_FORMAT v4; // edx

  if ( *((_BYTE *)this + 146) && *((_BYTE *)this + 400) && a2 == 88 )
  {
    a2 = 87;
  }
  *((_DWORD *)this + 32) = a2;
  v2 = HasAlphaChannel(a2);
  *((_DWORD *)v3 + 33) = v2 != 0 ? 1 : 3;
  CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::SetPixelFormat(v3, v4);
}
