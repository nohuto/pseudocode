/*
 * XREFs of winrt::implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::find_interface
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable> && a2[1] == 0x901E1065AAD75A9CuLL )
  {
    return (a1 + 16) & -(__int64)(a1 != 0);
  }
  else
  {
    return 0LL;
  }
}
