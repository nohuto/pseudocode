/*
 * XREFs of ?ndisClearReceiveFilter@@YAHPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisOidPostRcvFilterClearFilter@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPostRcvFilterSetFilter@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceReceiveFilter@@YAKPEAU_NDIS_RECEIVE_FILTER_BLOCK@@@Z
 *     ?ndisFindReceiveFilterByFilterId@@YAPEAU_NDIS_RECEIVE_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@KKPEAK@Z
 *     WPP_RECORDER_SF_qdL
 *     WPP_RECORDER_SF_ql
 */

__int64 __fastcall ndisClearReceiveFilter(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // r8
  unsigned int *v6; // r9
  struct _NDIS_MINIPORT_BLOCK *ReceiveFilterByFilterId; // rax
  KIRQL v8; // dl
  struct _NDIS_MINIPORT_BLOCK *v9; // rbp
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-28h]
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x19u,
      0x19u,
      (LPGUID)&WPP_978108687cf53f4f40ba23c4c4a475db_Traceguids,
      a1,
      a2);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  ReceiveFilterByFilterId = ndisFindReceiveFilterByFilterId(a1, a2, v5, v6);
  v8 = NewIrql;
  v9 = ReceiveFilterByFilterId;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v8);
  if ( v9 )
  {
    ndisDereferenceReceiveFilter(v9);
  }
  else
  {
    v2 = -1073741811;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = a2;
    WPP_RECORDER_SF_qdL(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      0x19u,
      0x1Au,
      (LPGUID)&WPP_978108687cf53f4f40ba23c4c4a475db_Traceguids,
      a1,
      v12,
      v2);
  }
  return v2;
}
