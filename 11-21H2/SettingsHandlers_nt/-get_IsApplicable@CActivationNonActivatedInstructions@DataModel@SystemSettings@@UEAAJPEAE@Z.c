/*
 * XREFs of ?get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180090900
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationNonActivatedInstructions::get_IsApplicable(
        SystemSettings::DataModel::CActivationNonActivatedInstructions *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // di
  int v4; // ebx

  v3 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
    || (v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 498),
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0),
        ((v4 - 1) & 0xFFFFFFFD) == 0) )
  {
    v3 = 1;
  }
  *a2 = v3;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
