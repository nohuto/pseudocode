/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180399C0C
 * Callers:
 *     SHLaunchPropSheet @ 0x18039A030 (SHLaunchPropSheet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x1800B1808 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemF.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D3DD0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x1800D7064 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___ @ 0x18011D5EC (Windows--Internal--ComTaskPool--QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___.c)
 *     _lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_ @ 0x18011D76C (_lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_--__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_.c)
 *     ??0AgileRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180354648 (--0AgileRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  __int64 *v6; // rax
  IAgileReference **v7; // rbx
  HRESULT AgileReference; // eax
  int v9; // ebx
  __int64 *v10; // rax
  HRESULT v11; // eax
  LPWSTR v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 *v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  void *v20[2]; // [rsp+30h] [rbp-50h] BYREF
  char v21; // [rsp+40h] [rbp-40h]
  __int128 v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+58h] [rbp-28h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp-20h] BYREF
  char v25; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v23 = 0LL;
  v18 = &v23;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v18);
  v7 = (IAgileReference **)v6;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v6);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0000010e_0000_0000_c000_000000000046, a1, v7);
    v9 = AgileReference;
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x159,
        (int)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)AgileReference);
LABEL_10:
      Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::WeakRef *)&v23);
      return (unsigned int)v9;
    }
  }
  else
  {
    v10 = (__int64 *)*v6;
    v19 = 0LL;
    *v7 = 0LL;
    v18 = v10;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v19);
  }
  ppwsz = 0LL;
  v25 = 0;
  if ( a2 )
  {
    v11 = SHStrDupW(a2, &ppwsz);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (int)"shell\\shell32\\shprsht.cpp",
        (const char *)(unsigned int)v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppwsz);
      goto LABEL_10;
    }
  }
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v20, (const struct Microsoft::WRL::AgileRef *)&v23);
  v12 = ppwsz;
  v13 = *a3;
  ppwsz = 0LL;
  v20[1] = v12;
  v22 = v13;
  v21 = 0;
  v25 = 1;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___(
         v15,
         v14,
         v16,
         (__int64)v20);
  lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_::__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe_(v20);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x170,
      (int)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((void **)&ppwsz);
    goto LABEL_10;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppwsz);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v23);
  return 0LL;
}
