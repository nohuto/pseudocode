/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18006FFD4
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18006E6F8 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180070194 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMemoryCachedImage::_DecodeImage(LPVOID *this, const unsigned __int16 *a2)
{
  struct IWICImagingFactory **v2; // r14
  HRESULT Instance; // eax
  char v5; // di
  unsigned int v6; // ebx
  struct IWICBitmapDecoder **v7; // r15
  int v8; // eax
  __int64 v9; // rax
  struct IWICBitmapFrameDecode *v10; // r8
  struct IWICBitmapDecoder *v11; // rdx
  struct IWICImagingFactory *v12; // rcx
  struct IWICBitmapSource *v13; // r14
  int v14; // eax
  __int64 v16; // rdx
  struct IWICBitmapSource *v17; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (struct IWICImagingFactory **)(this + 4);
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, this + 4);
  v5 = 0;
  v6 = Instance;
  if ( Instance < 0 )
  {
    v16 = 515LL;
LABEL_19:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Instance);
    return v6;
  }
  v7 = (struct IWICBitmapDecoder **)(this + 2);
  Instance = ((__int64 (__fastcall *)(struct IWICImagingFactory *, LPVOID, _QWORD, _QWORD, char *))(*v2)->lpVtbl->CreateDecoderFromStream)(
               *v2,
               this[1],
               0LL,
               0LL,
               (char *)this + 16);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v16 = 518LL;
    goto LABEL_19;
  }
  v8 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD *))(*v7)->lpVtbl->GetContainerFormat)(*v7, v18);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20A,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v9 = v18[0] - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
    if ( v18[0] == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
      v9 = v18[1] - *(_QWORD *)GUID_ContainerFormatPng.Data4;
    if ( !v9 )
      *((_BYTE *)this + 620) = 1;
  }
  Instance = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, char *))(*v7)->lpVtbl->GetFrame)(
               *v7,
               0LL,
               (char *)this + 24);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v16 = 529LL;
    goto LABEL_19;
  }
  v10 = (struct IWICBitmapFrameDecode *)this[3];
  v11 = *v7;
  v12 = *v2;
  v17 = 0LL;
  Instance = WICOrientateFrame(v12, v11, v10, 0, &v17);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v16 = 533LL;
    goto LABEL_19;
  }
  v13 = v17;
  v14 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, LPVOID *))v17->lpVtbl->GetSize)(
          v17,
          (char *)this + 612,
          this + 77);
  v6 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x218,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
  else
    v5 = 1;
  *((_BYTE *)this + 609) = v5;
  ((void (__fastcall *)(struct IWICBitmapSource *))v13->lpVtbl->Release)(v13);
  return v6;
}
