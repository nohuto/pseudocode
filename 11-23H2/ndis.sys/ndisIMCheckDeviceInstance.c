/*
 * XREFs of ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 * Callers:
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     NdisIMCancelInitializeDeviceInstance
 * Callees:
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_qZq
 */

char __fastcall ndisIMCheckDeviceInstance(struct _NDIS_M_DRIVER_BLOCK *a1, struct _UNICODE_STRING *a2, void **a3)
{
  char v6; // r12
  _NDIS_PENDING_IM_INSTANCE **p_PendingDeviceList; // r15
  _NDIS_PENDING_IM_INSTANCE *i; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _NDIS_PROTOCOL_BLOCK *AssociatedProtocol; // rbx
  unsigned int v13; // eax
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  _KEVENT Event; // [rsp+40h] [rbp-C0h] BYREF
  struct _KEVENT v17; // [rsp+58h] [rbp-A8h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v18; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v19[20]; // [rsp+120h] [rbp+20h] BYREF

  v6 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      1u,
      0x33u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      (char)a1,
      &a2->Length);
  }
  ndisWaitForKernelObject(&a1->IMStartRemoveMutex);
  p_PendingDeviceList = &a1->PendingDeviceList;
  a1->IMStartRemoveMutexOwnerThread = KeGetCurrentThread();
  for ( i = a1->PendingDeviceList; i; i = i->Next )
  {
    if ( RtlEqualUnicodeString(&i->Name, a2, 1u) )
    {
      if ( a3 )
      {
        *a3 = i->Context;
      }
      *p_PendingDeviceList = i->Next;
      ExFreePoolWithTag(i, 0);
      v6 = 1;
      break;
    }
    p_PendingDeviceList = &i->Next;
  }
  a1->IMStartRemoveMutexOwnerThread = 0LL;
  KeReleaseMutex(&a1->IMStartRemoveMutex, 0);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZq(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, MessageGuid);
  }
  if ( !v6 )
  {
    if ( a3 )
    {
      AssociatedProtocol = a1->AssociatedProtocol;
      if ( AssociatedProtocol )
      {
        if ( AssociatedProtocol->MajorNdisVersion >= 6u )
        {
          goto LABEL_22;
        }
        if ( AssociatedProtocol->PnPEventHandler )
        {
          memset(&Event, 0, sizeof(Event));
          memset(v19, 0, 0x98uLL);
          KeInitializeEvent(&Event, NotificationEvent, 0);
          LODWORD(v19[0]) = 4;
          v19[3] = &Event;
          WAIT_FOR_PROTO_MUTEX(AssociatedProtocol);
          if ( AssociatedProtocol->PnPEventHandler(0LL, (_NET_PNP_EVENT *)v19) == 259 )
          {
            ndisWaitForKernelObject(&Event);
          }
          RELEASE_PROT_MUTEX(AssociatedProtocol);
        }
        if ( AssociatedProtocol->MajorNdisVersion >= 6u )
        {
LABEL_22:
          memset(&v18, 0, sizeof(v18));
          memset(&v17, 0, sizeof(v17));
          ndisInitializeNetPnPEvent(&v18, &v17);
          v13 = a2->Length + 16;
          v18.NetPnPEvent.NetEvent = NetEventIMReEnableDevice;
          v18.NetPnPEvent.BufferLength = v13;
          v18.NetPnPEvent.Buffer = a2;
          WAIT_FOR_PROTO_MUTEX(AssociatedProtocol);
          ndisDeliverNetPnPEventSynchronously(AssociatedProtocol, 0LL, (_NET_PNP_EVENT *)&v18);
          RELEASE_PROT_MUTEX(AssociatedProtocol);
        }
      }
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      1u,
      0x35u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      (char)a1,
      &a2->Length);
  }
  return v6;
}
