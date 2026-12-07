/*
 * XREFs of ??$ndisInvokeIterativeDatapath@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20K@Z@Z
 * Callers:
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     NdisFSendNetBufferListsComplete
 * Callees:
 *     ??$ndisIterativeDPAddNblsToTracker@$00@@YAXPEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$00$$A6AXPEAXPEAU_NET_BUFFER_LIST@@K@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@K@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 */

void __fastcall ndisInvokeIterativeDatapath<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        struct _NDIS_FILTER_BLOCK *a5,
        void *NextSendNetBufferListsCompleteContext,
        void (__fastcall *NextSendNetBufferListsCompleteHandler)(__int64))
{
  __int64 v7; // r12
  __int64 *v8; // rbx
  struct _NDIS_FILTER_BLOCK *v12; // r15
  _NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY *v13; // r14
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  LODWORD(v7) = KeGetPcr()->Prcb.Number;
  v8 = (__int64 *)&v14;
  v14 = 0LL;
  v15 = 0LL;
  ndisIterativeDPAddNblsToTracker<1>(&v14, a1, a4);
  while ( a5->Header.Type == 5 )
  {
    if ( !*v8 )
    {
      return;
    }
    v12 = a5;
    v13 = a5->IterativeDataPathTracker[v7];
    if ( v13[1].IterationInProgress )
    {
      ndisIterativeDPInvokeHandlerOnTracker<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
        a5,
        NextSendNetBufferListsCompleteHandler,
        (__int64)NextSendNetBufferListsCompleteContext,
        v8);
      break;
    }
    v13[1].IterationInProgress = 1;
    ndisIterativeDPInvokeHandlerOnTracker<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
      a5,
      NextSendNetBufferListsCompleteHandler,
      (__int64)NextSendNetBufferListsCompleteContext,
      v8);
    v13[1].IterationInProgress = 0;
    v8 = (__int64 *)&v13[1];
    a5 = (struct _NDIS_FILTER_BLOCK *)a5->NextSendNetBufferListsCompleteObject;
    NextSendNetBufferListsCompleteHandler = (void (__fastcall *)(__int64))v12->NextSendNetBufferListsCompleteHandler;
    NextSendNetBufferListsCompleteContext = v12->NextSendNetBufferListsCompleteContext;
  }
  if ( *v8 )
  {
    ndisIterativeDPInvokeHandlerOnTracker<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>(
      a5,
      NextSendNetBufferListsCompleteHandler,
      (__int64)NextSendNetBufferListsCompleteContext,
      v8);
  }
}
