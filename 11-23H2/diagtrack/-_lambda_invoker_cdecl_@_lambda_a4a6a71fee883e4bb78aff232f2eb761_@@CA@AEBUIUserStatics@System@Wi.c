/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_a4a6a71fee883e4bb78aff232f2eb761_@@CA@AEBUIUserStatics@System@Windows@winrt@@@Z @ 0x1801AC270
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWatcher@?$consume_Windows_System_IUserStatics@UIUserStatics@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801AEFD4 (-CreateWatcher@-$consume_Windows_System_IUserStatics@UIUserStatics@System@Windows@winrt@@@impl@w.c)
 */

const struct winrt::Windows::System::IUserStatics *__fastcall _lambda_a4a6a71fee883e4bb78aff232f2eb761_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::System::IUserStatics *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_System_IUserStatics<winrt::Windows::System::IUserStatics>::CreateWatcher(a2, a1);
  return a1;
}
