/*
 * XREFs of ?CreateIconFromStreamWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@I_NPEAPEAUHICON__@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoCreateInstance_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateIconFromStreamWithWIC(
        HICON *a1,
        struct IStream *a2,
        unsigned __int32 a3,
        __int64 a4,
        HICON *a5)
{
  HICON *v7; // r15
  struct IWICImagingFactory *v8; // rcx
  int Instance_0; // esi
  __int64 v11; // r9
  HBITMAP v12; // rbx
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-20h]
  struct IWICBitmapSource *v14; // [rsp+30h] [rbp-10h] BYREF
  struct tagSIZE v15; // [rsp+38h] [rbp-8h]
  HGDIOBJ ho; // [rsp+60h] [rbp+20h] BYREF

  v7 = a5;
  *a5 = 0LL;
  a5 = a1;
  if ( !a1 || ((*((void (__fastcall **)(HICON *))*a1 + 1))(a1), (v8 = (struct IWICImagingFactory *)a5) == 0LL) )
  {
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&a5);
    if ( Instance_0 < 0 )
    {
      goto LABEL_6;
    }
    v8 = (struct IWICImagingFactory *)a5;
  }
  v14 = 0LL;
  Instance_0 = LoadImageWithWIC(v8, (__int64)a2, 2, &v14, ppv);
  if ( Instance_0 >= 0 )
  {
    ho = 0LL;
    Instance_0 = ConvertWICBitmapToHBITMAP((struct IWICImagingFactory *)a5, v14, (HBITMAP *)&ho);
    v12 = (HBITMAP)ho;
    if ( Instance_0 >= 0 )
    {
      v15.cx = a3;
      v15.cy = a3;
      ho = 0LL;
      Instance_0 = ScaleImageWithWIC((struct IWICImagingFactory *)a5, v12, v15, v11, (HBITMAP *)&ho);
      if ( Instance_0 >= 0 )
      {
        Instance_0 = CreateIconFromBitmap(a3, (HBITMAP)ho, v7);
      }
      if ( ho )
      {
        DeleteObject(ho);
      }
    }
    if ( v12 )
    {
      DeleteObject(v12);
    }
  }
  if ( v14 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))v14->lpVtbl->Release)(v14);
  }
LABEL_6:
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>((__int64 *)&a5);
  return (unsigned int)Instance_0;
}
