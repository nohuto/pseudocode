/*
 * XREFs of ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAAXXZ
 *     ?ExperienceManager_OnViewPropertiesChanging_WindowResize@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAAXXZ
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CQuickConnectExperienceManager::OnViewPropertiesChanging(
        CQuickConnectExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, __int64, struct IInspectable **); // rdi
  HSTRING v8; // rcx
  int Boolean; // eax
  __int64 v10; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, __int64, struct IInspectable **); // rdi
  HSTRING *v15; // rbx
  HSTRING v16; // rcx
  int v17; // eax
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64, __int64, struct IInspectable **); // rdi
  HSTRING *v20; // rbx
  HSTRING v21; // rcx
  int v22; // edx
  int updated; // eax
  __int64 v24; // rdx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  unsigned __int8 v29[8]; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+40h] [rbp-C0h]
  HSTRING *v32; // [rsp+48h] [rbp-B8h] BYREF
  struct IInspectable *v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING *v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+68h] [rbp-98h]
  HSTRING *v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  HSTRING v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-58h]
  volatile signed __int32 *v43[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v43,
    (__int64)"ExperienceManager_OnViewPropertiesChanging");
  v43[0] = (volatile signed __int32 *)&QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::`vftable';
  QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::StartActivity((QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *)v43);
  v34 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v34);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v39 = 0LL;
    v40 = 0;
    v6 = v34;
    v7 = *(void (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v34 + 48LL);
    v32 = &v39;
    v33 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"IsQuickConnectViewServiceReady",
      0x1Fu,
      0x1Eu);
    v7(v6, v42, &v33);
    v42 = 0LL;
    RoVariant::RoVariant((RoVariant *)&string, v33);
    v8 = v39;
    v39 = string;
    string = v8;
    LODWORD(v8) = v40;
    v40 = v31;
    v31 = (int)v8;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v39 )
    {
      v29[0] = 0;
      v32 = (HSTRING *)v39;
      LODWORD(v33) = v40;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v32, v29);
      v5 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 692LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)Boolean);
LABEL_30:
        RoVariant::~RoVariant((RoVariant *)&v39);
        goto LABEL_31;
      }
      if ( v29[0] )
      {
        QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady((QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *)v43);
        v12 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 6), v11);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 34);
        Boolean = CoreQueryWindowService(
                    v12,
                    (__int64)&GUID_4aaaff25_9e49_4ab5_b2af_c798c01c536c,
                    (__int64)&GUID_4aaaff25_9e49_4ab5_b2af_c798c01c536c,
                    (__int64)this + 272);
        v5 = Boolean;
        if ( Boolean < 0 )
        {
          v10 = 705LL;
          goto LABEL_11;
        }
        Boolean = CQuickConnectExperienceManager::CheckAndPopulateContact((CQuickConnectExperienceManager *)((char *)this - 48));
        v5 = Boolean;
        if ( Boolean < 0 )
        {
          v10 = 708LL;
          goto LABEL_11;
        }
      }
    }
    v37 = 0LL;
    v38 = 0;
    v13 = v34;
    v14 = *(void (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v34 + 48LL);
    v32 = (HSTRING *)&v37;
    v33 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Title", 6u, 5u);
    v14(v13, v42, &v33);
    v42 = 0LL;
    v15 = v32;
    RoVariant::RoVariant((RoVariant *)&string, v33);
    v16 = *v15;
    *v15 = string;
    string = v16;
    LODWORD(v16) = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v31;
    v31 = (int)v16;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v37 )
    {
      v32 = v37;
      LODWORD(v33) = v38;
      WindowsDeleteString(*((HSTRING *)this + 41));
      *((_QWORD *)this + 41) = 0LL;
      v17 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v32, (HSTRING *)this + 41);
      v5 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          717LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
LABEL_29:
        RoVariant::~RoVariant((RoVariant *)&v37);
        goto LABEL_30;
      }
    }
    v35 = 0LL;
    v36 = 0;
    v18 = v34;
    v19 = *(void (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v34 + 48LL);
    v32 = (HSTRING *)&v35;
    v33 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"EventType", 0xAu, 9u);
    v19(v18, v42, &v33);
    v42 = 0LL;
    v20 = v32;
    RoVariant::RoVariant((RoVariant *)&string, v33);
    v21 = *v20;
    *v20 = string;
    string = v21;
    LODWORD(v21) = *((_DWORD *)v20 + 2);
    *((_DWORD *)v20 + 2) = v31;
    v31 = (int)v21;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v35 )
    {
      string = 0LL;
      v32 = v35;
      LODWORD(v33) = v36;
      WindowsDeleteString(0LL);
      string = 0LL;
      updated = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v32, &string);
      v5 = updated;
      if ( updated < 0 )
      {
        v24 = 728LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
        WindowsDeleteString(string);
LABEL_28:
        RoVariant::~RoVariant((RoVariant *)&v35);
        goto LABEL_29;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"WindowResize", -1, 0) == 2 )
      {
        QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::ExperienceManager_OnViewPropertiesChanging_WindowResize((QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *)v43);
        updated = CQuickConnectExperienceManager::UpdateWindowPosition(
                    (CQuickConnectExperienceManager *)((char *)this - 48),
                    a2);
        v5 = updated;
        if ( updated < 0 )
        {
          v24 = 733LL;
          goto LABEL_21;
        }
      }
      else
      {
        v26 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v26, -1, L"DisableReturnFocus", -1, 0) == 2 )
        {
          *((_BYTE *)this + 368) = 1;
        }
        else
        {
          v27 = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(v27, -1, L"EnableReturnFocus", -1, 0) == 2 )
          {
            *((_BYTE *)this + 368) = 0;
          }
        }
      }
      WindowsDeleteString(string);
    }
    wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v43,
      v22);
    v5 = 0;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    682LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_31:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
  QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::~ExperienceManager_OnViewPropertiesChanging(v43);
  return v5;
}
