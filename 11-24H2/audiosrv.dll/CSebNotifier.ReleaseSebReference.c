/*
 * XREFs of ?ReleaseSebReference@CSebNotifier@@QEAAXXZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCSebReference@@@std@@EEAAXXZ
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 *     ?ScheduleDeferredSebReferenceRelease@CSebNotifier@@AEAAJXZ
 */

void __fastcall CSebNotifier::ReleaseSebReference(CSebNotifier *this)
{
  bool v2; // zf

  std::_Mutex_base::lock((CSebNotifier *)((char *)this + 8));
  v2 = (*(_DWORD *)this)-- == 1;
  if ( v2 && (int)CSebNotifier::ScheduleDeferredSebReferenceRelease(this) < 0 )
  {
    CSebNotifier::PublishSebEvent(this, 0);
  }
  _Mtx_unlock((CSebNotifier *)((char *)this + 8));
}
