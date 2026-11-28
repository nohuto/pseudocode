/*
 * XREFs of ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013140C
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180131EF0 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180132510 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800632E0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006B580 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180119820 (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 *     winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::as_IServiceProvider_ @ 0x18012D6F8 (winrt--com_ptr__anonymous_namespace_--ShellExecuteSite_--as_IServiceProvider_.c)
 *     winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_ @ 0x18012E6DC (winrt--make_self__anonymous_namespace_--ShellExecuteSite_int_.c)
 *     ??0?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z @ 0x18012EA10 (--0-$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z.c)
 *     ?CreateForXamlExtension@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@00@Z @ 0x180130758 (-CreateForXamlExtension@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@00@.c)
 *     _anonymous_namespace_::GetSerializedArgs @ 0x180130EBC (_anonymous_namespace_--GetSerializedArgs.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180131188 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ @ 0x180133060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134DD4 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18024DA44 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251CA0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180271FCC (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall DragTrayShellHostHandler::InvokeDragTrayHostProcess(
        DragTrayShellHostHandler *this,
        const struct winrt::Windows::Foundation::Collections::ValueSet *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  const struct winrt::param::hstring *v5; // rax
  int v6; // eax
  __int64 *SerializedArgs; // rbx
  winrt::hstring *v8; // rax
  unsigned int v9; // ecx
  signed int LastError; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, __int64 *, _QWORD **); // [rsp+28h] [rbp-D8h] BYREF
  void *v15; // [rsp+30h] [rbp-D0h] BYREF
  void *v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[32]; // [rsp+80h] [rbp-80h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v21; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SWT_2>::GetImpl'::`2'::impl) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"Popup");
    v3 = winrt::Windows::Foundation::IReference<winrt::hstring>::IReference<winrt::hstring>((__int64 *)&v21, v17);
    v4 = *v3;
    *v3 = 0LL;
    *(_QWORD *)v13 = v4;
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v21);
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"WindowingBehavior");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 *)a2,
      v18,
      v13);
    if ( *(_QWORD *)v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)v13);
    winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"DragTrayControl");
    winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"DragTray");
    winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"com.microsoft.windows.extensions.xaml.dragtray");
    v5 = winrt::WindowsUdk::UI::Shell::ShellHostComponent::CreateForXamlExtension(
           (const struct winrt::param::hstring *)&v21,
           (const struct winrt::param::hstring *)v19,
           (const struct winrt::param::hstring *)v17,
           v18);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v5 + 48LL))(*(_QWORD *)v5, *(_QWORD *)a2);
    if ( v6 < 0 )
      winrt::throw_hresult((unsigned int)v6);
    if ( v21 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v21);
  }
  else
  {
    SerializedArgs = anonymous_namespace_::GetSerializedArgs(&v16, a2);
    v8 = winrt::hstring::hstring(
           (winrt::hstring *)&v15,
           (winrt::impl *)L"UXFrameHost 0x0 Popup com.microsoft.windows.extensions.xaml.dragtray DragTray DragTrayControl ");
    winrt::operator+((__int64)&v21, (__int64)v8, SerializedArgs);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    if ( v21 )
      v9 = v21[1];
    else
      v9 = 0;
    if ( (unsigned __int64)v9 + 36 >= 0x800 )
    {
      v12 = wil::verify_hresult<long>(2147942487LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x11E,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)v12,
        v13[0]);
    }
    v13[0] = 128;
    winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_((__int64 *)&v14, (unsigned int *)v13);
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 201328192;
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = L"%SystemRoot%\\System32\\ShellHost.exe";
    pExecInfo.lpParameters = winrt::hstring::c_str((winrt::hstring *)&v21);
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.hInstApp = (HINSTANCE)*winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::as_IServiceProvider_(
                                       &v14,
                                       v13);
    if ( *(_QWORD *)v13 )
      winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(v13);
    pExecInfo.nShow = 5;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v11 = wil::verify_hresult<long>((unsigned int)LastError);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x131,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
        (const char *)v11,
        v13[0]);
    }
    if ( v14 )
      winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v14);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v21);
  }
}
