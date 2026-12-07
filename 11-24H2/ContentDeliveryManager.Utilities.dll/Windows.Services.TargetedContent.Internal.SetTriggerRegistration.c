/*
 * XREFs of ?SetTriggerRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 * Callers:
 *     ?RegisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@PEAUHSTRING__@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@V?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@9@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$SetValue@V_lambda_652cf5a78a184aef2990b3c90cd8573b_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@AEAAJPEB_WAEBV_lambda_652cf5a78a184aef2990b3c90cd8573b_@@@Z
 *     ??$SetValue@V_lambda_ce2e89c45ee961decfa1946fdf7b1d6a_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@AEAAJPEB_WAEBV_lambda_ce2e89c45ee961decfa1946fdf7b1d6a_@@@Z
 *     ??$SetValue@V_lambda_d229caf517d88a5e7066d082a581bf4a_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@AEAAJPEB_WAEBV_lambda_d229caf517d88a5e7066d082a581bf4a_@@@Z
 *     ??0PropertySetHelper@Triggers@CreativeFramework@@QEAA@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??1?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?CreateTriggerKey@Internal@TargetedContent@Services@Windows@@YA?AVHString@Wrappers@WRL@Microsoft@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResolveNameFromTrigger@Internal@TargetedContent@Services@Windows@@YAPEB_WW4TargetedContentKnownTrigger@1234@@Z
 *     ?ResolveNameFromTriggerState@Internal@TargetedContent@Services@Windows@@YAPEB_WW4TargetedContentTriggerState@1234@@Z
 *     ?SetCompositeValue@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_PropertySet@@3QB_WB@Triggers@CreativeFramework@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?SetStringValue@Internal@TargetedContent@Services@Windows@@YAXAEAVPropertySetHelper@Triggers@CreativeFramework@@PEB_WPEAUHSTRING__@@@Z
 *     ?SetTriggerStateTransitions@Internal@TargetedContent@Services@Windows@@YAJAEAVPropertySetHelper@Triggers@CreativeFramework@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Windows::Services::TargetedContent::Internal::SetTriggerRegistration(
        _QWORD *a1,
        struct CreativeFramework::Triggers::PropertySetHelper *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 (__fastcall *v6)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v7; // eax
  HSTRING v8; // r9
  __int64 (__fastcall *v9)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v10; // eax
  HSTRING v11; // r9
  __int64 (__fastcall *v12)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v13; // eax
  HSTRING v14; // r9
  __int64 (__fastcall *v15)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v16; // eax
  HSTRING v17; // r9
  __int64 (__fastcall *v18)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v19; // eax
  HSTRING v20; // r9
  __int64 (__fastcall *v21)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v22; // eax
  HSTRING v23; // r9
  __int64 (__fastcall *v24)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v25; // eax
  HSTRING v26; // r9
  __int64 (__fastcall *v27)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v28; // eax
  HSTRING v29; // r9
  __int64 (__fastcall *v30)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v31; // eax
  HSTRING v32; // r9
  __int64 (__fastcall *v33)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v34; // eax
  HSTRING v35; // r9
  int v36; // eax
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r9
  __int64 (__fastcall *v39)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *); // rbx
  int v40; // eax
  HSTRING v41; // r9
  int v42; // eax
  __int64 v43; // rdx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rdx
  int v51; // eax
  struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *v52; // r8
  int v53; // eax
  HSTRING_HEADER *v54; // rax
  HSTRING v55; // r9
  int v56; // eax
  int v57; // eax
  int v58; // eax
  const char *v59; // r9
  std::_Ref_count_base *v60; // rcx
  std::_Ref_count_base *v62; // rcx
  HSTRING string; // [rsp+20h] [rbp-B8h] BYREF
  const WCHAR *v64; // [rsp+28h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v65[3])(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-A8h] BYREF
  int v66; // [rsp+48h] [rbp-90h] BYREF
  int v67; // [rsp+4Ch] [rbp-8Ch] BYREF
  int v68; // [rsp+50h] [rbp-88h] BYREF
  int v69; // [rsp+54h] [rbp-84h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v70; // [rsp+58h] [rbp-80h] BYREF
  HSTRING v71; // [rsp+60h] [rbp-78h] BYREF
  const WCHAR *v72; // [rsp+68h] [rbp-70h] BYREF
  const WCHAR *v73; // [rsp+70h] [rbp-68h] BYREF
  __int64 v74; // [rsp+78h] [rbp-60h] BYREF
  _QWORD *v75; // [rsp+80h] [rbp-58h]
  __int64 v76; // [rsp+88h] [rbp-50h] BYREF
  std::_Ref_count_base *v77; // [rsp+90h] [rbp-48h]
  HSTRING_HEADER v78; // [rsp+98h] [rbp-40h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v75 = a1;
  v70 = 0LL;
  v74 = 0LL;
  v79 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v78,
    L"Windows.Storage.ApplicationDataCompositeValue",
    0x2Eu,
    0x2Du);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v79,
         (__int64 *)&v70);
  try
  {
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        499LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v4,
        (int)string);
    }
    v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v70,
           &v74);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        500LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v5,
        (int)string);
    }
    CreativeFramework::Triggers::PropertySetHelper::PropertySetHelper(
      (CreativeFramework::Triggers::PropertySetHelper *)v65,
      v70);
    string = 0LL;
    v6 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = v6(a2, &string);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        504LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v7,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Action",
      (wchar_t *)string,
      v8);
    v9 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 176LL);
    WindowsDeleteString(string);
    string = 0LL;
    v10 = v9(a2, &string);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        506LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v10,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"CreativeId",
      (wchar_t *)string,
      v11);
    v12 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 192LL);
    WindowsDeleteString(string);
    string = 0LL;
    v13 = v12(a2, &string);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        508LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v13,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Placement",
      (wchar_t *)string,
      v14);
    v15 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 64LL);
    WindowsDeleteString(string);
    string = 0LL;
    v16 = v15(a2, &string);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        510LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v16,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Id",
      (wchar_t *)string,
      v17);
    v18 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 96LL);
    WindowsDeleteString(string);
    string = 0LL;
    v19 = v18(a2, &string);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        512LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v19,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Predicate",
      (wchar_t *)string,
      v20);
    v21 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 160LL);
    WindowsDeleteString(string);
    string = 0LL;
    v22 = v21(a2, &string);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        514LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v22,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Intent",
      (wchar_t *)string,
      v23);
    v24 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 144LL);
    WindowsDeleteString(string);
    string = 0LL;
    v25 = v24(a2, &string);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        516LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v25,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Predecessor",
      (wchar_t *)string,
      v26);
    v27 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 128LL);
    WindowsDeleteString(string);
    string = 0LL;
    v28 = v27(a2, &string);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        518LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v28,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Path",
      (wchar_t *)string,
      v29);
    v30 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 208LL);
    WindowsDeleteString(string);
    string = 0LL;
    v31 = v30(a2, &string);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        520LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v31,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"ruleFilePath",
      (wchar_t *)string,
      v32);
    v33 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 224LL);
    WindowsDeleteString(string);
    string = 0LL;
    v34 = v33(a2, &string);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        522LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v34,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"event",
      (wchar_t *)string,
      v35);
    v66 = 0;
    v36 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, int *))(*(_QWORD *)a2 + 80LL))(
            a2,
            &v66);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        525LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v36,
        (int)string);
    }
    v64 = Windows::Services::TargetedContent::Internal::ResolveNameFromTrigger(v66);
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v64);
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"Trigger",
      (wchar_t *)v37[1].Reserved.Reserved1,
      v38);
    v39 = *(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, HSTRING *))(*(_QWORD *)a2 + 288LL);
    WindowsDeleteString(string);
    string = 0LL;
    v40 = v39(a2, &string);
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        527LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v40,
        (int)string);
    }
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"scoreName",
      (wchar_t *)string,
      v41);
    v72 = 0LL;
    v42 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, const WCHAR **))(*(_QWORD *)a2 + 240LL))(
            a2,
            &v72);
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        531LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v42,
        (int)string);
    }
    if ( (__int64)v72 > 0 )
    {
      v64 = v72;
      v44 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetValue<_lambda_d229caf517d88a5e7066d082a581bf4a_>(
              (__int64)v65,
              v43,
              &v64);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          534LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
          (const char *)(unsigned int)v44,
          (int)string);
      }
    }
    v67 = 0;
    v45 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, int *))(*(_QWORD *)a2 + 256LL))(
            a2,
            &v67);
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        538LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v45,
        (int)string);
    }
    LODWORD(v64) = v67;
    v46 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetValue<_lambda_ce2e89c45ee961decfa1946fdf7b1d6a_>(
            (__int64)v65,
            L"options",
            (unsigned int *)&v64);
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        539LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v46,
        (int)string);
    }
    v68 = 0;
    v47 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, int *))(*(_QWORD *)a2 + 112LL))(
            a2,
            &v68);
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        542LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v47,
        (int)string);
    }
    LODWORD(v64) = v68;
    v48 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetValue<_lambda_ce2e89c45ee961decfa1946fdf7b1d6a_>(
            (__int64)v65,
            L"predicateKind",
            (unsigned int *)&v64);
    if ( v48 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        543LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v48,
        (int)string);
    }
    v73 = 0LL;
    v49 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, const WCHAR **))(*(_QWORD *)a2 + 304LL))(
            a2,
            &v73);
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        546LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v49,
        (int)string);
    }
    v64 = v73;
    v51 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetValue<_lambda_652cf5a78a184aef2990b3c90cd8573b_>(
            (__int64)v65,
            v50,
            (__int64)&v64);
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        547LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v51,
        (int)string);
    }
    v53 = Windows::Services::TargetedContent::Internal::SetTriggerStateTransitions(
            (Windows::Services::TargetedContent::Internal *)v65,
            a2,
            v52);
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        549LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v53,
        (int)string);
    }
    v64 = (const WCHAR *)Windows::Services::TargetedContent::Internal::ResolveNameFromTriggerState(2);
    v54 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, &v64);
    Windows::Services::TargetedContent::Internal::SetStringValue(
      (Windows::Services::TargetedContent::Internal *)v65,
      L"triggerState",
      (wchar_t *)v54[1].Reserved.Reserved1,
      v55);
    v69 = 0;
    v56 = (*(__int64 (__fastcall **)(struct CreativeFramework::Triggers::PropertySetHelper *, int *))(*(_QWORD *)a2 + 272LL))(
            a2,
            &v69);
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        553LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v56,
        (int)string);
    }
    LODWORD(v64) = v69;
    v57 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetValue<_lambda_ce2e89c45ee961decfa1946fdf7b1d6a_>(
            (__int64)v65,
            L"conditionFlags",
            (unsigned int *)&v64);
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        554LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v57,
        (int)string);
    }
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a1 + 24LL))(*a1, &v76);
    Windows::Services::TargetedContent::Internal::CreateTriggerKey(&v71, (__int64)a2);
    v58 = CreativeFramework::Triggers::PropertySetHelperBase<&wchar_t const near * const RuntimeClass_Windows_Foundation_Collections_PropertySet>::SetCompositeValue(
            v76,
            (__int64)v71,
            v65[0]);
    if ( v58 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        558LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
        (const char *)(unsigned int)v58,
        (int)string);
    }
    WindowsDeleteString(v71);
    v71 = 0LL;
    if ( v77 )
    {
      std::_Ref_count_base::_Decref(v77);
    }
    WindowsDeleteString(string);
    string = 0LL;
    CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)v65);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v74);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v70);
  }
  catch ( ... )
  {
    LODWORD(v64) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x232,
                     (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanagersettings.cpp",
                     v59);
    v62 = (std::_Ref_count_base *)v75[1];
    if ( v62 )
    {
      std::_Ref_count_base::_Decref(v62);
    }
    return (unsigned int)v64;
  }
  v60 = (std::_Ref_count_base *)a1[1];
  if ( v60 )
  {
    std::_Ref_count_base::_Decref(v60);
  }
  return 0LL;
}
