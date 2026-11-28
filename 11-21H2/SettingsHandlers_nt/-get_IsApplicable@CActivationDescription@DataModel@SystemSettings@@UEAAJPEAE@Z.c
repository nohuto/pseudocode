/*
 * XREFs of ?get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180090850
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_IsApplicable(
        SystemSettings::DataModel::CActivationDescription *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  unsigned __int8 v5; // al

  v2 = 0;
  if ( a2 )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 498);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v4 || (v5 = 1, v4 == 3) )
      v5 = 0;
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
