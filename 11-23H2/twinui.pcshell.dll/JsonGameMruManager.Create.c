/*
 * XREFs of ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$call@AEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@Z
 *     ??$wait_get@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=13
__int64 *__fastcall JsonGameMruManager::Create(__int64 *a1, __int64 a2)
{
  void *v3; // rcx
  const unsigned __int16 *v4; // r8
  __int64 v5; // rdx
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rsi
  __int64 v12; // [rsp+20h] [rbp-128h] BYREF
  void *v13; // [rsp+28h] [rbp-120h] BYREF
  _QWORD *v14[2]; // [rsp+30h] [rbp-118h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-108h]
  _QWORD v16[4]; // [rsp+50h] [rbp-F8h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp-D8h] BYREF
  void *v18[4]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v19[32]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int16 v20[16]; // [rsp+D0h] [rbp-78h] BYREF
  _QWORD v21[4]; // [rsp+F0h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp-38h] BYREF

  v14[1] = a1;
  v3 = *(void **)(a2 + 8);
  v18[0] = *(void **)a2;
  v18[1] = v3;
  std::wstring::wstring((__int64)v19, v18);
  v5 = std::filesystem::path::parent_path((std::filesystem *)v19, (__int64)v22, v4);
  std::wstring::wstring(v20, v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, v20);
  v14[0] = v16;
  v15 = &qword_18098DE48;
  _InterlockedIncrement64(&qword_18098DE48);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics> )
  {
    winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>,
      &v12,
      v16);
    _InterlockedDecrement64(&qword_18098DE48);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098DE48);
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::call<_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_ &>(
      v6,
      &v12,
      v14);
  }
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>(&v13, &v12);
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v7 = std::filesystem::path::filename((std::filesystem *)v19, (__int64)v18);
  std::wstring::wstring(v21, v7);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v8 = (__int64)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v15 = (__int64 *)v8;
  if ( v8 )
  {
    v10 = std::wstring::wstring(v17, (__int64)v21);
    v18[0] = v13;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)v18);
    v8 = JsonGameMruManager::JsonGameMruManager(v9, (winrt::Windows::Foundation::IUnknown *)v18, (__int64)v10);
  }
  *a1 = v8;
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( v13 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  return a1;
}
