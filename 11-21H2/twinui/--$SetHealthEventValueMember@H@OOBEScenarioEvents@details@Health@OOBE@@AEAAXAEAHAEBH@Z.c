/*
 * XREFs of ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x1804252BC
 * Callers:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x180424AB4 (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180424C7C (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180425210 (--$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x180425810 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180427BB0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _DWORD *a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18054FD70,
    168,
    (bool *)&qword_18054FE35 + 3,
    (bool *)&qword_18054FE35 + 4,
    L"Health");
  result = *a3;
  if ( (_DWORD)result != *a2 )
  {
    *a2 = result;
    BYTE3(qword_18054FE35) = 1;
    return OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
             v5,
             &byte_18054FD70,
             v6,
             (char *)&qword_18054FE35 + 3,
             (char *)&qword_18054FE35 + 4);
  }
  return result;
}
