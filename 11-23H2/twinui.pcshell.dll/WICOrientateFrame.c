/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z
 * Callees:
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WICOrientateFrame(
        struct IWICImagingFactory *a1,
        struct IWICBitmapDecoder *a2,
        struct IWICBitmapSource *a3,
        char a4,
        struct IWICBitmapSource **a5)
{
  struct IWICBitmapSource **v5; // rsi
  unsigned int v7; // edi
  struct IWICBitmapFrameDecodeVtbl *lpVtbl; // rax
  unsigned int v11; // eax
  struct IWICBitmapSourceVtbl *AddRef; // rax

  v5 = a5;
  v7 = 0;
  *a5 = 0LL;
  if ( WICIsOrientationSupported(a2) )
  {
    lpVtbl = (struct IWICBitmapFrameDecodeVtbl *)a3->lpVtbl;
    a5 = 0LL;
    if ( ((int (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource ***))lpVtbl->GetMetadataQueryReader)(
           a3,
           &a5) < 0 )
    {
      *v5 = a3;
      AddRef = (struct IWICBitmapSourceVtbl *)a3->lpVtbl->AddRef;
    }
    else
    {
      if ( a4 )
      {
        v11 = WICCreateCachedOrientedBitmapSource(a1, a3, (struct IWICMetadataQueryReader *)a5, v5);
      }
      else
      {
        v11 = WICCreateOrientedBitmapSource(a1, a3, (struct IWICMetadataQueryReader *)a5, v5);
      }
      v7 = v11;
      AddRef = (*a5)[2].lpVtbl;
    }
    ((void (*)(void))AddRef)();
  }
  else
  {
    *v5 = a3;
    ((void (__fastcall *)(struct IWICBitmapSource *))a3->lpVtbl->AddRef)(a3);
  }
  return v7;
}
