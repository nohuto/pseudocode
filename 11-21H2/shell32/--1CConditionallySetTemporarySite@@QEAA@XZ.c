/*
 * XREFs of ??1CConditionallySetTemporarySite@@QEAA@XZ @ 0x1804DBD9C
 * Callers:
 *     _CDrivesViewCallback::_OnMapDrivePunkSite_::_1_::dtor$0 @ 0x1804DCCDC (_CDrivesViewCallback--_OnMapDrivePunkSite_--_1_--dtor$0.c)
 * Callees:
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x1804DBDF0 (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

void __fastcall CConditionallySetTemporarySite::~CConditionallySetTemporarySite(CConditionallySetTemporarySite *this)
{
  CConditionallySetTemporarySite::ClearSite(this);
}
