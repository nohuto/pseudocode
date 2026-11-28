/*
 * XREFs of ?fallback_RoOriginateLanguageException@hresult_error@winrt@@CAHHPEAX0@Z @ 0x18012EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SetErrorInfo_0 @ 0x1800129AD (SetErrorInfo_0.c)
 *     ??0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z @ 0x18012A290 (--0error_info_fallback@impl@winrt@@QEAA@HPEAX@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::hresult_error::fallback_RoOriginateLanguageException(
        unsigned int a1,
        unsigned int *a2,
        void *a3)
{
  winrt::impl::error_info_fallback *v5; // rax
  IErrorInfo *v6; // rbx
  IErrorInfo *v8; // [rsp+48h] [rbp+20h] BYREF

  v5 = (winrt::impl::error_info_fallback *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = (IErrorInfo *)winrt::impl::error_info_fallback::error_info_fallback(v5, a1, a2);
  else
    v6 = 0LL;
  v8 = v6;
  SetErrorInfo_0(0, v6);
  if ( v6 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
  return 1LL;
}
