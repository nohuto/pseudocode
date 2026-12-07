/*
 * XREFs of ?ndisCreatePMRejectWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_SINGLE_LIST_ENTRY@@H@Z
 * Callers:
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ndisCreatePMRejectWorkItem(_LIST_ENTRY *a1, _LIST_ENTRY *a2, int a3)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v7; // rbx

  if ( !a2 )
  {
    return 0LL;
  }
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'iwDN');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].List.Flink = a1;
    Pool2[1].List.Blink = a2;
    LODWORD(Pool2[1].WorkerRoutine) = a3;
    ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0xFu);
    v7->List.Flink = 0LL;
    v7->WorkerRoutine = ndisPMRejectAsync;
    v7->Parameter = v7;
    ExQueueWorkItem(v7, (WORK_QUEUE_TYPE)40);
    return 0LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x49u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids);
  }
  return 3221225626LL;
}
