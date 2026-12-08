/*
 * XREFs of ??$ndisInvokeIterativeDatapath@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 * Callers:
 *     ?ndisInvokeNextSendHandler@@YAXPEAU_NET_BUFFER_LIST@@KKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 * Callees:
 *     ??$ndisIterativeDPAddNblsToTracker@$0A@@@YAXPEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@KK@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 */

void __fastcall ndisInvokeIterativeDatapath<0,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long)>(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        struct _NDIS_FILTER_BLOCK *a5,
        void *NextSendNetBufferListsContext,
        void (__fastcall *NextSendNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))
{
  __int64 v7; // r12
  __int64 *v8; // rdi
  struct _NDIS_FILTER_BLOCK *v12; // r15
  _NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY *v13; // rsi
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  LODWORD(v7) = KeGetPcr()->Prcb.Number;
  v8 = (__int64 *)&v14;
  v14 = 0LL;
  v15 = 0LL;
  ndisIterativeDPAddNblsToTracker<0>(&v14, (struct _NET_BUFFER_LIST *)a1, a4, a3);
  while ( a5->Header.Type == 5 )
  {
    if ( !*v8 )
    {
      return;
    }
    v12 = a5;
    v13 = a5->IterativeDataPathTracker[v7];
    if ( v13->IterationInProgress )
    {
      ndisIterativeDPInvokeHandlerOnTracker<0,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long)>(
        a5,
        (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))NextSendNetBufferListsHandler,
        (__int64)NextSendNetBufferListsContext,
        v8);
      break;
    }
    v13->IterationInProgress = 1;
    ndisIterativeDPInvokeHandlerOnTracker<0,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long)>(
      a5,
      (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))NextSendNetBufferListsHandler,
      (__int64)NextSendNetBufferListsContext,
      v8);
    v13->IterationInProgress = 0;
    v8 = (__int64 *)v13;
    a5 = (struct _NDIS_FILTER_BLOCK *)a5->NextSendNetBufferListsObject;
    NextSendNetBufferListsHandler = v12->NextSendNetBufferListsHandler;
    NextSendNetBufferListsContext = v12->NextSendNetBufferListsContext;
  }
  if ( *v8 )
  {
    ndisIterativeDPInvokeHandlerOnTracker<0,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long)>(
      a5,
      (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))NextSendNetBufferListsHandler,
      (__int64)NextSendNetBufferListsContext,
      v8);
  }
}
