/*
 * XREFs of ?HideSearchWithArgs@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncherState::HideSearchWithArgs(XamlLauncherState *this, HSTRING a2, __int64 a3, int *a4)
{
  int v7; // eax
  int *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((_DWORD *)this + 10) == 7 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 456LL))(*((_QWORD *)this + 8), &v10);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1195LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v7);
    }
    else if ( !v10 )
    {
      XamlLauncherState::PostCortanaOrSearchVisibility((XamlLauncherState *)((char *)this - 24), 0, 0LL, v8);
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING))(**((_QWORD **)this + 8) + 96LL))(*((_QWORD *)this + 8), a2);
}
