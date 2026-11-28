/*
 * XREFs of ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z @ 0x180101A50
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x1800F732C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180105B00 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z @ 0x180105B34 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z.c)
 * Callees:
 *     LoadLibraryW_0 @ 0x18000D8CC (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18000D914 (WINRT_IMPL_GetProcAddress.c)
 *     GetErrorInfo_0 @ 0x18000FF91 (GetErrorInfo_0.c)
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800F7AEC (--4-$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?put@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ @ 0x180101C64 (-put@-$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall winrt::hresult_error::originate(__int64 a1, unsigned int a2, __int64 a3)
{
  FARPROC ProcAddress; // rax
  HMODULE LibraryW_0; // rax
  IErrorInfo **v8; // rax
  __int64 *result; // rax
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  ProcAddress = (FARPROC)`winrt::hresult_error::originate'::`2'::handler;
  if ( !`winrt::hresult_error::originate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoOriginateLanguageException");
    if ( !ProcAddress )
      ProcAddress = (FARPROC)winrt::hresult_error::fallback_RoOriginateLanguageException;
    `winrt::hresult_error::originate'::`2'::handler = (__int64)ProcAddress;
  }
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))ProcAddress)(a2, a3, 0LL);
  v12 = 0LL;
  v8 = (IErrorInfo **)winrt::com_ptr<winrt::impl::IErrorInfo>::put(&v12);
  GetErrorInfo_0(0, v8);
  if ( v12 )
  {
    v10 = 0LL;
    (**v12)(v12, &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>, &v10);
    v11 = v10;
  }
  else
  {
    v11 = 0LL;
  }
  result = winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)(a1 + 16), &v11);
  if ( v11 )
    result = (__int64 *)winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  if ( v12 )
    return (__int64 *)winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  return result;
}
