/*
 * XREFs of ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?resize@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 *     WPP_RECORDER_SF_ZqD
 */

void __fastcall ndisBindProtocol(struct _NDIS_MINIPORT_BLOCK *a1, Ndis::BindState *this)
{
  void *m_AdditionalContext; // rdx
  struct _NDIS_PROTOCOL_BLOCK *v5; // r15
  __int64 v6; // r8
  int v7; // r12d
  KPushLock *p_m_lock; // r15
  unsigned __int16 *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 v15; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v17[8]; // [rsp+28h] [rbp-30h]
  struct _NDIS_PROTOCOL_BLOCK *v18; // [rsp+68h] [rbp+10h]

  m_AdditionalContext = this[1].m_AdditionalContext;
  v5 = (struct _NDIS_PROTOCOL_BLOCK *)*((_QWORD *)m_AdditionalContext + 5);
  v18 = v5;
  if ( v5->MajorNdisVersion < 6u )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)m_AdditionalContext,
        0x1Cu,
        0x20u,
        (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
        *((unsigned __int16 **)m_AdditionalContext + 3),
        this->Miniport);
    }
    this->PretendBindingActive = 1;
    p_m_lock = &a1->BindEngine.m_lock;
LABEL_7:
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    if ( v18->MajorNdisVersion < 6u )
    {
      if ( Ndis::BindState::SetPause(this, DatapathRunning, PauseReason_InitialPause)
        && (unsigned __int8)byte_1C00F5443 >= 4u )
      {
        Miniport = this->Miniport;
        v9 = (unsigned __int16 *)*((_QWORD *)this[1].m_AdditionalContext + 3);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = 36;
          goto LABEL_29;
        }
      }
    }
    else if ( Ndis::BindState::SetPause(this, DatapathRunning, PauseReason_InitialPause)
           && (unsigned __int8)byte_1C00F5443 >= 4u )
    {
      Miniport = this->Miniport;
      v9 = (unsigned __int16 *)*((_QWORD *)this[1].m_AdditionalContext + 3);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v15 = 35;
        goto LABEL_29;
      }
    }
    goto LABEL_10;
  }
  *((_BYTE *)m_AdditionalContext + 1) = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)m_AdditionalContext,
      0x1Cu,
      0x1Eu,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      *((unsigned __int16 **)this[1].m_AdditionalContext + 3),
      this->Miniport);
  }
  v7 = ndisBindNdis6Protocol(a1, v5);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ZqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)this[1].m_AdditionalContext,
      v6,
      0x1Fu,
      MessageGuid,
      *((unsigned __int16 **)this[1].m_AdditionalContext + 3));
  }
  p_m_lock = &a1->BindEngine.m_lock;
  if ( !v7 )
  {
    goto LABEL_7;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  Rtl::KArray<void *,1>::resize(&this->m_bindContext.m_bufferSize, v10, v11, v12);
  this->m_LastErrorCode = v7;
  if ( Ndis::BindState::SetBinding(this, BindingDisabled, Reason_LastBindAttemptFailed)
    && (unsigned __int8)byte_1C00F5443 >= 4u
    && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = v7;
    WPP_RECORDER_SF_LZq(
      WPP_GLOBAL_Control->AutoLogContext,
      *((_QWORD *)this[1].m_AdditionalContext + 3),
      v13,
      0x21u,
      (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
      *(_QWORD *)v17,
      *((_QWORD *)this[1].m_AdditionalContext + 3),
      this->Miniport);
  }
  if ( Ndis::BindState::SetSource(this, RemoveBindSource, UnsolicitedOpen) && (unsigned __int8)byte_1C00F5443 >= 4u )
  {
    Miniport = this->Miniport;
    v9 = (unsigned __int16 *)*((_QWORD *)this[1].m_AdditionalContext + 3);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = 34;
LABEL_29:
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v9,
        0x1Cu,
        v15,
        (LPGUID)&WPP_a3a0dfe1e6d739a64d48f097d248e118_Traceguids,
        v9,
        Miniport);
    }
  }
LABEL_10:
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)v9);
}
