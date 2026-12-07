/*
 * XREFs of ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisClearTransientBindFailuresAboveThisFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisReferenceFilterDriver@@YAEPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?NdisTraceLoggingRareFilterPath@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4NdisTLFilterEvent@@H@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_Dq
 *     WPP_RECORDER_SF__guid_DqD
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisAttachFilter(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_BIND_FILTER_LINK *a2, __int64 a3)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rcx
  struct _NDIS_FILTER_DRIVER_BLOCK *RunningDriver; // r14
  int *p_FilterIndex; // rsi
  unsigned int v8; // edi
  __int64 v9; // r8
  struct _NDIS_MINIPORT_BLOCK *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int MessageGuid; // [rsp+20h] [rbp-108h]
  struct _UNICODE_STRING v14[10]; // [rsp+50h] [rbp-D8h] BYREF

  p = a2->BindDriver._p;
  RunningDriver = p->_t.RunningDriver;
  p_FilterIndex = (int *)&a2->FilterIndex;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_Dq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      a3,
      0x1Fu,
      MessageGuid,
      (__int64)&p->_t.Guid);
  }
  v8 = ndisAttachFilterInner(a1, RunningDriver, *p_FilterIndex, a2);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_DqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&a2->BindDriver._p->_t.Guid,
      v9,
      0x20u,
      MessageGuid,
      (__int64)&a2->BindDriver._p->_t.Guid);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  if ( v8 )
  {
    a2->BindState.m_LastErrorCode = v8;
    if ( Ndis::BindState::SetBinding(&a2->BindState, BindingDisabled, Reason_LastBindAttemptFailed) )
    {
      memset(v14, 0, sizeof(v14));
      if ( (unsigned __int8)byte_1C00F5443 >= 4u )
      {
        ndisGetBindLinkNameForTracing(a2, v14);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            0x1Cu,
            0x21u,
            (LPGUID)&WPP_e87dde1cc8503e3aa3a546a0453643df_Traceguids,
            v14[0].Buffer,
            *(_QWORD *)&v14[0].Length);
        }
      }
    }
    if ( ndisReferenceFilterDriver(RunningDriver, 0) )
    {
      NdisTraceLoggingRareFilterPath((__int64)RunningDriver, 2LL, v8);
      ndisDereferenceFilterDriver(RunningDriver, v12, 0);
    }
    else
    {
      NdisTraceLoggingRareFilterPath(0LL, 2LL, v8);
    }
  }
  else
  {
    ndisClearTransientBindFailuresAboveThisFilter(a1, a2);
  }
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v10);
}
