/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18009DDA4
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     _anonymous_namespace_::CloneAndAssertSeekedToBeginning @ 0x18009DFE0 (_anonymous_namespace_--CloneAndAssertSeekedToBeginning.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18009E2EC (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     __ @ 0x1800A1230 (__.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@@XZ @ 0x1800DB604 (-ReleaseAndGetAddressOf@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1801530A4 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465D0 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x18025FFF0 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMemoryCachedImage::_DecodeImage(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 AddressOf; // rax
  int v6; // eax
  __int64 v7; // rdx
  struct IWICBitmapDecoder **v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  struct IWICBitmapSource **v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-40h]
  int v17; // [rsp+20h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v19 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v19);
    v6 = anonymous_namespace_::CloneAndAssertSeekedToBeginning(*((_QWORD *)this + 1), AddressOf);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = (struct IWICBitmapDecoder **)((char *)this + 16);
      v16 = (_DWORD)this + 16;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             v19,
             0LL,
             0LL);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _BYTE *))(*v8)->lpVtbl->GetContainerFormat)(*v8, v20);
        if ( v9 >= 0 )
        {
          if ( (unsigned __int8)_(v20, &GUID_ContainerFormatPng, v10, v11, v16) )
            *((_BYTE *)this + 604) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v9,
            v16);
        }
        v6 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, char *))(*v8)->lpVtbl->GetFrame)(
               *v8,
               0LL,
               (char *)this + 24);
        v4 = v6;
        if ( v6 >= 0 )
        {
          v18 = 0LL;
          v12 = (struct IWICBitmapSource **)Microsoft::WRL::ComPtr<IWICBitmapSource>::ReleaseAndGetAddressOf(&v18);
          v13 = WICOrientateFrame(
                  *((struct IWICImagingFactory **)this + 4),
                  *v8,
                  *((struct IWICBitmapFrameDecode **)this + 3),
                  0,
                  v12);
          v4 = v13;
          if ( v13 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v18 + 24LL))(
                    v18,
                    (char *)this + 596,
                    (char *)this + 600);
            v4 = v13;
            if ( v13 >= 0 )
            {
              *((_BYTE *)this + 593) = 1;
              Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v18);
              v4 = 0;
              goto LABEL_20;
            }
            v14 = 576LL;
          }
          else
          {
            v14 = 574LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v13,
            v17);
          Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v18);
LABEL_20:
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v19);
          return v4;
        }
        v7 = 571LL;
      }
      else
      {
        v7 = 561LL;
      }
    }
    else
    {
      v7 = 559LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6,
      v16);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22A,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v3,
    v16);
  return v4;
}
