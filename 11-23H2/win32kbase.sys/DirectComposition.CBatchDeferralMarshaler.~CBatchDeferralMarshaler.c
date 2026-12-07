/*
 * XREFs of ??1CBatchDeferralMarshaler@DirectComposition@@MEAA@XZ
 * Callers:
 *     ??_ECBatchDeferralMarshaler@DirectComposition@@MEAAPEAXI@Z
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 */

void __fastcall DirectComposition::CBatchDeferralMarshaler::~CBatchDeferralMarshaler(
        DirectComposition::CBatchDeferralMarshaler *this)
{
  DirectComposition::CEvent *v1; // rcx

  *(_QWORD *)this = &DirectComposition::CBatchDeferralMarshaler::`vftable';
  v1 = (DirectComposition::CEvent *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    DirectComposition::CEvent::`scalar deleting destructor'(v1);
  }
}
