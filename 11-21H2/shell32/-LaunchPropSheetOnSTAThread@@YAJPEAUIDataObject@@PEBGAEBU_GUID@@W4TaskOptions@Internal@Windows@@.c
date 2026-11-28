/*
 * XREFs of ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1803236E0
 * Callers:
 *     SHLaunchPropSheet @ 0x180323BBC (SHLaunchPropSheet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x180277354 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2___::CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2_____lambda_5235b35bc787eead69e25b2a011629d2___ @ 0x1803232E8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LaunchPropSheetOnSTAThread(IUnknown *a1, const WCHAR *a2, __int128 *a3)
{
  __int64 *v6; // rax
  IAgileReference **v7; // rbx
  HRESULT AgileReference; // eax
  int v9; // ebx
  HRESULT v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  LPVOID v13; // rax
  __int64 v14; // rdi
  __int64 *v16; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+38h] [rbp-11h] BYREF
  __int64 v18; // [rsp+40h] [rbp-9h] BYREF
  LPWSTR v19; // [rsp+48h] [rbp-1h] BYREF
  char v20; // [rsp+50h] [rbp+7h]
  __int128 v21; // [rsp+58h] [rbp+Fh]
  __int64 v22; // [rsp+68h] [rbp+1Fh] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp+27h] BYREF
  char v24; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v22 = 0LL;
  v16 = &v22;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v16);
  v7 = (IAgileReference **)v6;
  if ( !a1 )
  {
    v17 = 0LL;
    v16 = (__int64 *)*v6;
    *v6 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v17);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(v6);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0000010e_0000_0000_c000_000000000046, a1, v7);
  v9 = AgileReference;
  if ( AgileReference >= 0 )
  {
LABEL_5:
    ppwsz = 0LL;
    v24 = 0;
    if ( a2 && (v10 = SHStrDupW(a2, &ppwsz), v9 = v10, v10 < 0) )
    {
      v11 = (unsigned int)v10;
      v12 = 340LL;
    }
    else
    {
      v18 = v22;
      if ( v22 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
      v19 = ppwsz;
      ppwsz = 0LL;
      v20 = 0;
      v24 = 1;
      v21 = *a3;
      v13 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v13 )
        v14 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2___::CTaskWrapper__lambda_5235b35bc787eead69e25b2a011629d2_____lambda_5235b35bc787eead69e25b2a011629d2___(
                (__int64)v13,
                (__int64)&v18);
      else
        v14 = 0LL;
      v9 = SHTaskPoolQueueTask(1LL, 0LL, 0LL, 0LL, v14, 0LL);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v19);
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v18);
      if ( v9 >= 0 )
      {
        v9 = 0;
        goto LABEL_19;
      }
      v11 = (unsigned int)v9;
      v12 = 359LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (int)"shell\\shell32\\shprsht.cpp", (const char *)v11);
LABEL_19:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppwsz);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x150,
    (int)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)AgileReference);
LABEL_20:
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v22);
  return (unsigned int)v9;
}
