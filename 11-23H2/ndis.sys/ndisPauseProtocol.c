/*
 * XREFs of ?ndisPauseProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisPauseProtocolInner@@YAXPEAU_NDIS_OPEN_BLOCK@@K@Z
 *     ?ndisUnbindEachProtocolOpenOnMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     WPP_RECORDER_SF_Zqq
 */

void __fastcall ndisPauseProtocol(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_PROTOCOL_LINK *a2)
{
  __int64 m_numElements; // r14
  unsigned __int64 i; // rdi
  struct _NDIS_OPEN_BLOCK *v6; // rbp
  struct _NDIS_MINIPORT_BLOCK *v7; // rdx

  if ( a2->BindDriver._p->_t.RunningDriver->MajorNdisVersion < 6u )
  {
    ndisUnbindEachProtocolOpenOnMiniport(a1, a2);
  }
  else
  {
    m_numElements = a2->BindState.m_bindContext.m_numElements;
    for ( i = 0LL; i != m_numElements; ++i )
    {
      if ( i >= a2->BindState.m_bindContext.m_numElements )
      {
        __fastfail(5u);
      }
      v6 = (struct _NDIS_OPEN_BLOCK *)a2->BindState.m_bindContext._p[i];
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x12u,
          (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v6);
      }
      ndisPauseProtocolInner(v6);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x13u,
          (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v6);
      }
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  a2->BindState.m_actualPauseState = DatapathPaused;
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v7);
}
