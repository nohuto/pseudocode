/*
 * XREFs of ?ndisQueuePowerIrp@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisPowerDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_qs
 */

void __fastcall ndisQueuePowerIrp(struct _NDIS_MINIPORT_BLOCK *a1, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  const char *v5; // r8
  __int64 v6; // rax
  _WORK_QUEUE_ITEM *v7; // rbx
  int v8; // [rsp+20h] [rbp-28h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = "SET";
    if ( CurrentStackLocation->MinorFunction != 2 )
    {
      v5 = "QUERY";
    }
    WPP_RECORDER_SF_qs(WPP_GLOBAL_Control->AutoLogContext, (__int64)a2, (__int64)v5, 0x92u, v8, (char)a1, v5);
  }
  v6 = 4304LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 1 )
  {
    v6 = 4336LL;
  }
  v7 = (_WORK_QUEUE_ITEM *)(&a1->Header.Type + v6);
  *(void **)((char *)&a1->MiniportAdapterContext + v6) = a2;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  ndisReferenceMiniportNoCheck(a1, 0xDu);
  ExQueueWorkItem(v7, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
}
