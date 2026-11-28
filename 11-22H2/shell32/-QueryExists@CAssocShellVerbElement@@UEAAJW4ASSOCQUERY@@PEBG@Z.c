/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B25B0
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180029EC0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B24E0 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802B2C4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialSkipCloudDownload@@@details@wil.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B30EC (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryExists(__int64 a1, int a2, const WCHAR *a3)
{
  __int64 v5; // rdx
  int Exists; // ebx

  Exists = CAssocElement::QueryExists(a1, a2, a3);
  if ( Exists < 0 )
  {
    if ( a2 == 393246 )
    {
      LOBYTE(v5) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CentennialSkipCloudDownload>::GetImpl'::`2'::impl,
        v5);
      return (unsigned int)CAssocShellVerbElement::WantsSkipCloudDownload((CAssocShellVerbElement *)(a1 - 8));
    }
    else if ( a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    {
      return 0;
    }
  }
  return (unsigned int)Exists;
}
