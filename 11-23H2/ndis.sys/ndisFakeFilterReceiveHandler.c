/*
 * XREFs of ?ndisFakeFilterReceiveHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisFakeFilterReceiveHandler(void *a1, struct _NET_BUFFER_LIST *a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v7; // r8
  __int64 v8; // rdx

  if ( byte_1C00F5390 && (*((_DWORD *)a1 + 210) & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)a1 + 784, (__int64)a2, a3, 1LL, -1071448033, -536866814);
  }
  if ( (a5 & 2) == 0 )
  {
    v7 = *((_QWORD *)a1 + 15);
    v8 = a5 & 1;
    if ( v7 )
    {
      ndisInvokeNextReceiveCompleteHandler(
        a2,
        v8,
        (struct _NDIS_FILTER_BLOCK *)v7,
        *(struct _NDIS_FILTER_BLOCK **)(v7 + 552),
        *(void **)(v7 + 536),
        *(void (__fastcall **)(__int64))(v7 + 528));
    }
    else
    {
      ndisInvokeNextReceiveCompleteHandler(
        a2,
        v8,
        *((struct _NDIS_FILTER_BLOCK **)a1 + 4),
        *(struct _NDIS_FILTER_BLOCK **)(*((_QWORD *)a1 + 4) + 2544LL),
        *(void **)(*((_QWORD *)a1 + 4) + 2528LL),
        *(void (__fastcall **)(__int64))(*((_QWORD *)a1 + 4) + 2640LL));
    }
  }
}
