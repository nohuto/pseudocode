/*
 * XREFs of ??1CConditionallySetTemporarySite@@QEAA@XZ @ 0x1805756D8
 * Callers:
 *     _CDrivesViewCallback::_OnMapDrivePunkSite_::_1_::dtor$0 @ 0x180575DCC (_CDrivesViewCallback--_OnMapDrivePunkSite_--_1_--dtor$0.c)
 * Callees:
 *     ?ClearSite@CConditionallySetTemporarySite@@QEAAXXZ @ 0x18057572C (-ClearSite@CConditionallySetTemporarySite@@QEAAXXZ.c)
 */

void __fastcall CConditionallySetTemporarySite::~CConditionallySetTemporarySite(CConditionallySetTemporarySite *this)
{
  CConditionallySetTemporarySite::ClearSite(this);
}
