/*
 * XREFs of ?get_IsApplicable@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180090750
 * Callers:
 *     ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800907B0 (-get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::get_IsApplicable(
        SystemSettings::DataModel::CActivationChangePK *this,
        unsigned __int8 *a2)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned __int8 v4; // di
  int v5; // ebx

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v4 = 0;
  if ( !Current || (v5 = *((_DWORD *)Current + 492), CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0), v5 != 1) )
    v4 = 1;
  *a2 = v4;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
