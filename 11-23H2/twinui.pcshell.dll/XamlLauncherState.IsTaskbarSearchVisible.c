/*
 * XREFs of ?IsTaskbarSearchVisible@XamlLauncherState@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCortanaNotInstalledOrDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall XamlLauncherState::IsTaskbarSearchVisible(XamlLauncherState *this, __int64 a2, __int64 a3, int *a4)
{
  char v5; // bl
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = 0;
  if ( XamlLauncherState::IsCortanaNotInstalledOrDisabledByPolicy((XamlLauncherState *)((char *)this - 24)) )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 10) == 6 || (unsigned int)(*((_DWORD *)this + 10) - 7) < 2 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 456LL))(*((_QWORD *)this + 8), &v9);
    if ( v7 >= 0 )
    {
      return v9 == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1040LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  return v5;
}
