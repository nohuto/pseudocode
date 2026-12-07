/*
 * XREFs of ??1CSebNotifier@@QEAA@XZ
 * Callers:
 *     ??1CPowerReferenceManager@@QEAA@XZ
 *     _CPowerReferenceManager::CPowerReferenceManager_::_1_::dtor$1
 * Callees:
 *     ?CancelDeferredSebReferenceRelease@CSebNotifier@@AEAAXXZ
 *     ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 */

void __fastcall CSebNotifier::~CSebNotifier(PTP_TIMER *this)
{
  if ( this[12] )
  {
    CSebNotifier::CancelDeferredSebReferenceRelease((CSebNotifier *)this);
    CloseThreadpoolTimer(this[12]);
    this[12] = 0LL;
  }
  CSebNotifier::PublishSebEvent((CSebNotifier *)this, 0);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
}
