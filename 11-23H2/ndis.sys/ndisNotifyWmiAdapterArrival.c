/*
 * XREFs of ?ndisNotifyWmiAdapterArrival@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ndisMiniportDeviceReadyNotification
 *     NdisWdfNotifyWmiAdapterArrival
 * Callees:
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisNotifyWmiAdapterArrival(struct _NDIS_MINIPORT_BLOCK *a1)
{
  int Length; // r8d
  _UNICODE_STRING *pAdapterInstanceName; // rdx
  PVOID v4; // rdi
  unsigned __int16 *v5; // rcx
  NTSTATUS v6; // eax
  int v7; // esi
  unsigned int *v8; // rcx
  char v9[4]; // [rsp+30h] [rbp-18h]
  PVOID WnodeEventItem; // [rsp+50h] [rbp+8h] BYREF

  Length = a1->MiniportName.Length;
  pAdapterInstanceName = a1->pAdapterInstanceName;
  WnodeEventItem = 0LL;
  ndisSetupWmiNode(
    a1,
    pAdapterInstanceName,
    Length + 2,
    (__int128 *)&GUID_NDIS_NOTIFY_ADAPTER_ARRIVAL,
    (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
  v4 = WnodeEventItem;
  if ( WnodeEventItem )
  {
    v5 = (unsigned __int16 *)((char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14));
    *v5 = a1->MiniportName.Length;
    memmove(v5 + 1, a1->MiniportName.Buffer, a1->MiniportName.Length);
    v6 = IoWMIWriteEvent(v4);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = &WPP_RECORDER_INITIALIZED;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v9 = v6;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x56u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1,
          *(_DWORD *)v9);
      }
      if ( (byte_1C00F7641 & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer((__int64)v8, &IoWMIWriteEventFailed, &a1->InterfaceGuid, v7, 2, 0);
      }
      ExFreePoolWithTag(v4, 0);
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x57u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
  }
}
