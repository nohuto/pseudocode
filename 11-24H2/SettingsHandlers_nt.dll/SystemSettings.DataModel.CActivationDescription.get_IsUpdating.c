/*
 * XREFs of ?get_IsUpdating@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_IsUpdating(
        SystemSettings::DataModel::CActivationDescription *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl

  v3 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 2089);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  *a2 = v3;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
