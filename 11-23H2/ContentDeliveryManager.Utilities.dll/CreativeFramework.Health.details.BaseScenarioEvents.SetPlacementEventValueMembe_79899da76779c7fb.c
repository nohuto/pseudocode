/*
 * XREFs of ??$SetPlacementEventValueMember@_K@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEA_KAEB_K@Z
 * Callers:
 *     ??$SetEventValue@$08$$V@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXXZ
 *     ??$SetEventValue@$09I_K@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXI_K@Z
 * Callees:
 *     ??$WriteInfo@UPlacementReportedInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUPlacementReportedInfo@123@AEA_N2PEBG@Z
 *     ?EnsurePlacementReportedInfoRead@BaseScenarioEvents@details@Health@CreativeFramework@@IEAAXXZ
 */

int __fastcall CreativeFramework::Health::details::BaseScenarioEvents::SetPlacementEventValueMember<unsigned __int64>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  HKEY v6; // r8
  __int64 v7; // rax

  CreativeFramework::Health::details::BaseScenarioEvents::EnsurePlacementReportedInfoRead((CreativeFramework::Health::details::BaseScenarioEvents *)a1);
  v7 = *a3;
  if ( *a3 != *a2 )
  {
    *a2 = v7;
    *(_BYTE *)(a1 + 251) = 1;
    LODWORD(v7) = CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::PlacementReportedInfo>(
                    a1,
                    (const BYTE *)(a1 + 104),
                    v6,
                    (_BYTE *)(a1 + 251),
                    (_BYTE *)(a1 + 252));
  }
  return v7;
}
