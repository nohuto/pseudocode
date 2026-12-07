/*
 * XREFs of ?ParseArgs@UndockedSearchAppExperienceManager@@AEAA?AUWwwFormUrlDecoder@Foundation@Windows@winrt@@AEBUhstring@5@@Z
 * Callers:
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?CreateUri@?$consume_Windows_Foundation_IUriRuntimeClassFactory@UIUriRuntimeClassFactory@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall UndockedSearchAppExperienceManager::ParseArgs(
        volatile signed __int32 *a1,
        _QWORD *a2,
        winrt::hstring *a3)
{
  winrt::impl *v4; // rax
  winrt::impl *v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // rcx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  struct winrt::impl::hstring_header *hstring_on_heap; // [rsp+70h] [rbp+18h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+20h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp+28h] BYREF
  struct winrt::impl::shared_hstring_header *v15; // [rsp+88h] [rbp+30h] BYREF

  v13 = a2;
  hstring_on_heap = (struct winrt::impl::hstring_header *)a1;
  v4 = (winrt::impl *)winrt::hstring::c_str(a3);
  if ( (_DWORD)v5 )
  {
    v7 = v6 ? *(_QWORD *)(v6 + 16) : 0LL;
    v8 = (unsigned int)((_DWORD)v5 - 1);
    if ( *(_WORD *)(v7 + 2 * v8) == 47 )
    {
      v5 = (winrt::impl *)(unsigned int)v8;
    }
  }
  hstring_on_heap = winrt::impl::create_hstring_on_heap(v4, v5);
  v11[0] = *winrt::operator+(&v15, (__int64)L"ms-search://search?", (__int64 *)&hstring_on_heap);
  v14 = v11;
  _InterlockedIncrement64(&qword_180990828);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
  {
    winrt::impl::consume_Windows_Foundation_IUriRuntimeClassFactory<winrt::Windows::Foundation::IUriRuntimeClassFactory>::CreateUri(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>,
      &v13,
      v11);
    _InterlockedDecrement64(&qword_180990828);
  }
  else
  {
    _InterlockedDecrement64(&qword_180990828);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
      v9,
      &v13,
      &v14);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&hstring_on_heap);
  winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
    (__int64 *)&v13,
    a2);
  if ( v13 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  }
  return a2;
}
