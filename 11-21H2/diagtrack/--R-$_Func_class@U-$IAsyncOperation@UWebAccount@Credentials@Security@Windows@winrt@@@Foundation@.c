/*
 * XREFs of ??R?$_Func_class@U?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@$$V@std@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ @ 0x1800F5AF8
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800F5BBC (--$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostic.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Security::Credentials::WebAccount>,>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    std::_Xbad_function_call();
    __debugbreak();
    JUMPOUT(0x1800F5B38LL);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a2;
}
