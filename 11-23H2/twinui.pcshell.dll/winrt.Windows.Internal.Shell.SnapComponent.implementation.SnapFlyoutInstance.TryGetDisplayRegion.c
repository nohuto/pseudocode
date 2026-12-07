/*
 * XREFs of ?TryGetDisplayRegion@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUDisplayRegion@WindowManagement@UI@67@PEAUHMONITOR__@@AEBURect@Foundation@67@@Z
 * Callers:
 *     ?TryLoadSnapLayoutPickerExtension@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AUSnapLayoutPickerExtension@4UI@WindowsUdk@7@IPEAUHWND__@@PEAUHMONITOR__@@AEBURect@Foundation@67@W4SnapControlType@34567@W4InputDeviceKind@49WindowsUdk@7@@Z
 * Callees:
 *     ??$call@P6A?AU?$IVectorView@UWindowingEnvironment@WindowManagement@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@AEBUIWindowingEnvironmentStatics@WindowManagement@UI@45@@Z@?$factory_cache_entry@UWindowingEnvironment@WindowManagement@UI@Windows@winrt@@UIWindowingEnvironmentStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IVectorView@UWindowingEnvironment@WindowManagement@UI@Windows@winrt@@@Collections@Foundation@Windows@2@AEBUIWindowingEnvironmentStatics@WindowManagement@UI@62@@Z@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SnapFlyoutInstance_GetDisplayRegion@SnapFlyoutTelemetry@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?DisplayId@?$consume_Windows_UI_WindowManagement_IDisplayRegion2@UDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?FindAll@?$consume_Windows_UI_WindowManagement_IWindowingEnvironmentStatics@UIWindowingEnvironmentStatics@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UDisplayRegion@WindowManagement@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UDisplayRegion@WindowManagement@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowingEnvironment@WindowManagement@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowingEnvironment@WindowManagement@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetDisplayRegions@?$consume_Windows_UI_WindowManagement_IWindowingEnvironment@UIWindowingEnvironment@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsVisible@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartActivity@SnapFlyoutInstance_GetDisplayRegion@SnapFlyoutTelemetry@@QEAAXPEAUHMONITOR__@@AEBURect@Foundation@Windows@winrt@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UsingFallbackDisplayRegion@SnapFlyoutInstance_GetDisplayRegion@SnapFlyoutTelemetry@@QEAAXXZ
 *     ?VisibleDisplayRegion@SnapFlyoutInstance_GetDisplayRegion@SnapFlyoutTelemetry@@QEAAX_KAEBURect@Foundation@Windows@winrt@@@Z
 *     ?WorkAreaOffset@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WorkAreaSize@?$consume_Windows_UI_WindowManagement_IDisplayRegion@UIDisplayRegion@WindowManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::TryGetDisplayRegion(
        winrt::Windows::Foundation::IUnknown *a1,
        HMONITOR a2,
        __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  unsigned int v7; // r15d
  signed int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // r14d
  __int64 v11; // rdi
  signed int v12; // eax
  float v13; // xmm9_4
  float v14; // xmm7_4
  int v15; // xmm6_4
  int v16; // xmm0_4
  __int64 *v17; // rax
  int v18; // edx
  __int64 v20; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 (__fastcall *v25)(const struct winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics *); // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v27[6]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  __int64 v32; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+A0h] [rbp-68h] BYREF
  char v34; // [rsp+B0h] [rbp-58h]
  volatile signed __int32 *v35[40]; // [rsp+B8h] [rbp-50h] BYREF

  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"SnapFlyoutInstance_GetDisplayRegion");
  v35[0] = (volatile signed __int32 *)&SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion::`vftable';
  SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion::StartActivity(
    (SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion *)v35,
    a2,
    (const struct winrt::Windows::Foundation::Rect *)a3);
  v33[1] = v35;
  v34 = 1;
  v24 = 0LL;
  v28 = &qword_180991E38;
  _InterlockedIncrement64(&qword_180991E38);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::WindowManagement::WindowingEnvironment,winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics> )
  {
    winrt::impl::consume_Windows_UI_WindowManagement_IWindowingEnvironmentStatics<winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics>::FindAll(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::WindowManagement::WindowingEnvironment,winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics>,
      &v21);
    _InterlockedDecrement64(&qword_180991E38);
  }
  else
  {
    _InterlockedDecrement64(&qword_180991E38);
    v25 = _lambda_7ccb0e45379eda7a4635e112a63cbc6f_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::WindowManagement::WindowingEnvironment,winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics>::call<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::WindowManagement::WindowingEnvironment> (*)(winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics const &)>(
      v6,
      (__int64)&v21,
      (void (__fastcall **)(__int64, __int64 *))&v25);
  }
  v7 = 0;
  LODWORD(v22) = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 56LL))(v21, &v22);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  v9 = v24;
  while ( v7 != (_DWORD)v22 )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::WindowManagement::WindowingEnvironment>,winrt::Windows::UI::WindowManagement::WindowingEnvironment>::GetAt(
      &v21,
      &v23,
      v7);
    winrt::impl::consume_Windows_UI_WindowManagement_IWindowingEnvironment<winrt::Windows::UI::WindowManagement::IWindowingEnvironment>::GetDisplayRegions(
      &v23,
      &v26);
    v10 = 0;
    LODWORD(v25) = 0;
    v11 = v26;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)(const struct winrt::Windows::UI::WindowManagement::IWindowingEnvironmentStatics *)))(*(_QWORD *)v26 + 56LL))(
            v26,
            &v25);
    if ( v12 < 0 )
    {
      winrt::throw_hresult(v12);
    }
    while ( v10 != (_DWORD)v25 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::WindowManagement::DisplayRegion>,winrt::Windows::UI::WindowManagement::DisplayRegion>::GetAt(
        &v26,
        &v20,
        v10);
      if ( winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::IsVisible(&v20) )
      {
        v13 = *(float *)winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaOffset(
                          &v20,
                          &v29);
        v14 = *((float *)winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaOffset(
                           &v20,
                           &v30)
              + 1);
        v15 = *(_DWORD *)winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaSize(
                           &v20,
                           &v31);
        v16 = *((_DWORD *)winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion<winrt::Windows::UI::WindowManagement::IDisplayRegion>::WorkAreaSize(
                            &v20,
                            &v32)
              + 1);
        *(float *)v27 = v13;
        *(float *)&v27[1] = v14;
        v27[2] = v15;
        v27[3] = v16;
        v17 = winrt::impl::consume_Windows_UI_WindowManagement_IDisplayRegion2<winrt::Windows::UI::WindowManagement::DisplayRegion>::DisplayId(
                &v20,
                v33);
        SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion::VisibleDisplayRegion(
          (SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion *)v35,
          *v17,
          (const struct winrt::Windows::Foundation::Rect *)v27);
        if ( *(float *)a3 == v13 && *(float *)(a3 + 4) == v14 )
        {
          *(_QWORD *)a1 = v20;
          winrt::Windows::Foundation::IUnknown::add_ref(a1);
          if ( v20 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
          }
          if ( v11 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
          }
          if ( v23 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
          }
          if ( v21 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
          }
          if ( v9 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
          }
          goto LABEL_38;
        }
        if ( v13 == 0.0 && v14 == 0.0 || !v9 )
        {
          winrt::Windows::Foundation::IUnknown::operator=(
            (winrt::Windows::Foundation::IUnknown *)&v24,
            (winrt::Windows::Foundation::IUnknown *)&v20);
          v9 = v24;
        }
      }
      if ( v20 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
      }
      ++v10;
    }
    if ( v11 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
    }
    if ( v23 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
    }
    ++v7;
  }
  SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion::UsingFallbackDisplayRegion((SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion *)v35);
  *(_QWORD *)a1 = v9;
  if ( v21 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
  }
LABEL_38:
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v35,
    v18);
  SnapFlyoutTelemetry::SnapFlyoutInstance_GetDisplayRegion::~SnapFlyoutInstance_GetDisplayRegion(v35);
  return a1;
}
