/*
 * XREFs of ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x180216C68
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180210A48 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z @ 0x180210A7C (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x180210AB0 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     LoadLibraryW_0 @ 0x18010ADB0 (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18010B047 (WINRT_IMPL_GetProcAddress.c)
 *     GetErrorInfo_0 @ 0x18010C37B (GetErrorInfo_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180211244 (--4-$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

__int64 __fastcall winrt::hresult_error::originate(__int64 a1, unsigned int a2, __int64 a3)
{
  void *ProcAddress; // rax
  HMODULE LibraryW_0; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  IErrorInfo *pperrinfo; // [rsp+30h] [rbp-10h] BYREF

  ProcAddress = (void *)`winrt::hresult_error::originate'::`2'::handler;
  if ( !`winrt::hresult_error::originate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoOriginateLanguageException");
    if ( !ProcAddress )
      ProcAddress = winrt::hresult_error::fallback_RoOriginateLanguageException;
    `winrt::hresult_error::originate'::`2'::handler = (__int64)ProcAddress;
  }
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))ProcAddress)(a2, a3, 0LL);
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    v10 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, __int64 *, __int64 *))pperrinfo->lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v10);
    v9 = v10;
  }
  else
  {
    v9 = 0LL;
  }
  result = (__int64)winrt::com_ptr<winrt::impl::IRestrictedErrorInfo>::operator=((__int64 *)(a1 + 16), &v9);
  if ( v9 )
    result = winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(&v9);
  if ( pperrinfo )
    return winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&pperrinfo);
  return result;
}
