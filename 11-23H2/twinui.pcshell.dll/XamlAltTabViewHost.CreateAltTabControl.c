/*
 * XREFs of ?CreateAltTabControl@XamlAltTabViewHost@@AEAAPE$AAVAltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$?0$$V@CreateAltTabControl@XamlSwitcherTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 *     ??$to_cx@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0AltTab@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??0AltTabViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModel@1234@@Z
 *     ??0Size@Foundation@Windows@@QEAA@MM@Z
 *     ??0SwitchItemListViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVSwitchItemListViewModelArgs@1234@@Z
 *     ??0SwitchItemListViewModelArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@XZ
 *     ??1CreateAltTabControl@XamlSwitcherTelemetry@@QEAA@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?get@Current@Application@Xaml@UI@Windows@@SAPE$AAV2345@XZ
 *     ?get@Resources@IApplication@Xaml@UI@Windows@@UE$AAAPE$AAVResourceDictionary@345@XZ
 *     ?Lookup@?$IMap@PE$AAVObject@Platform@@PE$AAV12@@Collections@Foundation@Windows@@UE$AAAPE$AAVObject@Platform@@PE$AAV56@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AltTabModal@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?set@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UseRoundedFocusVisuals@SwitcherControlBase@2345@UE$AAAX_N@Z
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WindowsCreateStringReference_0
 */

// Hidden C++ exception states: #wind=37
__int64 __fastcall XamlAltTabViewHost::CreateAltTabControl(__int64 a1, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  void **v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  __int64 *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, __int64, __int64 *); // rdi
  HSTRING v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  void **v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  void **v23; // r9
  __int64 v24; // r14
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  void **v29; // r9
  __int64 v30; // r13
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 (__fastcall ***v34)(_QWORD, __int64, __int64 *); // rdi
  __int64 v35; // r8
  void **v36; // r9
  __int64 (__fastcall ***v37)(_QWORD, __int64, __int64 *); // rsi
  __int64 (__fastcall ***v38)(_QWORD, __int64, __int64 *); // r15
  __int64 v39; // r12
  __int64 (__fastcall ***v40)(_QWORD, __int64, __int64 *); // r15
  __int64 v41; // rsi
  HRESULT v42; // eax
  __int64 v43; // r12
  int v44; // eax
  __int64 v45; // r8
  int *v46; // r9
  __int64 (__fastcall ***v47)(_QWORD, __int64, __int64 *); // rsi
  int v48; // eax
  int v49; // edx
  __int64 v50; // rsi
  __int64 (__fastcall ***v52)(_QWORD, __int64, __int64 *); // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall ***v54)(_QWORD, __int64, __int64 *); // [rsp+38h] [rbp-D0h]
  __int64 (__fastcall ***v55)(_QWORD, __int64, __int64 *); // [rsp+40h] [rbp-C8h]
  __int64 (__fastcall ***v56)(_QWORD, __int64, __int64 *); // [rsp+48h] [rbp-C0h]
  __int64 v57; // [rsp+50h] [rbp-B8h]
  __int64 v58; // [rsp+58h] [rbp-B0h]
  __int64 v59; // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall ***v60)(_QWORD, __int64, __int64 *); // [rsp+68h] [rbp-A0h]
  __int64 v61; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v63[40]; // [rsp+98h] [rbp-70h] BYREF

  XamlSwitcherTelemetry::CreateAltTabControl::CreateAltTabControl((__int64)v63, a2);
  v7 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModelArgs::SwitchItemListViewModelArgs(
         v4,
         v3,
         v5,
         v6);
  v52 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v7;
  v8 = __abi_winrt_ptr_ctor(v7);
  v57 = v8;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, 1LL);
  if ( v9 < 0 )
  {
    __abi_WinRTraiseException(v9);
    __debugbreak();
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, 0LL);
  if ( v10 < 0 )
  {
    __abi_WinRTraiseException(v10);
    __debugbreak();
  }
  v11 = to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource>((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(a1 + 152));
  v52 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v11;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v11);
  if ( v12 < 0 )
  {
    __abi_WinRTraiseException(v12);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v13 = (__int64 *)Windows::Foundation::Size::Size((Windows::Foundation::Size *)&v52, 16.0, 16.0);
  v14 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_create_box<Windows::Foundation::Size>(*v13);
  v54 = v14;
  v15 = (HSTRING)__abi_winrt_cast_to(0, v14, (__int64)&_uuidof__AU__IBox_VSize_Foundation_Windows___Platform__);
  string = v15;
  v16 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v8 + 136LL))(v8, v15);
  if ( v16 < 0 )
  {
    __abi_WinRTraiseException(v16);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v14 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v14)[2])(v14);
  }
  v52 = 0LL;
  v20 = WindowsInternal::ComposableShell::Experiences::Switcher::SwitchItemListViewModel::SwitchItemListViewModel(
          v17,
          v8,
          v18,
          v19);
  v52 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v20;
  v24 = __abi_winrt_ptr_ctor(v20);
  v58 = v24;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v52 = 0LL;
  v25 = WindowsInternal::ComposableShell::Experiences::Switcher::AltTabViewModel::AltTabViewModel(v21, v24, v22, v23);
  v52 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v25;
  v30 = __abi_winrt_ptr_ctor(v25);
  v59 = v30;
  if ( v25 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v52 = 0LL;
  v31 = WindowsInternal::ComposableShell::Experiences::Switcher::AltTab::AltTab(v27, v26, v28, v29);
  v52 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v31;
  v34 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_ptr_ctor(v31);
  v60 = v34;
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v37 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))Windows::UI::Xaml::Application::Current::get(
                                                                v33,
                                                                v32,
                                                                v35,
                                                                v36);
  v52 = v37;
  v38 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                                0,
                                                                v37,
                                                                (__int64)&_uuidof__AUIApplication_Xaml_UI_Windows__);
  v54 = v38;
  v39 = Windows::UI::Xaml::IApplication::Resources::get((__int64)v38);
  string = (HSTRING)v39;
  v55 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_ptr_ctor(v39);
  if ( v39 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  if ( v38 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v38)[2])(v38);
  }
  if ( v37 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v37)[2])(v37);
  }
  v40 = v55;
  v41 = __abi_winrt_cast_to(
          0,
          v55,
          (__int64)&_uuidof__AU__IMap_PE_AAVObject_Platform__PE_AAV12__Collections_Foundation_Windows__);
  v61 = v41;
  v42 = WindowsCreateStringReference_0(L"AltTabDataTemplate", 0x12u, &hstringHeader, &string);
  if ( v42 < 0 )
  {
    __abi_WinRTraiseException(v42);
    __debugbreak();
  }
  v52 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_details::__abi_cast_String_to_Object((__int64)string);
  v54 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))Windows::Foundation::Collections::IMap<Platform::Object __gc *,Platform::Object __gc *>::Lookup(
                                                                v41,
                                                                (__int64)v52);
  v43 = __abi_winrt_cast_to(1, v54, (__int64)&_uuidof__AVDataTemplate_Xaml_UI_Windows__);
  v56 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))v43;
  v44 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *), __int64))(*v34)[17])(v34, v43);
  if ( v44 < 0 )
  {
    __abi_WinRTraiseException(v44);
  }
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( v54 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v54)[2])(v54);
  }
  if ( v52 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v52)[2])(v52);
  }
  if ( v41 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AltTabModal>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AltTabModal>::GetImpl'::`2'::impl,
    1u,
    v45,
    v46);
  v47 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64 *))__abi_winrt_cast_to(
                                                                0,
                                                                v34,
                                                                (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
  v56 = v47;
  _set__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__UseRoundedFocusVisuals_SwitcherControlBase_2345_UE_AAAX_N_Z(
    v47,
    1);
  if ( v47 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v47)[2])(v47);
  }
  v48 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *), __int64))(*v34)[9])(v34, v30);
  if ( v48 < 0 )
  {
    __abi_WinRTraiseException(v48);
    __debugbreak();
  }
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v63, v49);
  v50 = __abi_winrt_ptr_ctor((__int64)v34);
  if ( v40 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v40)[2])(v40);
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64, __int64 *)))(*v34)[2])(v34);
  if ( v30 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  XamlSwitcherTelemetry::CreateAltTabControl::~CreateAltTabControl(v63);
  return v50;
}
