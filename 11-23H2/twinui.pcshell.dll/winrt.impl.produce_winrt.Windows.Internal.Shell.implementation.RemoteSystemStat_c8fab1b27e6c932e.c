/*
 * XREFs of ?get_Id@?$produce@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemStateChangedEventArgs@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::Windows::Internal::Shell::IRemoteSystemStateChangedEventArgs>::get_Id(
        __int64 a1,
        struct winrt::impl::hstring_header **a2)
{
  __int64 v4; // rcx
  winrt::impl *v5; // rcx
  struct winrt::impl::hstring_header *v6; // rax
  __int64 result; // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = a1 + 8;
  if ( !a1 )
  {
    v4 = 24LL;
  }
  v5 = *(winrt::impl **)v4;
  try
  {
    v6 = winrt::impl::duplicate_hstring(v5, (struct winrt::impl::hstring_header *)0x18);
    v8 = 0LL;
    *a2 = v6;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
