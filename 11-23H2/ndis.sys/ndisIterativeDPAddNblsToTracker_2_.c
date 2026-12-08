/*
 * XREFs of ??$ndisIterativeDPAddNblsToTracker@$01@@YAXPEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@PEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     ??$ndisInvokeIterativeDatapath@$01$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callees:
 *     ??$ndisIterativeDPGetNumNbls@$01@@YAKPEAU_NET_BUFFER_LIST@@@Z
 */

__int64 __fastcall ndisIterativeDPAddNblsToTracker<2>(
        _QWORD *a1,
        struct _NET_BUFFER_LIST *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int64 result; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 *v9; // rcx
  _QWORD *v10; // r9
  unsigned int v11; // r8d
  unsigned __int64 Alignment; // rcx

  result = (__int64)(a1 + 1);
  if ( !*a1 )
  {
    *a1 = a2;
    goto LABEL_12;
  }
  v6 = *(_QWORD *)result;
  if ( a4 != *(_DWORD *)(*(_QWORD *)result + 140LL) || a3 != *(_DWORD *)(v6 + 132) || (a3 & 0xCB00) != 0 )
  {
    *(_QWORD *)(v6 + 112) = a2;
LABEL_12:
    *(_QWORD *)result = a2;
    a2->Scratch = 0LL;
    Alignment = a2->Link.Alignment;
    a2->ChildRefCount = a3;
    a2->Status = a4;
    if ( Alignment )
    {
      result = a5;
      *(_QWORD *)(Alignment + 112) = a5;
    }
    return result;
  }
  v7 = ndisIterativeDPGetNumNbls<2>(v6);
  v10 = v9;
  v11 = v7 + a5;
  for ( result = *v9; result; result = *(_QWORD *)result )
  {
    v10 = (_QWORD *)result;
  }
  *v10 = v8;
  if ( *v9 )
  {
    result = v11;
    *(_QWORD *)(*v9 + 112) = v11;
  }
  return result;
}
