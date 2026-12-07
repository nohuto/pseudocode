/*
 * XREFs of ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 * Callers:
 *     ?get_Description@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 487);
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
