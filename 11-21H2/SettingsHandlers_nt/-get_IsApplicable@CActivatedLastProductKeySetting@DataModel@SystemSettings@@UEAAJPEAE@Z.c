/*
 * XREFs of ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800904E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18008DCD0 (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::get_IsApplicable(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // si
  unsigned int v4; // edi
  int v5; // ecx
  int v6; // ebx
  SystemSettings::DataModel::CLastProductKeySetting *v7; // rcx
  int IsErrorPresentInRegistry; // eax
  unsigned __int8 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v10 = 0;
  v4 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v6 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 498);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      if ( !v6 )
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
