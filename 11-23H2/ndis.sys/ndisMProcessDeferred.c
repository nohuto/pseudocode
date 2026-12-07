/*
 * XREFs of ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMDeferredDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMProcessSGListS@@YAXPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAU_SCATTER_GATHER_LIST@@PEAX@Z
 *     ?ndisMReset@@YAHPEAX@Z
 *     ?ndisMSendPacketsToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMWakeUpDpc@@YAXPEAX000@Z
 *     NdisIMQueueMiniportCallback
 *     NdisIMRevertBack
 *     ndisMDpc
 * Callees:
 *     ?ndisMDeferredReturnPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMProcessResetRequested@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0jqxq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMProcessDeferred(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _SINGLE_LIST_ENTRY *Next; // rcx
  char v3; // bp
  _SINGLE_LIST_ENTRY *v4; // rcx
  _SINGLE_LIST_ENTRY *v5; // rcx
  _SINGLE_LIST_ENTRY *v6; // rbp
  _SINGLE_LIST_ENTRY *v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rcx
  void *v10; // r8
  __int64 v11; // r9
  unsigned int v12; // esi
  int v13; // eax
  unsigned __int8 v14; // cl
  _SINGLE_LIST_ENTRY *v15; // rcx
  _SINGLE_LIST_ENTRY *v16; // rcx
  _SINGLE_LIST_ENTRY *v17; // rcx
  unsigned __int8 v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x31u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1);
  }
  while ( 1 )
  {
    Next = a1->WorkQueue[1].Next;
    v3 = 0;
    if ( Next && (a1->Flags & 0x80300000) == 0 )
    {
      a1->WorkQueue[1] = (_SINGLE_LIST_ENTRY)Next->Next;
      Next->Next = (_SINGLE_LIST_ENTRY *)a1->SingleWorkItems[1];
      a1->SingleWorkItems[1].Next = Next;
      a1->DeferredSendHandler(a1);
      v3 = 1;
    }
    if ( a1->WorkQueue[4].Next )
    {
      break;
    }
    v4 = a1->WorkQueue[2].Next;
    if ( v4 )
    {
      a1->WorkQueue[2] = (_SINGLE_LIST_ENTRY)v4->Next;
      v4->Next = (_SINGLE_LIST_ENTRY *)a1->SingleWorkItems[2];
      a1->SingleWorkItems[2].Next = v4;
      ndisMDeferredReturnPackets(a1);
    }
    if ( (a1->Flags & 0x80000000) != 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xCu,
          0x32u,
          (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
          a1);
      }
      if ( (byte_1C00F7643 & 1) != 0 )
      {
        McTemplateK0jqxq_EtwWriteTransfer(
          (__int64)v4,
          &NotifyMiniportAction,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          0);
      }
      goto LABEL_35;
    }
    v5 = a1->WorkQueue[6].Next;
    if ( v5 )
    {
      a1->WorkQueue[6] = (_SINGLE_LIST_ENTRY)v5->Next;
      v6 = v5[2].Next;
      v7 = v5[3].Next;
      ExFreePoolWithTag(v5, 0);
      if ( v7 )
      {
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        ((void (__fastcall *)(void *, _SINGLE_LIST_ENTRY *))v7)(a1->MiniportAdapterContext, v6);
        KeAcquireSpinLockAtDpcLevel(&a1->Lock);
        a1->MiniportThread = KeGetCurrentThread();
      }
      v3 = 1;
    }
    if ( a1->WorkQueue[3].Next )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xCu,
          0x33u,
          (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
          a1);
      }
      if ( (byte_1C00F7643 & 1) != 0 )
      {
        McTemplateK0jqxq_EtwWriteTransfer(
          (__int64)v5,
          &NotifyMiniportAction,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          1);
      }
      v8 = ndisMProcessResetRequested(a1, &v18);
      v12 = v8;
      if ( v8 == 259 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xCu,
            0x34u,
            (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
            a1);
        }
        if ( (byte_1C00F7643 & 1) != 0 )
        {
          McTemplateK0jqxq_EtwWriteTransfer(
            v9,
            &NotifyMiniportAction,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            a1->IfIndex,
            a1->NetLuid.Value,
            2);
        }
        goto LABEL_35;
      }
      LOBYTE(v10) = v18;
      v13 = ndisMResetCompleteStage1(a1, (struct _NDIS_OPEN_BLOCK *)v8, v10, v11);
      v14 = v18;
      if ( v13 )
      {
        v14 = 0;
      }
      v18 = v14;
      if ( !v14 || v12 )
      {
        ndisMResetCompleteStage2(a1);
        goto LABEL_25;
      }
    }
    else
    {
LABEL_25:
      v15 = a1->WorkQueue[0].Next;
      if ( v15 )
      {
        a1->WorkQueue[0] = (_SINGLE_LIST_ENTRY)v15->Next;
        v15->Next = (_SINGLE_LIST_ENTRY *)a1->SingleWorkItems[0];
        a1->SingleWorkItems[0].Next = v15;
        ndisMDoOidRequest(a1);
        v3 = 1;
      }
      v16 = a1->WorkQueue[1].Next;
      if ( v16 )
      {
        a1->WorkQueue[1] = (_SINGLE_LIST_ENTRY)v16->Next;
        v16->Next = (_SINGLE_LIST_ENTRY *)a1->SingleWorkItems[1];
        a1->SingleWorkItems[1].Next = v16;
        a1->DeferredSendHandler(a1);
      }
      else if ( !v3 )
      {
        goto LABEL_35;
      }
    }
  }
  v17 = a1->WorkQueue[0].Next;
  if ( v17 )
  {
    a1->WorkQueue[0] = (_SINGLE_LIST_ENTRY)v17->Next;
    v17->Next = (_SINGLE_LIST_ENTRY *)a1->SingleWorkItems[0];
    a1->SingleWorkItems[0].Next = v17;
    ndisMDoOidRequest(a1);
  }
LABEL_35:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xCu,
      0x35u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1);
  }
}
