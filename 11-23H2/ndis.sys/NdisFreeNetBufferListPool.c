/*
 * XREFs of NdisFreeNetBufferListPool
 * Callers:
 *     ndisUnloadPeriodicReceives
 * Callees:
 *     ??1KAcquireSpinLock@@QEAA@XZ
 *     ?ndisPplDestroyPool@@YAXPEAUPPL_POOL_HANDLE__@@K@Z
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisFreeNetBufferListPool(NDIS_HANDLE PoolHandle)
{
  KIRQL v2; // al
  NDIS_HANDLE *v3; // r9
  NDIS_HANDLE *v4; // r8
  KAcquireSpinLock v5; // [rsp+30h] [rbp-18h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x15u,
      0xFu,
      (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
      PoolHandle);
  }
  if ( PoolHandle )
  {
    v5.m_lock = (KSpinLockBase *)&qword_1C00F5E50;
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C00F5E50);
    v3 = (NDIS_HANDLE *)*((_QWORD *)PoolHandle + 9);
    if ( v3[1] != (char *)PoolHandle + 72
      || (v4 = (NDIS_HANDLE *)*((_QWORD *)PoolHandle + 10), *v4 != (char *)PoolHandle + 72) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = v4;
    KeReleaseSpinLock(&qword_1C00F5E50, v2);
    v5.m_oldIrql = -1;
    ndisPplDestroyPool((char *)PoolHandle);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0x10u,
        (LPGUID)&WPP_82356f6a26f43913dc7d269f99b45093_Traceguids,
        PoolHandle,
        *(_QWORD *)&v5.m_oldIrql,
        v5.m_lock);
    }
    KAcquireSpinLock::~KAcquireSpinLock(&v5);
  }
}
