/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ
 */

__int64 __fastcall CAssocShellVerbElement::QueryExists(__int64 a1, int a2, const WCHAR *a3)
{
  int Exists; // ebx
  __int64 v6; // r8
  int *v7; // r9

  Exists = CAssocElement::QueryExists(a1, a2, a3);
  if ( Exists < 0 )
  {
    if ( a2 == 393246 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::GetImpl'::`2'::impl,
        1u,
        v6,
        v7);
      return (unsigned int)CAssocShellVerbElement::WantsSkipCloudDownload((CAssocShellVerbElement *)(a1 - 8));
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    {
      return 0;
    }
  }
  return (unsigned int)Exists;
}
