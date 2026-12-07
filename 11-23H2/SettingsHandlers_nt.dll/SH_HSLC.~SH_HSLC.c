/*
 * XREFs of ??1SH_HSLC@@QEAA@XZ
 * Callers:
 *     _CLicensingPage::Activate_::_1_::dtor$0
 *     _SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall SH_HSLC::~SH_HSLC(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    SLClose(v2);
    *this = 0LL;
  }
}
