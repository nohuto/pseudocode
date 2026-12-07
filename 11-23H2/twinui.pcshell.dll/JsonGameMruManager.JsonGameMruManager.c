/*
 * XREFs of ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 * Callers:
 *     ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?DeserializeFromJsonFile@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?TrimItemsToMaxSize@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall JsonGameMruManager::JsonGameMruManager(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 a3)
{
  winrt::Windows::Foundation::IUnknown *v6; // rcx
  char v7; // dl
  __int64 v8; // r8
  __int64 v9; // r9

  *(_BYTE *)a1 = 12;
  v6 = (winrt::Windows::Foundation::IUnknown *)(a1 + 8);
  *(_QWORD *)v6 = *(_QWORD *)a2;
  winrt::Windows::Foundation::IUnknown::add_ref(v6);
  std::wstring::wstring((_QWORD *)(a1 + 16), a3);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  JsonGameMruManager::DeserializeFromJsonFile(a1);
  JsonGameMruManager::SortNewestToOldest(a1, v7, v8, v9);
  JsonGameMruManager::TrimItemsToMaxSize((unsigned __int8 *)a1);
  if ( a1 != -48 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 48));
  }
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
