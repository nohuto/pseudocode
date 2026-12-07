/*
 * XREFs of ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisInitializeMiniportRestartAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisRestartProtocolInner@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?resize@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 *     WPP_RECORDER_SF_ZqD
 *     WPP_RECORDER_SF_Zqq
 */

void __fastcall ndisRestartProtocol(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct NDIS_BIND_PROTOCOL_LINK *a2,
        struct NDIS_RESTART_INFORMATION *a3)
{
  unsigned __int64 v3; // rdi
  _NDIS_PROTOCOL_BLOCK *RunningDriver; // r14
  __int64 m_numElements; // rax
  struct _NDIS_OPEN_BLOCK *v9; // r14
  KPushLock *p_m_lock; // r14
  Rtl::KString *value; // rdx
  __int64 v12; // r8
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v19[8]; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  v3 = 0LL;
  RunningDriver = a2->BindDriver._p->_t.RunningDriver;
  if ( !a3->Attributes.Oid )
  {
    ndisInitializeMiniportRestartAttributes(a1, a3);
  }
  if ( RunningDriver->MajorNdisVersion >= 6u )
  {
    m_numElements = a2->BindState.m_bindContext.m_numElements;
    v20 = m_numElements;
    while ( v3 != m_numElements )
    {
      if ( v3 >= a2->BindState.m_bindContext.m_numElements )
      {
        __fastfail(5u);
      }
      v9 = (struct _NDIS_OPEN_BLOCK *)a2->BindState.m_bindContext._p[v3];
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x14u,
          (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v9);
      }
      ndisRestartProtocolInner(v9, a3);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zqq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)a2,
          0x1Cu,
          0x15u,
          (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
          &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
          a2->BindState.Miniport,
          v9);
      }
      m_numElements = v20;
      ++v3;
    }
    p_m_lock = &a1->BindEngine.m_lock;
LABEL_14:
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    a2->BindState.m_actualPauseState = DatapathRunning;
    goto LABEL_15;
  }
  a2->BindDriver._p->_t.NeedsBindCompleteEvent = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0x1Cu,
      0x16u,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length,
      a2->BindState.Miniport);
  }
  v13 = ndisBindLegacyProtocol(a1, RunningDriver, a2);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ZqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2->BindDriver._p,
      v12,
      0x17u,
      MessageGuid,
      &a2->BindDriver._p->_t.Name.__ptr_.__value_->Length);
  }
  p_m_lock = &a1->BindEngine.m_lock;
  if ( !v13 )
  {
    goto LABEL_14;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  Rtl::KArray<void *,1>::resize(&a2->BindState.m_bindContext.m_bufferSize, v14, v15, v16);
  a2->BindState.m_LastErrorCode = v13;
  if ( Ndis::BindState::SetBinding(&a2->BindState, BindingDisabled, Reason_LastBindAttemptFailed)
    && (unsigned __int8)byte_1C00F5443 >= 4u
    && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v19 = v13;
    WPP_RECORDER_SF_LZq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2->BindDriver._p->_t.Name.__ptr_.__value_,
      v17,
      0x18u,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      *(_QWORD *)v19,
      a2->BindDriver._p->_t.Name.__ptr_.__value_,
      a2->BindState.Miniport);
  }
  if ( Ndis::BindState::SetSource(&a2->BindState, RemoveBindSource, UnsolicitedOpen)
    && (unsigned __int8)byte_1C00F5443 >= 4u )
  {
    value = a2->BindDriver._p->_t.Name.__ptr_.__value_;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)value,
        0x1Cu,
        0x19u,
        (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
        &value->Length,
        a2->BindState.Miniport);
    }
  }
LABEL_15:
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)value);
}
