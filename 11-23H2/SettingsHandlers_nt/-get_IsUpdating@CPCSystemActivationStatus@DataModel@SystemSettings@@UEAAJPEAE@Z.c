/*
 * XREFs of ?get_IsUpdating@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800931C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::get_IsUpdating(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl

  v3 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 2024);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  *a2 = v3;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
