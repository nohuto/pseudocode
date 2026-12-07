/*
 * XREFs of ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 * Callers:
 *     _lambda_244ebb3936f229112492e99625b1d933_::operator()
 *     _lambda_e5c8d1590437e6f4093dbc1456179e78_::operator()
 * Callees:
 *     ??$?0U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@AEBU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@2@@Z
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$single_threaded_vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@winrt@@YA?AU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??$wait_get@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteAsync@?$consume_Windows_Storage_IStorageItem@UIStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?GetImagePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemContentProperties@UIStorageItemContentProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Properties@?$consume_Windows_Storage_IStorageItemProperties@UStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RetrievePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UBasicProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$async_iterable@Uhstring@winrt@@@param@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=24
void RemoveStickersFromCurrentWallpaper(void)
{
  LPVOID v0; // rbx
  __int64 (__fastcall *v1)(LPVOID, _QWORD, void **); // rdi
  int v2; // eax
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, void *, unsigned __int16 **); // rdi
  int v5; // eax
  volatile signed __int32 **v6; // rax
  __int64 *FileFromPathAsync; // rax
  signed int v8; // eax
  __int64 *v9; // rax
  __int64 *ImagePropertiesAsync; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  unsigned int v13; // eax
  enum AsyncStatus v14; // edx
  const unsigned __int16 *v15; // rax
  __int64 v16; // r9
  __int64 (__fastcall *v17)(__int64, void *, const unsigned __int16 *); // r11
  int v18; // eax
  __int64 *v19; // rbx
  unsigned int v20; // eax
  enum AsyncStatus v21; // edx
  __int64 v22; // [rsp+20h] [rbp-88h] BYREF
  __int128 v23; // [rsp+28h] [rbp-80h] BYREF
  __int64 v24; // [rsp+38h] [rbp-70h]
  LPVOID v25; // [rsp+40h] [rbp-68h] BYREF
  void (__fastcall ***v26)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-60h] BYREF
  winrt::impl *v27; // [rsp+50h] [rbp-58h] BYREF
  __int64 v28; // [rsp+58h] [rbp-50h] BYREF
  __int64 v29; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v30[8]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  void *v32; // [rsp+B0h] [rbp+8h] BYREF
  void (__fastcall ***v33)(_QWORD, __int64 *, __int64 *); // [rsp+B8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v35; // [rsp+C8h] [rbp+20h] BYREF

  wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(&v25);
  v32 = 0LL;
  v0 = v25;
  v1 = *(__int64 (__fastcall **)(LPVOID, _QWORD, void **))(*(_QWORD *)v25 + 40LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v32,
    0LL);
  v2 = v1(v0, 0LL, &v32);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      140LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)v2,
      v22);
  }
  v35 = 0LL;
  v3 = v25;
  v4 = *(__int64 (__fastcall **)(LPVOID, void *, unsigned __int16 **))(*(_QWORD *)v25 + 32LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v35,
    0LL);
  v5 = v4(v3, v32, &v35);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)v5,
      v22);
  }
  winrt::hstring::hstring((winrt::hstring *)&v27, v35);
  v6 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v33, &v27);
  if ( AreStickersPresentOnWallpaper(v6) )
  {
    try
    {
      v30[0] = v27;
      FileFromPathAsync = (__int64 *)winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
                                       (const struct winrt::param::hstring *)&v23,
                                       v30);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::get(
        FileFromPathAsync,
        (winrt *)&v34);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v23);
      v23 = 0LL;
      v24 = 0LL;
      winrt::single_threaded_vector<winrt::hstring,std::allocator<winrt::hstring>>(&v26, (__int64 *)&v23);
      std::vector<winrt::hstring>::_Tidy((__int64)&v23);
      winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"System.Comment");
      v8 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), _QWORD))(*v26)[13])(
             v26,
             v30[0]);
      if ( v8 < 0 )
      {
        winrt::throw_hresult(v8);
      }
      v9 = winrt::impl::consume_Windows_Storage_IStorageItemProperties<winrt::Windows::Storage::StorageFile>::Properties(
             &v34,
             &v22);
      ImagePropertiesAsync = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemContentProperties<winrt::Windows::Storage::FileProperties::IStorageItemContentProperties>::GetImagePropertiesAsync(
                               v9,
                               &v23);
      winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>(
        (winrt *)&v29,
        ImagePropertiesAsync);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v23);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
      winrt::param::async_iterable<winrt::hstring>::async_iterable<winrt::hstring>((__int64)&v23, &v26);
      v11 = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemExtraProperties<winrt::Windows::Storage::FileProperties::BasicProperties>::RetrievePropertiesAsync(
              &v29,
              &v22,
              &v23);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>::get(
        v11,
        (winrt *)&v28);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
      *(_QWORD *)&v23 = -(__int64)(BYTE8(v23) != 0) & v23;
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v23);
      winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"System.Comment");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
        &v28,
        (winrt *)&v33,
        v30);
      v22 = 0LL;
      if ( winrt::Windows::Foundation::operator==(&v33, &v22) )
      {
        v19 = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::DeleteAsync(
                &v34,
                &v22);
        v20 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v19);
        if ( !v20 )
        {
          v20 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v19);
        }
        winrt::impl::check_status_canceled((winrt::impl *)v20, v21);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v19);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
      }
      else
      {
        winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v33,
          (volatile signed __int32 **)&v23);
        v12 = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::DeleteAsync(
                &v34,
                &v22);
        v13 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v12);
        if ( !v13 )
        {
          v13 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v12);
        }
        winrt::impl::check_status_canceled((winrt::impl *)v13, v14);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v12);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
        v15 = winrt::hstring::c_str((winrt::hstring *)&v23);
        v18 = v17(v16, v32, v15);
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            173LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
            (const char *)(unsigned int)v18,
            v22);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v23);
      }
      if ( v33 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v33);
      }
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v26);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v34);
    }
    catch ( ... )
    {
    }
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v35);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v32);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v25);
}
