/*
 * XREFs of ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 * Callees:
 *     ??$?0U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@AEBU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@2@@Z
 *     ??$_Uninitialized_copy@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEBU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$single_threaded_vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@winrt@@YA?AU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@Z
 *     ??$wait_get@U?$IAsyncOperation@UBasicProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UBasicProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@1@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Buy_raw@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?GetBasicPropertiesAsync@?$consume_Windows_Storage_IStorageItem@UIStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?RetrievePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UBasicProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$async_iterable@Uhstring@winrt@@@param@3@@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=20
bool __fastcall AreStickersPresentOnWallpaper(volatile signed __int32 **a1)
{
  __int64 *FileFromPathAsync; // rax
  __int64 *BasicPropertiesAsync; // rax
  __int64 *v4; // rax
  bool v5; // bl
  __int128 *v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+28h] BYREF
  winrt::impl *v14; // [rsp+90h] [rbp+30h] BYREF
  winrt::impl *v15; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)&v11 = *a1;
  FileFromPathAsync = (__int64 *)winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
                                   (const struct winrt::param::hstring *)&v14,
                                   &v11);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::get(
    FileFromPathAsync,
    (winrt *)&v10);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v14);
  BasicPropertiesAsync = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::GetBasicPropertiesAsync(
                           &v10,
                           &v7);
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::BasicProperties>>(
    (winrt *)&v9,
    BasicPropertiesAsync);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v7);
  winrt::hstring::hstring((winrt::hstring *)&v15, L"System.ApplicationName");
  winrt::hstring::hstring((winrt::hstring *)&v14, &v15);
  v11 = 0LL;
  v12 = 0LL;
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Buy_raw(&v11, 1uLL);
  v7 = &v11;
  *((_QWORD *)&v11 + 1) = std::_Uninitialized_copy<winrt::hstring const *>(&v14, &v15, (winrt::hstring *)v11);
  v7 = 0LL;
  std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>((__int64 *)&v7);
  winrt::single_threaded_vector<winrt::hstring,std::allocator<winrt::hstring>>(&v7, (__int64 *)&v11);
  std::vector<winrt::hstring>::_Tidy((__int64)&v11);
  `eh vector destructor iterator'((char *)&v14, 8LL, 1LL, (void (*)(void *))winrt::hstring::~hstring);
  winrt::param::async_iterable<winrt::hstring>::async_iterable<winrt::hstring>(
    (__int64)&v11,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v7);
  v4 = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemExtraProperties<winrt::Windows::Storage::FileProperties::BasicProperties>::RetrievePropertiesAsync(
         &v9,
         &v14,
         &v11);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>::get(
    v4,
    (winrt *)&v8);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v14);
  *(_QWORD *)&v11 = -(__int64)(BYTE8(v11) != 0) & v11;
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v11);
  *(_QWORD *)&v11 = v15;
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    &v8,
    (winrt *)&v13,
    &v11);
  v14 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v13, &v14) )
  {
    if ( v13 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v13);
    }
    v5 = 0;
  }
  else
  {
    winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v13,
      (volatile signed __int32 **)&v14);
    v5 = winrt::operator==((__int64 *)&v14, (__int64)L"Windows.Shell.StickerEditor");
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
    if ( v13 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v13);
    }
  }
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v8);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v9);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  return v5;
}
