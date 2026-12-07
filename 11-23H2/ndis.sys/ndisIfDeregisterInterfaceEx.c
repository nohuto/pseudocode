/*
 * XREFs of ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 * Callers:
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 *     NdisIfDeregisterInterface
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisIfFindInterface@@YAPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisIfReferenceMiniport@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?NdisMRemoveMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     ?ndisPcwNotifyIfBlockRemoval@@YAXPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_l
 */

void __fastcall ndisIfDeregisterInterfaceEx(int a1, enum CallRunMode a2)
{
  struct _LIST_ENTRY *Interface; // rax
  KIRQL v5; // r10
  struct _NDIS_IF_BLOCK *v6; // rdi
  struct _NDIS_MINIPORT_BLOCK *v7; // rax
  struct _NDIS_MINIPORT_BLOCK *v8; // rbx
  KIRQL v9; // bl
  unsigned __int16 v10; // r9
  UCHAR v11; // dl
  struct _NDIS_MINIPORT_BLOCK *v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-40h]
  _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_l(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_9cab5530743f3d13a616f229202fc263_Traceguids,
      a1,
      *(_QWORD *)&Event.Header.Lock,
      Event.Header.WaitListHead.Flink,
      Event.Header.WaitListHead.Blink);
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  Interface = ndisIfFindInterface(a1);
  v6 = (struct _NDIS_IF_BLOCK *)Interface;
  if ( LOBYTE(Interface[87].Flink) )
  {
    v6 = 0LL;
  }
  else
  {
    LOBYTE(Interface[87].Flink) = 1;
  }
  KeReleaseSpinLock(&ndisIfListLock, v5);
  if ( v6 )
  {
    v7 = ndisIfReferenceMiniport(v6, 0x14u);
    v8 = v7;
    if ( v7 )
    {
      ndisMSetMiniportReadyForBinding(v7, 0, Reason_MiniportInterfaceDeregister, RunSynchronous);
      NdisMRemoveMiniportInternal(v8, 0x4Cu);
      ndisIfDereferenceMiniport(v6, v12, 0x14u);
    }
    ndisPcwNotifyIfBlockRemoval(v6);
    ndisNsiNotifyClientInterfaceChange((__int64)v6, 2, 0LL, 1);
    if ( a2 == RunSynchronous )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6->AsyncEvent = &Event;
    }
    v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    IFBLOCK_DECREMENT_REF(v6, 0xFFu);
    KeReleaseSpinLock(&ndisIfListLock, v9);
    if ( a2 == RunSynchronous )
    {
      ndisWaitForKernelObject(&Event);
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = 16;
      v11 = 4;
LABEL_14:
      LODWORD(v13) = a1;
      WPP_RECORDER_SF_l(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        0x16u,
        v10,
        (LPGUID)&WPP_9cab5530743f3d13a616f229202fc263_Traceguids,
        v13);
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = 15;
    v11 = 3;
    goto LABEL_14;
  }
}
