/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18007E614
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18007E82C (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180079598 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ___0 @ 0x18007CFE0 (___0.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x18007E220 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     _anonymous_namespace_::CloneAndAssertSeekedToBeginning @ 0x18007E59C (_anonymous_namespace_--CloneAndAssertSeekedToBeginning.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@@XZ @ 0x1800DAE14 (-ReleaseAndGetAddressOf@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x180152894 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ @ 0x180260060 (-ReleaseAndGetAddressOf@-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMemoryCachedImage::_DecodeImage(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *AddressOf; // rax
  int v6; // eax
  __int64 v7; // rdx
  struct IWICBitmapDecoder **v8; // rsi
  int v9; // eax
  struct IWICBitmapSource **v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  GUID v18; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v17 = 0LL;
    AddressOf = (_QWORD *)Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v17);
    v6 = anonymous_namespace_::CloneAndAssertSeekedToBeginning(*((_QWORD *)this + 1), AddressOf);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = (struct IWICBitmapDecoder **)((char *)this + 16);
      v14 = (_DWORD)this + 16;
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             v17,
             0LL,
             0LL);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, GUID *))(*v8)->lpVtbl->GetContainerFormat)(*v8, &v18);
        if ( v9 >= 0 )
        {
          if ( __0(&v18, &GUID_ContainerFormatPng) )
            *((_BYTE *)this + 604) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v9,
            v14);
        }
        v6 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, char *))(*v8)->lpVtbl->GetFrame)(
               *v8,
               0LL,
               (char *)this + 24);
        v4 = v6;
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v10 = (struct IWICBitmapSource **)Microsoft::WRL::ComPtr<IWICBitmapSource>::ReleaseAndGetAddressOf(&v16);
          v11 = WICOrientateFrame(
                  *((struct IWICImagingFactory **)this + 4),
                  *v8,
                  *((struct IWICBitmapSource **)this + 3),
                  0,
                  v10);
          v4 = v11;
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v16 + 24LL))(
                    v16,
                    (char *)this + 596,
                    (char *)this + 600);
            v4 = v11;
            if ( v11 >= 0 )
            {
              *((_BYTE *)this + 593) = 1;
              Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v16);
              v4 = 0;
              goto LABEL_20;
            }
            v12 = 576LL;
          }
          else
          {
            v12 = 574LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v12,
            (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v11,
            v15);
          Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v16);
LABEL_20:
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v17);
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
      v14);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22A,
    (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v3,
    v14);
  return v4;
}
