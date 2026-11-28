/*
 * XREFs of ?get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F21C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800EB94C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EBEC4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationNonActivatedInstructions::get_Description(
        SystemSettings::DataModel::CActivationNonActivatedInstructions *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  HSTRING *v5; // r8
  int v6; // esi
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  wchar_t *v9; // rcx
  enum _SL_GENUINE_STATE v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = -2147024809;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_12;
  }
  v11 = SL_GEN_STATE_INVALID_LICENSE;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_8;
  v6 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 504);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v11);
  v3 = ActivationState;
  if ( ActivationState < 0 )
  {
LABEL_10:
    v4 = ActivationState;
    goto LABEL_11;
  }
  if ( v11 == SL_GEN_STATE_OFFLINE )
  {
    v9 = L"SystemSettings_PCSystem_ActivateWindowsLicense_ActionDescription";
    goto LABEL_9;
  }
  v9 = L"SystemSettings_Activation_ChangePK_ActionDescription";
  if ( !v6 )
LABEL_8:
    v9 = L"SystemSettings_Activation_ChangePK_Volume_ActionDescription";
LABEL_9:
  ActivationState = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, a2, v5);
  v3 = ActivationState;
  if ( ActivationState < 0 )
    goto LABEL_10;
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
