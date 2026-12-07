/*
 * XREFs of ?Deregister@MINIPORT_HOOK_DRIVER@@QEAAPEAXXZ
 * Callers:
 *     ?DeregisterAsync@MINIPORT_HOOK_DRIVER@@AEAAXXZ
 *     ?ndisMpHookNmrClientDetachProvider@@YAJPEAX@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?WaitForAllHookedDriversToDeregister@MINIPORT_HOOK_DRIVER@@AEAAXXZ
 */

unsigned __int64 __fastcall MINIPORT_HOOK_DRIVER::Deregister(_EX_RUNDOWN_REF *this)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 Count; // rbx
  KLockHolder v5; // [rsp+20h] [rbp-28h] BYREF

  MINIPORT_HOOK_DRIVER::WaitForAllHookedDriversToDeregister(this);
  v2 = 0LL;
  v5.m_Lock = (KPushLockBase *)&g_MiniportHookDriversLock;
  v5.m_State = Unlocked;
  v5.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v5);
  if ( LOBYTE(this->Count) )
  {
    Count = this[2].Count;
    LOBYTE(this->Count) = 0;
    ExReInitializeRundownProtection(this + 1);
    this[3].Count = 0LL;
    this[2].Count = 0LL;
    *(_OWORD *)&this[4].Count = 0LL;
    *(_OWORD *)&this[6].Count = 0LL;
    this[8].Count = 0LL;
    KLockHolder::ReleaseExclusive(&v5);
    v2 = Count;
  }
  KLockHolder::~KLockHolder(&v5);
  return v2;
}
