/*
 * XREFs of ?ndisFAllocateFilterOffload@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisFIndicateOffloadChange@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAXK@Z
 *     ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisFAllocateFilterOffload(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_FILTER_TASK_OFFLOAD *Pool2; // rax
  unsigned int v3; // ebx

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xEu,
      (LPGUID)&WPP_ff9c29c8cd06316dbc9d020b9b7a81a2_Traceguids,
      a1);
  }
  Pool2 = (_NDIS_FILTER_TASK_OFFLOAD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD8uLL, 'foDN');
  a1->Offload = Pool2;
  v3 = Pool2 == 0LL ? 0xC000009A : 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xFu,
      (LPGUID)&WPP_ff9c29c8cd06316dbc9d020b9b7a81a2_Traceguids,
      Pool2);
  }
  return v3;
}
