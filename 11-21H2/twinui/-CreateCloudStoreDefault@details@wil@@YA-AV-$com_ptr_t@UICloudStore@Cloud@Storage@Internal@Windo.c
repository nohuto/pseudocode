/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x180272080
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18028912C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800104C8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011A284 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18026FCFC (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x18027801C (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

// Hidden C++ exception states: #wind=4
const WCHAR *__fastcall wil::details::CreateCloudStoreDefault(
        const WCHAR *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5)
{
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, const char *); // rdi
  unsigned int v11; // r8d
  int v12; // eax
  PVOID Reserved1; // [rsp+20h] [rbp-61h]
  __int64 v15; // [rsp+48h] [rbp-39h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-29h]
  char v18; // [rsp+60h] [rbp-21h]
  const WCHAR *v19[2]; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER v20; // [rsp+78h] [rbp-9h] BYREF
  __int64 v21; // [rsp+90h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v19[1] = a1;
  v19[0] = a5;
  if ( (a2 & 1) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      181LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  if ( (a2 & 2) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      182LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>((HSTRING)&v15);
  *(_QWORD *)a1 = 0LL;
  v9 = v15;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, const char *))(*(_QWORD *)v15 + 48LL);
  v16 = a1;
  v17 = 0LL;
  v18 = 1;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, v19, v11)[1].Reserved.Reserved1;
  v12 = v10(v9, a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0), a3, a4);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      193LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v12,
      (int)Reserved1);
  v21 = 0LL;
  if ( v18 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v16, v17);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v15);
  return a1;
}
