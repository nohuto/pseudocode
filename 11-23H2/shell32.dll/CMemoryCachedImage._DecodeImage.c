/*
 * XREFs of ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 * Callees:
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAPEAPEAUIStream@@XZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAPEAPEAUIWICBitmapSource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
 *     __
 *     __security_check_cookie
 *     _anonymous_namespace_::CloneAndAssertSeekedToBeginning
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMemoryCachedImage::_DecodeImage(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *AddressOf; // rax
  int v6; // eax
  __int64 v7; // rdx
  struct IWICBitmapDecoder **v8; // rsi
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v3 = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v15 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IStream>::ReleaseAndGetAddressOf(&v15);
    v6 = anonymous_namespace_::CloneAndAssertSeekedToBeginning(*((_QWORD *)this + 1), AddressOf);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = (struct IWICBitmapDecoder **)((char *)this + 16);
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, char *))(**((_QWORD **)this + 4) + 32LL))(
             *((_QWORD *)this + 4),
             v15,
             0LL,
             0LL,
             (char *)this + 16);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD *))(*v8)->lpVtbl->GetContainerFormat)(*v8, v16);
        if ( v9 >= 0 )
        {
          if ( _(v16, &GUID_ContainerFormatPng) )
          {
            *((_BYTE *)this + 604) = 1;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            565LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v9);
        }
        v6 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, _QWORD, char *))(*v8)->lpVtbl->GetFrame)(
               *v8,
               0LL,
               (char *)this + 24);
        v4 = v6;
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          v10 = Microsoft::WRL::ComPtr<IWICBitmapSource>::ReleaseAndGetAddressOf(&v14);
          v11 = WICOrientateFrame(
                  *((struct IWICImagingFactory **)this + 4),
                  *v8,
                  *((struct IWICBitmapSource **)this + 3),
                  0,
                  (struct IWICBitmapSource **)v10);
          v4 = v11;
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v14 + 24LL))(
                    v14,
                    (char *)this + 596,
                    (char *)this + 600);
            v4 = v11;
            if ( v11 >= 0 )
            {
              *((_BYTE *)this + 593) = 1;
              Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v14);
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
            v12,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v11);
          Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v14);
LABEL_20:
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v15);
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
      v7,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    554LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
