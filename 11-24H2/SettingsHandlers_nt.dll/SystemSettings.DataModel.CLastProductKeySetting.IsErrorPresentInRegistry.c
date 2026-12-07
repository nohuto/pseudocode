/*
 * XREFs of ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z
 * Callers:
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rcx
  unsigned __int8 v5; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v8 = HIDWORD(this);
  v2 = 0;
  v7 = 0;
  if ( a2 )
  {
    if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
      || (SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
          (int)SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(v4, &v7, 0LL) < 0)
      || (v5 = 1, v7 >= 0) )
    {
      v5 = 0;
    }
    *a2 = v5;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
