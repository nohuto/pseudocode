/*
 * XREFs of ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803F25B0
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x180169BBC (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180376594 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800A9647 (CoCreateInstance_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1801C261C (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802A214C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1803F0A7C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1803F242C (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1803F2708 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 */

__int64 __fastcall CreateIconFromImagePathWithWIC(
        HICON *a1,
        const unsigned __int16 *a2,
        unsigned __int32 a3,
        __int64 a4,
        HICON *ppv)
{
  HICON *v5; // r15
  struct IWICImagingFactory *v8; // rcx
  int Instance_0; // esi
  int v10; // eax
  bool v11; // r9
  HBITMAP v12; // rbx
  struct IWICBitmapSource *v14; // [rsp+30h] [rbp-10h] BYREF
  struct tagSIZE v15; // [rsp+38h] [rbp-8h]
  HGDIOBJ ho; // [rsp+60h] [rbp+20h] BYREF

  v5 = ppv;
  ppv = a1;
  *v5 = 0LL;
  if ( !a1 || ((*((void (__fastcall **)(HICON *))*a1 + 1))(a1), (v8 = (struct IWICImagingFactory *)ppv) == 0LL) )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&ppv);
    if ( Instance_0 < 0 )
      goto LABEL_14;
    v8 = (struct IWICImagingFactory *)ppv;
  }
  v14 = 0LL;
  Instance_0 = LoadImageWithWIC(v8, (__int64)a2, 2, &v14);
  if ( Instance_0 >= 0 )
  {
    ho = 0LL;
    v10 = ConvertWICBitmapToHBITMAP((struct IWICImagingFactory *)ppv, v14, (HBITMAP *)&ho);
    v12 = (HBITMAP)ho;
    Instance_0 = v10;
    if ( v10 >= 0 )
    {
      ho = 0LL;
      v15.cx = a3;
      v15.cy = a3;
      Instance_0 = ScaleImageWithWIC((struct IWICImagingFactory *)ppv, v12, v15, v11, (HBITMAP *)&ho);
      if ( Instance_0 >= 0 )
        Instance_0 = CreateIconFromBitmap(a3, (HBITMAP)ho, v5);
      if ( ho )
        DeleteObject(ho);
    }
    if ( v12 )
      DeleteObject(v12);
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&v14);
LABEL_14:
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&ppv);
  return (unsigned int)Instance_0;
}
