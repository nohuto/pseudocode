/*
 * XREFs of ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCortanaNotInstalledOrDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall XamlLauncherState::IsFindInStartVisible(XamlLauncherState *this, __int64 a2, __int64 a3, int *a4)
{
  char v5; // bl
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v23; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = 0;
  if ( !XamlLauncherState::IsCortanaNotInstalledOrDisabledByPolicy((XamlLauncherState *)((char *)this - 24)) )
  {
    v6 = *((_DWORD *)this + 10);
    if ( v6 > 10 )
    {
      v16 = v6 - 12;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 4;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                v21 = v20 - 1;
                if ( v21 )
                {
                  if ( (unsigned int)(v21 - 1) > 1 )
                  {
                    return v5;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if ( v6 != 10 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                v12 = v11 - 1;
                if ( !v12 || (v13 = v12 - 1) == 0 )
                {
                  v15 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 456LL))(
                          *((_QWORD *)this + 8),
                          &v23);
                  if ( v15 >= 0 )
                  {
                    return v23 != 0;
                  }
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1007LL,
                    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
                    (const char *)(unsigned int)v15);
                  return v5;
                }
                if ( v13 != 2 )
                {
                  return v5;
                }
              }
            }
          }
        }
      }
    }
    return 1;
  }
  return 0;
}
