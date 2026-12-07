/*
 * XREFs of ?get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetIsProductKeyChangeDisabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::get_IsApplicable(
        SystemSettings::DataModel::CActivationChangePK *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v6; // eax
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v8 = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  if ( !Current )
  {
    goto LABEL_5;
  }
  v6 = SystemSettings::DataModel::CActivationStateSingleton::GetIsProductKeyChangeDisabled(Current, &v8);
  v4 = v6;
  if ( v6 >= 0 )
  {
    if ( v8 == 1 )
    {
LABEL_6:
      *a2 = v2;
      goto LABEL_7;
    }
LABEL_5:
    v2 = 1;
    goto LABEL_6;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
