/*
 * XREFs of ?GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A1680
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18016B41C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18019E89C (-FontIcon@-$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::GetProperty(
        __int64 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 *v7; // rcx
  int v8; // eax
  const WCHAR *v9; // rax
  unsigned int v10; // r8d
  int String; // ebx
  const unsigned __int16 *v13; // r8
  int v14; // eax
  const WCHAR *v15; // rax
  unsigned int v16; // r8d
  int v17; // eax
  const WCHAR *v18; // rax
  unsigned int v19; // r8d
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  int v21; // [rsp+28h] [rbp-18h] BYREF
  __int128 v22; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *v24; // [rsp+70h] [rbp+30h] BYREF
  void *v25; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180374B10, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180374A50, v6) )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(this + 33, &v25);
      if ( v25 )
      {
        v20 = 0LL;
        v21 = 0;
        v22 = 0LL;
        v14 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v25 + 48LL))(v25, &v20);
        winrt::check_hresult((int *)&v24, v14, (__int64)&v21);
        v24 = v20;
        v15 = winrt::hstring::c_str((winrt::hstring *)&v24);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3, v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1042,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)String);
LABEL_9:
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v25);
          return (unsigned int)String;
        }
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180374A40, v13) )
        return 0LL;
      winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(this + 33, &v25);
      if ( v25 )
      {
        v20 = 0LL;
        v21 = 0;
        v22 = 0LL;
        v17 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v25 + 80LL))(v25, &v20);
        winrt::check_hresult((int *)&v24, v17, (__int64)&v21);
        v24 = v20;
        v18 = winrt::hstring::c_str((winrt::hstring *)&v24);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v18, a3, v19);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        if ( String < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1049,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)String);
          goto LABEL_9;
        }
      }
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v25);
    return 0LL;
  }
  v25 = 0LL;
  v7 = this[33];
  v21 = 0;
  v22 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, void **))(*v7 + 56))(v7, &v25);
  winrt::check_hresult((int *)&v24, v8, (__int64)&v21);
  v24 = v25;
  v9 = winrt::hstring::c_str((winrt::hstring *)&v24);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3, v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  return 0LL;
}
