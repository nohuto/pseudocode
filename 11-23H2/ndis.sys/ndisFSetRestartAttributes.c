/*
 * XREFs of ?ndisFSetRestartAttributes@@YAHPEAXPEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisSetOptionalHandlers
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisAllocOrFreeIterativeDataPathTrackerIfNeeded@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@_N@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     memcmp
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisFSetRestartAttributes(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NDIS_FILTER_PARTIAL_CHARACTERISTICS *a2)
{
  unsigned int v4; // edi
  struct _NDIS_MINIPORT_BLOCK *v6; // rdx
  struct _UNICODE_STRING v7[10]; // [rsp+40h] [rbp-D8h] BYREF

  v4 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x21u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1);
  }
  if ( a2 )
  {
    if ( a1->Header.Revision == 1 )
    {
      if ( a2->Header.Size < 0x30u )
      {
        v4 = -1073676283;
      }
      else if ( !a2->SendNetBufferListsHandler && a2->CancelSendNetBufferListsHandler )
      {
        v4 = -1073741811;
      }
      else
      {
        v4 = ndisAllocOrFreeIterativeDataPathTrackerIfNeeded(a1, a2, 1);
        if ( !v4 )
        {
          if ( memcmp(&a1->Characteristics, a2, 0x30uLL) )
          {
            Ndis::BindEngine::BeginPolicyUpdates(&a1->Miniport->BindEngine);
            if ( Ndis::BindState::SetPause(&a1->Miniport->Bindings.Miniport, DatapathPaused, PauseReason_RestartNeeded) )
            {
              memset(v7, 0, sizeof(v7));
              if ( (unsigned __int8)byte_1C00F5443 >= 4u )
              {
                ndisGetBindLinkNameForTracing(a1->Bind, v7);
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_Zq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)v6,
                    0x1Cu,
                    0x22u,
                    (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
                    v7[0].Buffer,
                    *(_QWORD *)&v7[0].Length);
                }
              }
            }
            Ndis::BindEngine::EndPolicyUpdates(&a1->Miniport->BindEngine, v6);
          }
          *(_OWORD *)&a1->Characteristics.Header.Type = *(_OWORD *)&a2->Header.Type;
          *(_OWORD *)&a1->Characteristics.SendNetBufferListsCompleteHandler = *(_OWORD *)&a2->SendNetBufferListsCompleteHandler;
          *(_OWORD *)&a1->Characteristics.ReceiveNetBufferListsHandler = *(_OWORD *)&a2->ReceiveNetBufferListsHandler;
        }
      }
    }
    else
    {
      v4 = -1073741637;
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x23u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1);
  }
  return v4;
}
