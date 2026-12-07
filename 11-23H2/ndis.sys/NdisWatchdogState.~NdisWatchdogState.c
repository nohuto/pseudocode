/*
 * XREFs of ??1NdisWatchdogState@@QEAA@XZ
 * Callers:
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?Disarm@NdisWatchdogState@@QEAAXXZ
 */

void __fastcall NdisWatchdogState::~NdisWatchdogState(_KEVENT *this)
{
  _LIST_ENTRY *p_WaitListHead; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  KLockHolder v5; // [rsp+20h] [rbp-28h] BYREF

  NdisWatchdogState::Disarm(this);
  v5.m_State = Unlocked;
  v5.m_Lock = (KPushLockBase *)&g_ndisWatchdogLock;
  v5.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v5);
  p_WaitListHead = &this[11].Header.WaitListHead;
  Flink = p_WaitListHead->Flink;
  if ( p_WaitListHead->Flink->Blink != p_WaitListHead || (Blink = p_WaitListHead->Blink, Blink->Flink != p_WaitListHead) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  KLockHolder::~KLockHolder(&v5);
}
