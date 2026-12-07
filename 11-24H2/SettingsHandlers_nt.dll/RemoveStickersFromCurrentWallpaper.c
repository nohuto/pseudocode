/*
 * XREFs of ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 * Callers:
 *     _lambda_7e2abaae8ee3f796a20d7c8177aa077d_::operator()
 *     _lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_::operator()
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
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteAsync@?$consume_Windows_Storage_IStorageItem@UIStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Properties@?$consume_Windows_Storage_IStorageItemProperties@UStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?RetrievePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UBasicProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$async_iterable@Uhstring@winrt@@@param@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=24
void RemoveStickersFromCurrentWallpaper(void)
{
  LPVOID v0; // rbx
  __int64 (__fastcall *v1)(LPVOID, _QWORD, void **); // rdi
  void **v2; // r8
  int v3; // eax
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, void *, void **); // rdi
  void **v6; // rax
  int v7; // eax
  volatile signed __int32 **v8; // rax
  __int64 *FileFromPathAsync; // rax
  signed int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rcx
  signed int v13; // eax
  __int64 *v14; // rax
  _QWORD *v15; // rbx
  unsigned int v16; // eax
  enum AsyncStatus v17; // edx
  const unsigned __int16 *v18; // rax
  __int64 v19; // r9
  __int64 (__fastcall *v20)(__int64, void *, const unsigned __int16 *); // r10
  int v21; // eax
  _QWORD *v22; // rbx
  unsigned int v23; // eax
  enum AsyncStatus v24; // edx
  int v25[6]; // [rsp+20h] [rbp-88h] BYREF
  LPVOID v26; // [rsp+38h] [rbp-70h] BYREF
  void (__fastcall ***v27)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-68h] BYREF
  winrt::impl *v28; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-58h] BYREF
  __int64 (__fastcall **v30)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-50h] BYREF
  __int64 v31; // [rsp+60h] [rbp-48h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp-40h] BYREF
  winrt::impl *v33; // [rsp+70h] [rbp-38h] BYREF
  __int128 v34; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 (__fastcall **v36)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp+8h] BYREF
  void (__fastcall ***v37)(_QWORD, __int64 *, __int64 *); // [rsp+B8h] [rbp+10h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, void *, __int64 *); // [rsp+C0h] [rbp+18h] BYREF
  void *v39; // [rsp+C8h] [rbp+20h] BYREF

  wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(&v26);
  v39 = 0LL;
  v0 = v26;
  v1 = *(__int64 (__fastcall **)(LPVOID, _QWORD, void **))(*(_QWORD *)v26 + 40LL);
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v39);
  v3 = v1(v0, 0LL, v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      171LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)v3,
      v25[0]);
  }
  v29 = 0LL;
  v4 = v26;
  v5 = *(__int64 (__fastcall **)(LPVOID, void *, void **))(*(_QWORD *)v26 + 32LL);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v29);
  v7 = v5(v4, v39, v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      174LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)v7,
      v25[0]);
  }
  winrt::hstring::hstring((winrt::hstring *)&v28, v29);
  v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v36, &v28);
  if ( AreStickersPresentOnWallpaper(v8) )
  {
    try
    {
      v33 = v28;
      FileFromPathAsync = (__int64 *)winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
                                       (const struct winrt::param::hstring *)&v36,
                                       (__int64 *)&v33);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::get(
        FileFromPathAsync,
        (winrt *)&v38);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v36);
      memset(v25, 0, sizeof(v25));
      winrt::single_threaded_vector<winrt::hstring,std::allocator<winrt::hstring>>((__int64 *)&v27, (__int64 *)v25);
      std::vector<winrt::hstring>::_Tidy((__int64)v25);
      winrt::param::hstring::hstring((winrt::param::hstring *)&v33, L"System.Comment");
      v25[0] = 0;
      *(_OWORD *)&v25[2] = 0LL;
      v10 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), winrt::impl *))(*v27)[13])(
              v27,
              v33);
      winrt::check_hresult((signed int *)&v36, v10, (unsigned int *)v25);
      v11 = winrt::impl::consume_Windows_Storage_IStorageItemProperties<winrt::Windows::Storage::StorageFile>::Properties(
              &v38,
              v25);
      v30 = 0LL;
      v12 = *v11;
      LODWORD(v33) = 0;
      v34 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)v12 + 64LL))(
              v12,
              &v30);
      winrt::check_hresult((signed int *)&v36, v13, (unsigned int *)&v33);
      v36 = v30;
      winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>>(
        (winrt *)&v32,
        (__int64 *)&v36);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v36);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v25);
      winrt::param::async_iterable<winrt::hstring>::async_iterable<winrt::hstring>((__int64)v25, &v27);
      v14 = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemExtraProperties<winrt::Windows::Storage::FileProperties::BasicProperties>::RetrievePropertiesAsync(
              &v32,
              &v36,
              v25);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>::get(
        v14,
        (winrt *)&v31);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v36);
      *(_QWORD *)v25 &= -(__int64)(LOBYTE(v25[2]) != 0);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v25);
      winrt::param::hstring::hstring((winrt::param::hstring *)&v33, L"System.Comment");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
        &v31,
        (winrt *)&v37,
        &v33);
      v36 = 0LL;
      if ( winrt::Windows::Foundation::operator==(&v37, &v36) )
      {
        v22 = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::DeleteAsync(
                &v38,
                &v36);
        v23 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v22);
        if ( !v23 )
        {
          v23 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v22);
        }
        winrt::impl::check_status_canceled((winrt::impl *)v23, v24);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v22);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v36);
      }
      else
      {
        winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v37,
          &v36);
        v15 = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::DeleteAsync(
                &v38,
                v25);
        v16 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v15);
        if ( !v16 )
        {
          v16 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v15);
        }
        winrt::impl::check_status_canceled((winrt::impl *)v16, v17);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v15);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v25);
        v18 = winrt::hstring::c_str((winrt::hstring *)&v36);
        v21 = v20(v19, v39, v18);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            204LL,
            (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
            (const char *)(unsigned int)v21,
            v25[0]);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
      }
      if ( v37 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v37);
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v31);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v32);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v27);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v38);
    }
    catch ( ... )
    {
    }
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v29);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v39);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v26);
}
