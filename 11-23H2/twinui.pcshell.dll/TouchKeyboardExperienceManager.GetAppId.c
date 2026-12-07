/*
 * XREFs of ?GetAppId@TouchKeyboardExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::GetAppId(_RTL_CRITICAL_SECTION *this, HSTRING *a2)
{
  _RTL_CRITICAL_SECTION *CurrentInputAppId; // rax
  winrt::impl *DebugInfo; // rcx
  winrt::impl *hstring_on_heap; // [rsp+20h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION v7; // [rsp+28h] [rbp-30h] BYREF

  CurrentInputAppId = TouchKeyboardExperienceManager::GetCurrentInputAppId(this - 5, &v7);
  DebugInfo = (winrt::impl *)CurrentInputAppId;
  if ( CurrentInputAppId->LockSemaphore >= (HANDLE)8 )
  {
    DebugInfo = (winrt::impl *)CurrentInputAppId->DebugInfo;
  }
  hstring_on_heap = winrt::impl::create_hstring_on_heap(
                      DebugInfo,
                      (winrt::impl *)LODWORD(CurrentInputAppId->OwningThread));
  std::wstring::_Tidy_deallocate((__int64)&v7);
  winrt::hstring::operator=((volatile signed __int32 **)a2, &hstring_on_heap);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&hstring_on_heap);
  return 0LL;
}
