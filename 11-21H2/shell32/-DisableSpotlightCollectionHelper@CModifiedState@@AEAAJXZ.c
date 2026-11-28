/*
 * XREFs of ?DisableSpotlightCollectionHelper@CModifiedState@@AEAAJXZ @ 0x180123F24
 * Callers:
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x180124134 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1800536C8 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18006BC68 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA?AV?$test_watcher@U_tip_DisableSpotlightCollectionTest@@@0@XZ @ 0x180122AF0 (--$start_and_watch_errors@V-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@@tip@@YA-AV-$t.c)
 *     ??1?$test_watcher@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA@XZ @ 0x180122BD4 (--1-$test_watcher@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180210F78 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180216D7C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18021B8B4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18023F500 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CModifiedState::DisableSpotlightCollectionHelper(CModifiedState *this)
{
  HRESULT v1; // ebx
  unsigned int v2; // eax
  unsigned int v3; // eax
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  const char *v9; // r9
  unsigned int v11; // [rsp+20h] [rbp-98h]
  _BYTE v12[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h] BYREF
  LPCVOID *p_dwItem1; // [rsp+40h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-70h] BYREF
  char v16; // [rsp+50h] [rbp-68h]
  LPCVOID dwItem1; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v18[48]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v19; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  tip::start_and_watch_errors<tip::tip_test<_tip_DisableSpotlightCollectionTest>>((struct wil::details::IFailureCallback *)v18);
  dwItem1 = 0LL;
  p_dwItem1 = &dwItem1;
  ppidl = 0LL;
  v16 = 1;
  v1 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_dwItem1);
  v2 = RegDeleteKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         0x100u,
         0);
  if ( v2 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x2BF,
      (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v2,
      v11);
  v3 = RegDeleteTreeW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  if ( v3 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x2C0,
      (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v3,
      v11);
  try
  {
    if ( v1 >= 0 )
      SHChangeNotify(4, 0x3000u, dwItem1, 0LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C3,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v1);
    v5 = DesktopWallpaperProvider::Provider(v4);
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL) )
    {
      v13 = 0x2000000LL;
      v12[0] = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        v6,
        (unsigned int)&unk_18069E4C2,
        v7,
        v8,
        (__int64)v12,
        (__int64)&v13);
    }
    tip::details::test_common_data<0>::complete(v19 + 8);
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &dwItem1,
      0LL);
    tip::test_watcher<_tip_DisableSpotlightCollectionTest>::~test_watcher<_tip_DisableSpotlightCollectionTest>((__int64)v18);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2CB,
      (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      v9);
  }
  return 0LL;
}
