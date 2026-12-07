/*
 * XREFs of winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::find_interface
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = a1 - 16;
  if ( *a2 != winrt::impl::guid_v<IServiceProvider> || a2[1] != 0xFA096000AA003480uLL )
  {
    if ( *a2 == winrt::impl::guid_v<ICreatingProcess> && a2[1] == 0x44D242634CF3568ALL )
    {
      return (v2 + 8) & -(__int64)(v2 != 0);
    }
    else
    {
      return 0LL;
    }
  }
  return v2;
}
