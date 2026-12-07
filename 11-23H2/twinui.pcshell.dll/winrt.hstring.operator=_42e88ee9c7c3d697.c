/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 * Callers:
 *     ?GetAppThatWasUpdatedOrInstalled@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$optional@U?$pair@Uhstring@winrt@@U12@@std@@@std@@PEAUHKEY__@@PEBG@Z
 *     _anonymous_namespace_::GetScreenClippingAUMID
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

volatile signed __int32 **__fastcall winrt::hstring::operator=(
        volatile signed __int32 **a1,
        const unsigned __int16 *a2)
{
  winrt::hstring *v3; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = winrt::hstring::hstring((winrt::hstring *)&v6, a2);
  if ( a1 != (volatile signed __int32 **)v3 )
  {
    v4 = *(volatile signed __int32 **)v3;
    *(_QWORD *)v3 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
    winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
    *a1 = v4;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return a1;
}
