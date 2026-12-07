/*
 * XREFs of ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     SetErrorInfo_0
 */

__int64 __fastcall winrt::hresult_error::fallback_RoOriginateLanguageException(
        DWORD a1,
        struct winrt::impl::hstring_header *a2,
        void *a3)
{
  winrt::impl::error_info_fallback *v5; // rax
  IErrorInfo *v6; // rbx
  IErrorInfo *v8; // [rsp+48h] [rbp+20h] BYREF

  v5 = (winrt::impl::error_info_fallback *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64, void *))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                                             WPF::g_pProcessHeap,
                                             40LL,
                                             a3);
  if ( v5 )
  {
    v6 = (IErrorInfo *)winrt::impl::error_info_fallback::error_info_fallback(v5, a1, a2);
  }
  else
  {
    v6 = 0LL;
  }
  v8 = v6;
  SetErrorInfo_0(0, v6);
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v8);
  }
  return 1LL;
}
