/*
 * XREFs of ?UpdateBindingsWorkItem@BindEngine@Ndis@@AEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 */

void __fastcall Ndis::BindEngine::UpdateBindingsWorkItem(Ndis::BindEngine *this)
{
  KWaitEvent *m_removeReadyEvent; // rbx
  KLockHolder v3; // [rsp+20h] [rbp-28h] BYREF

  v3.m_State = Unlocked;
  this->m_bindThread = KeGetCurrentThread();
  v3.m_Lock = &this->m_lock;
  v3.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v3);
  Ndis::BindEngine::UpdateBindings(this, (struct KLockThisExclusive *)&v3);
  m_removeReadyEvent = this->m_removeReadyEvent;
  KLockHolder::ReleaseExclusive(&v3);
  if ( m_removeReadyEvent )
  {
    KeSetEvent(&this->m_removeReadyEvent->m_event, 0, 0);
  }
  KLockHolder::~KLockHolder(&v3);
}
