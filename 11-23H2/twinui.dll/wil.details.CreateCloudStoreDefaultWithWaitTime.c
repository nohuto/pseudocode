/*
 * XREFs of ?CreateCloudStoreDefaultWithWaitTime@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBGAEBUWaitTimes@5678@@Z
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z
 *     ??$out_param@V?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@0@AEAV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@0@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::details::CreateCloudStoreDefaultWithWaitTime(
        _QWORD *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // r14
  int v10; // eax
  PVOID Reserved1; // [rsp+20h] [rbp-89h]
  __int64 v13; // [rsp+48h] [rbp-61h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-59h] BYREF
  const char *v15; // [rsp+58h] [rbp-51h]
  _QWORD *v16; // [rsp+60h] [rbp-49h]
  _BYTE v17[24]; // [rsp+68h] [rbp-41h] BYREF
  HSTRING_HEADER v18; // [rsp+80h] [rbp-29h] BYREF
  __int64 v19; // [rsp+98h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v15 = a4;
  v16 = a1;
  v14 = a5;
  if ( (a2 & 1) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      185LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      186LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>((HSTRING)&v13);
  *a1 = 0LL;
  v8 = v13;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 56LL);
  wil::out_param<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>(
    (__int64)v17,
    (__int64)a1);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v14)[1].Reserved.Reserved1;
  v10 = v9(v8, a2 | (a3 == 0) | (unsigned int)(v15 == 0LL ? 2 : 0), a3);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      199LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v10,
      (int)Reserved1);
  }
  v19 = 0LL;
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>((__int64)v17);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v13);
  return a1;
}
