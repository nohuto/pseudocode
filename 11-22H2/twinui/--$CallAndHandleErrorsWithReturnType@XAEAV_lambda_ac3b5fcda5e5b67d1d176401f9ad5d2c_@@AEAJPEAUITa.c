/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x18020706C
 * Callers:
 *     ??R_lambda_47f3beb7bdc43d683d733e6500e05c57_@@QEAAJPEAU?$IAsyncOperation@PEAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x180209F1C (--R_lambda_47f3beb7bdc43d683d733e6500e05c57_@@QEAAJPEAU-$IAsyncOperation@PEAVTabThumbnail@Tabs@C.c)
 * Callees:
 *     ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x180210784 (-SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShel.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ &,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
        CDCompShellTabThumbnail **a1,
        int *a2,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( *a2 >= 0 )
      CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(*a1, *a3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F5,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           a4);
  }
  return result;
}
