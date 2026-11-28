/*
 * XREFs of ?get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800929C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x18008C274 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationNonActivatedInstructions::get_IsApplicable(
        SystemSettings::DataModel::CActivationNonActivatedInstructions *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v3; // ebx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  enum _SL_GENUINE_STATE v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v8 = SL_GEN_STATE_INVALID_LICENSE;
  v3 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_5;
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v8);
  v3 = ActivationState;
  if ( ActivationState >= 0 )
  {
    if ( ((v8 - 1) & 0xFFFFFFFD) != 0 )
    {
LABEL_6:
      *a2 = v2;
      goto LABEL_7;
    }
LABEL_5:
    v2 = 1;
    goto LABEL_6;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ActivationState);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
