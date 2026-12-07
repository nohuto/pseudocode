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
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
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
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, struct IInspectable **); // rdi
  int v13; // eax
  char v14; // di
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  int Size; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, struct IInspectable **); // rdi
  int v20; // eax
  char v21; // di
  _QWORD *v22; // rbx
  __int64 v23; // rcx
  int Boolean; // eax
  int v25; // edx
  __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  int v30; // r8d
  int v31[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v32; // [rsp+28h] [rbp-D8h]
  _QWORD *v33; // [rsp+30h] [rbp-D0h] BYREF
  struct IInspectable *v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+50h] [rbp-B0h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v40[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
  v5 = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"OnViewPropertiesChangedBase");
  v40[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::`vftable';
  SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::StartActivity(
    (SingleViewExperienceTelemetry::OnViewPropertiesChangedBase *)v40,
    v5,
    StringRawBuffer);
  *(_QWORD *)v31 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v31);
  v7 = v6(a2, v31);
  v8 = v7;
  if ( v7 < 0 )
  {
    v27 = (unsigned int)v7;
    v28 = 580LL;
    goto LABEL_19;
  }
  if ( !*(_QWORD *)v31 )
  {
    v8 = -2147467259;
    v27 = 2147500037LL;
    v28 = 582LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)v27);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v31);
    goto LABEL_17;
  }
  v9 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = *(_QWORD *)v31;
  *(_QWORD *)v31 = v9;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v31);
  v35 = 0LL;
  v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
          &v35);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      587LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
  }
  else
  {
    v36 = 0LL;
    v37 = 0;
    *(_QWORD *)((char *)this + 44) = 0LL;
    v11 = v35;
    v12 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v35 + 48LL);
    v33 = &v36;
    v34 = 0LL;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"desiredSize", 0xCu, 0xBu);
    v13 = v12(v11, v39, &v34);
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
    v39 = 0LL;
    v15 = v33;
    RoVariant::RoVariant((RoVariant *)v31, v34);
    v16 = *v15;
    *v15 = *(_QWORD *)v31;
    *(_QWORD *)v31 = v16;
    LODWORD(v16) = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v32;
    v32 = v16;
    RoVariant::~RoVariant((RoVariant *)v31);
    if ( v14 )
    {
      v33 = v36;
      LODWORD(v34) = v37;
      Size = RoVariant::Accessor::GetSize(
               (RoVariant::Accessor *)&v33,
               (CSingleViewShellExperience *)((char *)this + 44));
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
    v18 = v35;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)v35 + 48LL);
    v33 = &v36;
    v34 = 0LL;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"fullScreen", 0xBu, 0xAu);
    v20 = v19(v18, v39, &v34);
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
    v39 = 0LL;
    v22 = v33;
    RoVariant::RoVariant((RoVariant *)v31, v34);
    v23 = *v22;
    *v22 = *(_QWORD *)v31;
    *(_QWORD *)v31 = v23;
    LODWORD(v23) = *((_DWORD *)v22 + 2);
    *((_DWORD *)v22 + 2) = v32;
    v32 = v23;
    RoVariant::~RoVariant((RoVariant *)v31);
    if ( v21 )
    {
      v33 = v36;
      LODWORD(v34) = v37;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v33, (unsigned __int8 *)this + 52);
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
        v29 = CSingleViewShellExperience::UnstashPendingShow((__int64)this);
        *((_QWORD *)this + 8) = 0LL;
        if ( v30 == 1 )
        {
          CSingleViewShellExperience::ShowViewAsync(this, v29);
        }
      }
    }
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v40,
      v25);
    v8 = 0;
    RoVariant::~RoVariant((RoVariant *)&v36);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v35);
LABEL_17:
  SingleViewExperienceTelemetry::OnViewPropertiesChangedBase::~OnViewPropertiesChangedBase(v40);
  return v8;
}
