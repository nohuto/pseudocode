/*
 * XREFs of ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F33A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800EB94C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EBEC4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800EF660 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800EF69C (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProductId::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProductId *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // edi
  enum _SL_GENUINE_STATE *Current; // rax
  SystemSettings::DataModel::CActivationStateSingleton *v6; // rsi
  int ActivationState; // eax
  bool v9; // [rsp+48h] [rbp+10h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v11 = SL_GEN_STATE_IS_GENUINE;
  v4 = 0;
  v10 = 0;
  v9 = 0;
  *a2 = 0;
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v6 = (SystemSettings::DataModel::CActivationStateSingleton *)Current;
  if ( Current )
  {
    ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v11);
    v4 = ActivationState;
    if ( ActivationState < 0
      || (ActivationState = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(v6, &v10),
          v4 = ActivationState,
          ActivationState < 0)
      || (ActivationState = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(v6, &v9),
          v4 = ActivationState,
          ActivationState < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ActivationState);
    }
    else
    {
      v4 = 0;
      if ( !v10 && !v9 && (v11 || !*((_DWORD *)v6 + 469)) )
        v2 = 1;
      *a2 = v2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
