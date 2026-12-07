/*
 * XREFs of ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::get_IsApplicable(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // ebx
  int v5; // ecx
  enum _SL_GENUINE_STATE *Current; // rax
  SystemSettings::DataModel::CLastProductKeySetting *v7; // rcx
  int IsErrorPresentInRegistry; // eax
  unsigned __int8 v10; // [rsp+38h] [rbp+10h] BYREF
  enum _SL_GENUINE_STATE v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v11 = SL_GEN_STATE_INVALID_LICENSE;
  v10 = 0;
  v4 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v11);
      if ( v11 == SL_GEN_STATE_IS_GENUINE )
      {
        IsErrorPresentInRegistry = SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(v7, &v10);
        v4 = IsErrorPresentInRegistry;
        if ( IsErrorPresentInRegistry < 0 )
        {
          v5 = IsErrorPresentInRegistry;
          goto LABEL_3;
        }
        v2 = v10;
      }
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v4 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
