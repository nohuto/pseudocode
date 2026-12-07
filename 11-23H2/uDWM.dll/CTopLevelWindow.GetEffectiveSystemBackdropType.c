/*
 * XREFs of ?GetEffectiveSystemBackdropType@CTopLevelWindow@@AEBA?AW4SYSTEMBACKDROP_TYPE@@XZ
 * Callers:
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MicaDefaultBackdrop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CTopLevelWindow::GetEffectiveSystemBackdropType(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 752);
  if ( !v4 )
  {
    return 1LL;
  }
  result = *(unsigned int *)(v4 + 204);
  if ( (_DWORD)result )
  {
    return result;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MicaDefaultBackdrop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MicaDefaultBackdrop>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !*(_QWORD *)(a1 + 520) )
  {
    return 1LL;
  }
  return (unsigned int)(CTopLevelWindow::HasRenderedBorder(*(_DWORD *)(a1 + 624)) != 0) + 1;
}
