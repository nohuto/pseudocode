/*
 * XREFs of ?TryAcquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAA_NW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 * Callers:
 *     ?Acquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 */

char __fastcall Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::TryAcquire(
        Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER> *a1,
        int a2)
{
  char v2; // bl
  KLockHolder v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v6.m_State = Unlocked;
  v6.m_Lock = &a1->m_lock;
  v6.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v6);
  if ( KeReadStateEvent(&a1->m_isUnowned.m_event) )
  {
    KeClearEvent(&a1->m_isUnowned.m_event);
    a1->m_owner = a2;
    v2 = 1;
  }
  KLockHolder::~KLockHolder(&v6);
  return v2;
}
