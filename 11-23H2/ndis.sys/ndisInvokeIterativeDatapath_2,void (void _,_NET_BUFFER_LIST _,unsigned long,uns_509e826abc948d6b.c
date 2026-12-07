/*
 * XREFs of ??$ndisInvokeIterativeDatapath@$01$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 * Callers:
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 * Callees:
 *     ??$ndisIterativeDPAddNblsToTracker@$01@@YAXPEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$01$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@KKK@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 */

void __fastcall ndisInvokeIterativeDatapath<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>(
        __int64 *a1,
        unsigned int a2,
        int a3,
        int a4,
        struct _NDIS_FILTER_BLOCK *a5,
        void *NextIndicateReceiveNetBufferListsContext,
        void (__fastcall *NextIndicateReceiveNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))
{
  __int64 v7; // r12
  __int64 *v8; // rdi
  struct _NDIS_FILTER_BLOCK *v12; // r15
  __int64 v13; // r14
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]

  LODWORD(v7) = KeGetPcr()->Prcb.Number;
  v8 = (__int64 *)&v14;
  v14 = 0LL;
  v15 = 0LL;
  ndisIterativeDPAddNblsToTracker<2>(&v14, a1, a4, a3, a2);
  while ( a5->Header.Type == 5 )
  {
    if ( !*v8 )
    {
      return;
    }
    v12 = a5;
    v13 = (__int64)a5->IterativeDataPathTracker[v7];
    if ( *(_BYTE *)(v13 + 64) )
    {
      ndisIterativeDPInvokeHandlerOnTracker<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>(
        a5,
        (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler,
        (__int64)NextIndicateReceiveNetBufferListsContext,
        v8);
      break;
    }
    *(_BYTE *)(v13 + 64) = 1;
    ndisIterativeDPInvokeHandlerOnTracker<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>(
      a5,
      (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler,
      (__int64)NextIndicateReceiveNetBufferListsContext,
      v8);
    *(_BYTE *)(v13 + 64) = 0;
    v8 = (__int64 *)(v13 + 48);
    a5 = (struct _NDIS_FILTER_BLOCK *)a5->NextIndicateReceiveNetBufferListsObject;
    NextIndicateReceiveNetBufferListsHandler = v12->NextIndicateReceiveNetBufferListsHandler;
    NextIndicateReceiveNetBufferListsContext = v12->NextIndicateReceiveNetBufferListsContext;
  }
  if ( *v8 )
  {
    ndisIterativeDPInvokeHandlerOnTracker<2,void (void *,_NET_BUFFER_LIST *,unsigned long,unsigned long,unsigned long)>(
      a5,
      (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, int))NextIndicateReceiveNetBufferListsHandler,
      (__int64)NextIndicateReceiveNetBufferListsContext,
      v8);
  }
}
