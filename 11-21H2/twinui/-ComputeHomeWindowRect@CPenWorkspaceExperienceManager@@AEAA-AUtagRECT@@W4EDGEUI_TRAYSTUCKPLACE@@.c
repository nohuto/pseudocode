/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x18021E47C
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180224260 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000C46C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180071A88 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022332C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

int *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        __int64 a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7)
{
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // ecx
  int v14; // edi
  LANGID ThreadUILanguage; // ax
  LANGID v16; // ax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(&`wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl);
  if ( *(_BYTE *)(a1 + 652) )
  {
    v12 = (unsigned int)(a6[3] - a5);
    v13 = (a6[2] - *a6 - a4) / 2;
  }
  else if ( a3 )
  {
    v14 = a3 - 1;
    if ( v14 )
    {
      if ( v14 == 1 )
      {
        v12 = (unsigned int)(a6[3] - a5 - a7);
        v13 = a6[2] - a4 - a7;
      }
      else
      {
        ThreadUILanguage = GetThreadUILanguage();
        if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
          v13 = a7 + *a6;
        else
          v13 = a6[2] - a4 - a7;
        v12 = (unsigned int)(a6[3] - a5);
      }
    }
    else
    {
      v16 = GetThreadUILanguage();
      if ( (unsigned int)IsBiDiLocale(v16) )
        v13 = a7 + *a6;
      else
        v13 = a6[2] - a4 - a7;
      v12 = (unsigned int)(a6[1] + a7);
    }
  }
  else
  {
    v12 = (unsigned int)(a6[3] - a5 - a7);
    v13 = *a6 + a7;
  }
  *a2 = v13;
  a2[1] = v12;
  a2[3] = a5 + v12;
  a2[2] = v13 + a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v12,
    v11);
  return a2;
}
