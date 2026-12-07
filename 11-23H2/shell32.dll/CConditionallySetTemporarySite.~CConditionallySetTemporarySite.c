/*
 * XREFs of ??1CConditionallySetTemporarySite@@QEAA@XZ
 * Callers:
 *     _CDrivesViewCallback::_OnMapDrivePunkSite_::_1_::dtor$0
 * Callees:
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ
 */

void __fastcall CConditionallySetTemporarySite::~CConditionallySetTemporarySite(CConditionallySetTemporarySite *this)
{
  CConditionallySetTemporarySite::ClearSite(this);
}
