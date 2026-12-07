/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z
 * Callers:
 *     ?_OnViewChangedHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?_OnViewChangedHandler@SearchAppExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@3456@@Z
 *     ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z
 *     ?PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@CControlCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     ?PostTargetedMessage@CToastCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z
 *     _lambda_1888c9d7a439d9ca514d27335cf749bb_::operator()
 *     _lambda_366d32c7985cad6be2686e905051f209_::operator()
 *     _lambda_5384bb77a032ee15e026d6375920cb0d_::operator()
 *     _lambda_5681b96979f4595f6088ea884d9c2678_::_lambda_invoker_cdecl_
 *     _lambda_65ec20363d565d1e2da0db1fb00f3b21_::operator()
 *     _lambda_6699240da0a68d9d394aec2180beabac_::_lambda_invoker_cdecl_
 *     _lambda_e6bda910243bda3f95cfe3ad59ff6323_::_lambda_invoker_cdecl_
 *     _lambda_f6905a9ca7d137af961aa077b7ca39b8_::operator()
 *     _lambda_f7729cf07ac1cf5d574dc5881a9cd216_::operator()
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        __int64 (__fastcall ***this)(ExperienceManagerUtils *, GUID *, LPVOID *),
        struct IUnknown *a2,
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(this, a2, 0LL, a3);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
