/*
 * XREFs of TcpEnqueueTcbInput @ 0x1C00ACEA0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 */

char __fastcall TcpEnqueueTcbInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  _QWORD *i; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  v4 = *(_QWORD *)(a2 + 64);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 8) )
      **(_QWORD **)(v4 + 16) = a3;
    else
      *(_QWORD *)(v4 + 8) = a3;
    v8 = *(_QWORD **)(a2 + 64);
    goto LABEL_5;
  }
  v9 = (_QWORD *)(a2 + 40);
  for ( i = *(_QWORD **)(a2 + 40); i; i = (_QWORD *)*i )
    v9 = i;
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(TcpInputPool, HIDWORD(KeGetPcr()[1].LockArray));
  v8 = ExAllocateFromLookasideListEx(ListIndex);
  *v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)(a2 + 64) = v8;
    *v8 = 0LL;
    *(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL) = a3;
    v8 = *(_QWORD **)(a2 + 64);
LABEL_5:
    v8[2] = a4;
    LOBYTE(v8) = 1;
  }
  return (char)v8;
}
