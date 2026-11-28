/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AUHostShellExecuteResult@System@Internal@Windows@1@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@51@@Z @ 0x18021074C
 * Callers:
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180214C00 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA@AEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1802105F8 (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x180210A48 (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QEBA?AUHostShellExecuteResult@System@Internal@Windows@3@XZ @ 0x180212C34 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UHostShellExecuteRes.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AW4AsyncStatus@Foundation@Windows@3@XZ @ 0x180215204 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UHostShellExecuteResult@Syste.c)
 */

__int64 __fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // eax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>::Status(a2);
  if ( !v4 )
    v4 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>>(a2);
  if ( v4 == 2 )
  {
    winrt::hresult_error::hresult_error(pExceptionObject, 2147943623LL);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>,winrt::Windows::Internal::System::HostShellExecuteResult>::GetResults(
    a2,
    a1);
  return a1;
}
