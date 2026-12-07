/*
 * XREFs of ??1BaseScenarioEvents@details@Health@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_EBaseScenarioEvents@details@Health@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UPlacementReportedInfo@details@Health@CreativeFramework@@@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXAEAUHealthInfoHeader@123@AEAUPlacementReportedInfo@123@AEA_N2PEBG@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Health::details::BaseScenarioEvents::~BaseScenarioEvents(
        CreativeFramework::Health::details::BaseScenarioEvents *this,
        __int64 a2,
        HKEY a3)
{
  HKEY v4; // r8
  HKEY v5; // r8

  *(_QWORD *)this = &CreativeFramework::Health::details::BaseScenarioEvents::`vftable';
  CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::HealthTrackingInfo>(
    (__int64)this,
    (const BYTE *)this + 8,
    a3,
    (_BYTE *)this + 249,
    (_BYTE *)this + 250);
  CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::PlacementReportedInfo>(
    (__int64)this,
    (const BYTE *)this + 104,
    v4,
    (_BYTE *)this + 251,
    (_BYTE *)this + 252);
  CreativeFramework::Health::details::BaseScenarioEvents::WriteInfo<CreativeFramework::Health::details::HealthEvaluationInfo>(
    (__int64)this,
    (const BYTE *)this + 144,
    v5,
    (_BYTE *)this + 253,
    (_BYTE *)this + 254);
  std::wstring::_Tidy((const void **)this + 27, 1, 0LL);
  std::wstring::_Tidy((const void **)this + 23, 1, 0LL);
}
