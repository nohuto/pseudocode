/*
 * XREFs of ?ResolveLayoutBindings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@@Z
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_986e623d0ce256a5f32fdc507965e6c2__Windows::Internal::CNoResult_::Run
 * Callees:
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 *     ??1LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ??1LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 *     ?ProcessLayoutBindings@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAAXPEAUHSTRING__@@V1ShellPlacementTelemetry@Logging@3@@Z
 *     ?StartActivity@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEB_W@Z
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreativeFramework::TargetedContentLayoutHelpers::ResolveLayoutBindings(
        CreativeFramework::TargetedContentLayoutHelpers *this,
        HSTRING a2)
{
  const wchar_t *StringRawBuffer; // rbx
  struct WindowsUdk::UI::StartScreen::IStartScreenManagerExtensionStatics **v4; // rdx
  wil *v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // [rsp+0h] [rbp-328h] BYREF
  unsigned int v9; // [rsp+20h] [rbp-308h]
  _BYTE v10[96]; // [rsp+30h] [rbp-2F8h] BYREF
  signed __int32 v11[80]; // [rsp+90h] [rbp-298h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+1D0h] [rbp-158h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, 0LL);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
  v12[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *)v12,
    StringRawBuffer);
  try
  {
    CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::LayoutResolver(
      (CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *)v10,
      v4);
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v11,
      (__int64)v12);
    *(_QWORD *)v11 = &CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::`vftable';
    CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessLayoutBindings(
      (__int64)v10,
      (HSTRING)this,
      v11);
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v12,
      0);
    CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::~LayoutResolver((CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *)v10);
    CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::~LayoutResolver(v12);
    result = 0LL;
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v5, &v8, v6);
    wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v12,
      v9);
    CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::~LayoutResolver(v12);
    return v9;
  }
  return result;
}
