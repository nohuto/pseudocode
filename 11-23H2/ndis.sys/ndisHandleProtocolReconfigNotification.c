/*
 * XREFs of ndisHandleProtocolReconfigNotification
 * Callers:
 *     ndisHandleUModePnPOp
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisReferenceProtocolByName@@YAJPEBU_UNICODE_STRING@@PEAPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     ndisMapOpenByName
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Z
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisHandleProtocolReconfigNotification(
        PCUNICODE_STRING SourceString,
        PCUNICODE_STRING a2,
        void *a3,
        unsigned int a4,
        int a5)
{
  struct _NDIS_OPEN_BLOCK *v7; // rdi
  char v8; // r13
  char v9; // r12
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  struct _NDIS_PROTOCOL_BLOCK *v14; // rbx
  char v15; // r14
  const UNICODE_STRING *v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  struct _NDIS_MINIPORT_BLOCK *v20; // r13
  bool v21; // cf
  bool v23; // r15
  KIRQL v24; // r13
  _KEVENT *WaitNetPnpEvent; // rcx
  struct _NDIS_MINIPORT_BLOCK *v26; // rdx
  struct _NDIS_PROTOCOL_BLOCK *v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // [rsp+50h] [rbp-B0h]
  unsigned int v29; // [rsp+58h] [rbp-A8h]
  void *v30; // [rsp+68h] [rbp-98h]
  struct _KEVENT v31; // [rsp+70h] [rbp-90h] BYREF
  char v32[160]; // [rsp+90h] [rbp-70h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v33; // [rsp+130h] [rbp+30h] BYREF

  v30 = a3;
  v27[0] = 0LL;
  MiniportHandle = 0LL;
  v29 = a4;
  v7 = 0LL;
  memset(&v33, 0, sizeof(v33));
  memset(&v31, 0, sizeof(v31));
  v8 = 0;
  v9 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x12u,
      (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
      &a2->Length);
  }
  v11 = ndisReferenceProtocolByName(a2, v27, 0, 4u);
  if ( v11 < 0 )
  {
    v14 = 0LL;
    goto LABEL_29;
  }
  v15 = 1;
  if ( SourceString->Length )
  {
    v16 = SourceString;
    while ( 1 )
    {
      v14 = v27[0];
      WAIT_FOR_PROTO_MUTEX(v27[0]);
      v7 = (struct _NDIS_OPEN_BLOCK *)ndisMapOpenByName(v16, (__int64)v14);
      if ( v7 )
      {
        break;
      }
      RELEASE_PROT_MUTEX(v14);
      LOBYTE(v17) = 4;
      ndisDereferenceProtocol(v14, v18, v17, v19);
      if ( !v8 )
      {
        v8 = 1;
        v27[0] = 0LL;
      }
      if ( (int)ndisReferenceProtocolByName(a2, v27, 1, 4u) < 0 )
      {
        v20 = MiniportHandle;
        v15 = 0;
        v14 = v27[0];
        v11 = -1073741772;
        goto LABEL_25;
      }
    }
    v21 = v14->MajorNdisVersion < 6u;
    v9 = 1;
    MiniportHandle = v7->MiniportHandle;
    if ( v21 && !v14->PnPEventHandler )
    {
      RELEASE_PROT_MUTEX(v14);
      v20 = MiniportHandle;
      v11 = -1073741823;
LABEL_24:
      ndisMDereferenceOpenUnlocked((__int64)v7, 4u);
      goto LABEL_25;
    }
  }
  else
  {
    v14 = v27[0];
    if ( v27[0]->MajorNdisVersion < 6u && !v27[0]->PnPEventHandler )
    {
      v15 = 0;
      v11 = -1073741823;
      v20 = 0LL;
      goto LABEL_25;
    }
    WAIT_FOR_PROTO_MUTEX(v27[0]);
  }
  ndisInitializeNetPnPEvent(&v33, &v31);
  if ( a5 == 3 )
  {
    v33.NetPnPEvent.NetEvent = NetEventReconfigure;
  }
  else
  {
    if ( a5 != 9 )
    {
      v11 = -1073741808;
      RELEASE_PROT_MUTEX(v14);
LABEL_22:
      v20 = MiniportHandle;
      goto LABEL_23;
    }
    v33.NetPnPEvent.NetEvent = NetEventBindList;
  }
  v33.NetPnPEvent.Buffer = v30;
  v33.NetPnPEvent.BufferLength = v29;
  v11 = ndisDeliverNetPnPEventSynchronously(v14, v7, (_NET_PNP_EVENT *)&v33);
  RELEASE_PROT_MUTEX(v14);
  v23 = v11 == 65539;
  if ( !v7 )
  {
    goto LABEL_22;
  }
  v24 = KeAcquireSpinLockRaiseToDpc(&v7->SpinLock);
  if ( (v7->OpenFlags & 0x80000) == 0 )
  {
    v7->OpenFlags &= ~0x10u;
    WaitNetPnpEvent = v7->WaitNetPnpEvent;
    if ( WaitNetPnpEvent )
    {
      KeSetEvent(WaitNetPnpEvent, 0, 0);
      v7->WaitNetPnpEvent = 0LL;
      v23 = 0;
    }
  }
  KeReleaseSpinLock(&v7->SpinLock, v24);
  v20 = MiniportHandle;
  if ( MiniportHandle && v23 )
  {
    v14 = v27[0];
    if ( v27[0]->MajorNdisVersion <= 6u && (v27[0]->MajorNdisVersion != 6 || v27[0]->MinorNdisVersion < 0x28u) )
    {
      Ndis::BindEngine::BeginPolicyUpdates(&v7->MiniportHandle->BindEngine);
      if ( Ndis::BindState::SetBinding(&v7->Bind->BindState, BindingDisabled, Reason_RebindNeeded) )
      {
        memset(v32, 0, sizeof(v32));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(v7->Bind, (struct NDIS_PNPTRACE_LOCALS *)v32);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v26,
              0x1Cu,
              0x13u,
              (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
              *(unsigned __int16 **)&v32[8],
              *(_QWORD *)v32);
          }
        }
      }
      Ndis::BindEngine::EndPolicyUpdates(&v7->MiniportHandle->BindEngine, v26);
      Ndis::BindEngine::ApplyBindChanges(&v7->MiniportHandle->BindEngine, RunSynchronous, 0);
    }
  }
  else
  {
    v14 = v27[0];
  }
LABEL_23:
  v15 = v9;
  if ( v9 )
  {
    goto LABEL_24;
  }
LABEL_25:
  if ( v14 )
  {
    LOBYTE(v12) = 4;
    ndisDereferenceProtocol(v14, v10, v12, v13);
  }
  if ( v15 )
  {
    ndisDereferenceMiniport(v20, 0x34u);
  }
LABEL_29:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x14u,
      (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
      v14);
  }
  return (unsigned int)v11;
}
