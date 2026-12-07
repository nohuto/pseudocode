/*
 * XREFs of ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z
 *     ?GetSize@Accessor@RoVariant@@QEBAJPEAUSize@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@OnViewPropertiesChangedBase@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnstashPendingShow@CSingleViewShellExperience@@AEAA?AW4ShowOptions@1@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSingleViewShellExperience::OnViewPropertiesChangedBase(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  const unsigned __int16 *StringRawBuffer; // rdi
  const unsigned __int16 *v5; // rbx
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, struct IInspectable **); // rdi
  int v13; // eax
  char v14; // di
  __int64 *v15; // rbx
  __int64 v16; // rcx
  int Size; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, struct IInspectable **); // rdi
  int v20; // eax
  char v21; // di
  __int64 *v22; // rbx
  __int64 v23; // rcx
  int Boolean; // eax
  int v25; // edx
  int v26; // eax
  int v27; // r8d
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IInspectable *v32; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+48h] [rbp-B8h]
  int v37[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v41[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v5 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"OnViewPropertiesChangedBase");
  v41[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewPropertiesChangedBase *)v41,
    v5,
    StringRawBuffer);
  v33 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, __int64 *))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v33);
  v7 = v6(a2, &v33);
  v8 = v7;
  if ( v7 < 0 )
  {
    v29 = (unsigned int)v7;
    v30 = 580LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v29);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v33);
    goto LABEL_19;
  }
  if ( !v33 )
  {
    v8 = -2147467259;
    v29 = 2147500037LL;
    v30 = 582LL;
    goto LABEL_23;
  }
  v9 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v33;
  v33 = v9;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v33);
  v34 = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
          &v34);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      587LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  }
  else
  {
    *(_QWORD *)v37 = 0LL;
    v38 = 0;
    *(_QWORD *)((char *)this + 44) = 0LL;
    v11 = v34;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v34 + 48LL);
    *(_QWORD *)v31 = v37;
    v32 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"desiredSize", 0xCu, 0xBu);
    v13 = v12(v11, v40, &v32);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        594LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v13);
      v14 = 0;
    }
    else
    {
      v14 = 1;
    }
    v40 = 0LL;
    v15 = *(__int64 **)v31;
    RoVariant::RoVariant((RoVariant *)&v35, v32);
    v16 = **(_QWORD **)v31;
    **(_QWORD **)v31 = v35;
    v35 = v16;
    LODWORD(v16) = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v36;
    v36 = v16;
    RoVariant::~RoVariant((RoVariant *)&v35);
    if ( v14 )
    {
      *(_QWORD *)v31 = *(_QWORD *)v37;
      LODWORD(v32) = v38;
      Size = RoVariant::Accessor::GetSize((RoVariant::Accessor *)v31, (CSingleViewShellExperience *)((char *)this + 44));
      if ( Size < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          597LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)Size);
      }
    }
    *((_BYTE *)this + 52) = 0;
    v18 = v34;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v34 + 48LL);
    *(_QWORD *)v31 = v37;
    v32 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"fullScreen", 0xBu, 0xAu);
    v20 = v19(v18, v40, &v32);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        607LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v20);
      v21 = 0;
    }
    else
    {
      v21 = 1;
    }
    v40 = 0LL;
    v22 = *(__int64 **)v31;
    RoVariant::RoVariant((RoVariant *)&v35, v32);
    v23 = *v22;
    *v22 = v35;
    v35 = v23;
    LODWORD(v23) = *((_DWORD *)v22 + 2);
    *((_DWORD *)v22 + 2) = v36;
    v36 = v23;
    RoVariant::~RoVariant((RoVariant *)&v35);
    if ( v21 )
    {
      *(_QWORD *)v31 = *(_QWORD *)v37;
      LODWORD(v32) = v38;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)v31, (unsigned __int8 *)this + 52);
      if ( Boolean < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          609LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)Boolean);
      }
    }
    (*(void (__fastcall **)(_QWORD, CSingleViewShellExperience *))(**((_QWORD **)this + 11) + 16LL))(
      *((_QWORD *)this + 11),
      this);
    if ( !*((_DWORD *)this + 10) )
    {
      if ( *((_QWORD *)this + 3) )
      {
        *((_DWORD *)this + 10) = 1;
        v26 = CSingleViewShellExperience::UnstashPendingShow((__int64)this);
        *((_QWORD *)this + 8) = 0LL;
        if ( v27 == 1 )
        {
          CSingleViewShellExperience::ShowViewAsync(this, v26);
        }
      }
    }
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v41,
      v25);
    RoVariant::~RoVariant((RoVariant *)v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    v8 = 0;
  }
LABEL_19:
  SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::~OnViewPropertiesChangedBase(v41);
  return v8;
}
