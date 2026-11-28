/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180429F88
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x180429674 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180429840 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180429DD4 (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x18042A3BC (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x18042C5A0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

char __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _BYTE *a2,
        char *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  char result; // al

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18054BD20,
    168,
    (bool *)&qword_18054BDE5 + 3,
    (bool *)&qword_18054BDE5 + 4,
    L"Health");
  result = *a3;
  if ( *a3 != *a2 )
  {
    *a2 = result;
    BYTE3(qword_18054BDE5) = 1;
    return OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
             v5,
             &byte_18054BD20,
             v6,
             (char *)&qword_18054BDE5 + 3,
             (char *)&qword_18054BDE5 + 4);
  }
  return result;
}
