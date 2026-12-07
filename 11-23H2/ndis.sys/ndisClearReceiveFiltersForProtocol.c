/*
 * XREFs of ?ndisClearReceiveFiltersForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisDereferenceReceiveFilter@@YAKPEAU_NDIS_RECEIVE_FILTER_BLOCK@@@Z
 *     ?ndisFindFirstReceiveFilterByOpen@@YAPEAU_NDIS_RECEIVE_FILTER_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     WPP_RECORDER_SF_qqd
 */

void __fastcall ndisClearReceiveFiltersForProtocol(struct _NDIS_OPEN_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbp
  struct _NDIS_OPEN_BLOCK *v2; // rsi
  int v3; // edi
  unsigned int NumReceiveFilters; // r14d
  struct _NDIS_RECEIVE_FILTER_BLOCK *FirstReceiveFilterByOpen; // rbx
  __int64 v6; // [rsp+38h] [rbp-10h]

  MiniportHandle = a1->MiniportHandle;
  v2 = a1;
  v3 = 0;
  NumReceiveFilters = MiniportHandle->NumReceiveFilters;
  while ( 1 )
  {
    FirstReceiveFilterByOpen = ndisFindFirstReceiveFilterByOpen(a1);
    if ( !FirstReceiveFilterByOpen )
    {
      break;
    }
    if ( ++v3 > NumReceiveFilters )
    {
      break;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = FirstReceiveFilterByOpen->FilterId;
      WPP_RECORDER_SF_qqd(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Bu,
        (LPGUID)&WPP_978108687cf53f4f40ba23c4c4a475db_Traceguids,
        v2,
        MiniportHandle,
        v6);
    }
    ndisDereferenceReceiveFilter(FirstReceiveFilterByOpen);
    a1 = v2;
  }
}
