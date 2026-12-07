/*
 * XREFs of ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 * Callees:
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?put@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     GetErrorInfo_0
 *     LoadLibraryW_0
 *     WINRT_IMPL_GetProcAddress
 */

__int64 __fastcall winrt::hresult_error::originate(__int64 a1, unsigned int a2, __int64 a3)
{
  FARPROC ProcAddress; // rax
  HMODULE LibraryW_0; // rax
  __int64 *v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+68h] [rbp+38h] BYREF

  ProcAddress = (FARPROC)`winrt::hresult_error::originate'::`2'::handler;
  if ( !`winrt::hresult_error::originate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoOriginateLanguageException");
    if ( !ProcAddress )
    {
      ProcAddress = (FARPROC)winrt::hresult_error::fallback_RoOriginateLanguageException;
    }
    `winrt::hresult_error::originate'::`2'::handler = (__int64)ProcAddress;
  }
  ProcAddress(a2, a3, 0LL);
  v12 = 0LL;
  v8 = winrt::com_ptr<winrt::impl::IErrorInfo>::put((__int64 *)&v12);
  GetErrorInfo_0(0, (IErrorInfo **)v8);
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
  result = (__int64)winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)(a1 + 16), &v11);
  if ( v11 )
  {
    result = winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  }
  if ( v12 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v12);
  }
  return result;
}
