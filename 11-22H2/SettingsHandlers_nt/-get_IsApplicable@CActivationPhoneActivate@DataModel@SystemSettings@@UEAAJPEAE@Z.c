/*
 * XREFs of ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180092980
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x18008F518 (-IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::get_IsApplicable(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        SystemSettings::DataModel *a2)
{
  int IsPhoneActivateApplicable; // eax
  unsigned int v3; // ebx

  IsPhoneActivateApplicable = SystemSettings::DataModel::IsPhoneActivateApplicable(a2, (unsigned __int8 *)a2);
  v3 = IsPhoneActivateApplicable;
  if ( IsPhoneActivateApplicable < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsPhoneActivateApplicable);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
