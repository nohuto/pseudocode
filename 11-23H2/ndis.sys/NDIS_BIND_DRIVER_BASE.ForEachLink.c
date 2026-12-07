/*
 * XREFs of ?ForEachLink@NDIS_BIND_DRIVER_BASE@@QEAAXP6AXPEAUNDIS_BIND_LINK_BASE@@@Z@Z
 * Callers:
 *     ?SetRunningDriverIsReady@NDIS_BIND_DRIVER_BASE@@IEAAX_NW4CallRunMode@@@Z
 *     _lambda_9f85fcd2040f04b850747010404e3e47_::_lambda_invoker_cdecl_
 *     NdisFRetryAttach
 *     NdisReEnumerateProtocolBindings
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireShared@KLockHolder@@QEAAXXZ
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ReleaseShared@KLockHolder@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall NDIS_BIND_DRIVER_BASE::ForEachLink(NDIS_BIND_DRIVER_BASE *this, void (__fastcall *a2)(_LIST_ENTRY *))
{
  _LIST_ENTRY *p_BindLinks; // rsi
  _LIST_ENTRY *i; // rbx
  _LIST_ENTRY *Flink; // rdi
  KLockHolder v7; // [rsp+20h] [rbp-28h] BYREF

  v7.m_State = Unlocked;
  v7.m_Lock = (KPushLockBase *)(qword_1C00F5728 + 8);
  v7.m_Region.m_Entered = 0;
  KLockHolder::AcquireShared(&v7);
  p_BindLinks = &this->BindLinks;
  for ( i = p_BindLinks->Flink; i != p_BindLinks; i = i->Flink )
  {
    Flink = i[-4].Flink;
    if ( LODWORD(Flink[95].Flink) && ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)i[-4].Flink, 0x20u) )
    {
      KLockHolder::ReleaseShared(&v7);
      a2(i - 4);
      KLockHolder::AcquireShared(&v7);
      ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)Flink, 0x20u);
    }
  }
  KLockHolder::~KLockHolder(&v7);
}
