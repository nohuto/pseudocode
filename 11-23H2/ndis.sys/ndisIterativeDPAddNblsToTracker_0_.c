/*
 * XREFs of ??$ndisIterativeDPAddNblsToTracker@$0A@@@YAXPEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@PEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     ??$ndisInvokeIterativeDatapath@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KK@Z@Z
 *     ?ndisFilterSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisIterativeDPAddNblsToTracker<0>(_QWORD *a1, struct _NET_BUFFER_LIST *a2, int a3, int a4)
{
  struct _NET_BUFFER_LIST **p_Next; // rax
  struct _NET_BUFFER_LIST *i; // rcx

  if ( !*a1 )
  {
    *a1 = a2;
LABEL_11:
    a1[1] = a2;
    a2->Scratch = 0LL;
    a2->ChildRefCount = a3;
    a2->Status = a4;
    return;
  }
  p_Next = (struct _NET_BUFFER_LIST **)a1[1];
  if ( a4 != *((_DWORD *)p_Next + 35) || a3 != *((_DWORD *)p_Next + 33) || (a3 & 0x34) != 0 )
  {
    p_Next[14] = a2;
    goto LABEL_11;
  }
  for ( i = *p_Next; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    p_Next = &i->Next;
  }
  *p_Next = a2;
}
