/*
 * XREFs of TcpEnqueueTcbInput @ 0x1C0044BB0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C004476C (TcpCovetNetBufferListAndEnqueueInput.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TcpEnqueueTcbInput(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  PSLIST_ENTRY v9; // rax
  PSLIST_ENTRY *v10; // rsi
  _QWORD *i; // rcx
  __int64 ListIndex; // rdi

  v4 = *(_QWORD *)(a2 + 64);
  v7 = a2;
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 8) )
    {
      **(_QWORD **)(v4 + 16) = a3;
      *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a4;
      goto LABEL_5;
    }
    *(_QWORD *)(v4 + 8) = a3;
    v8 = *(_QWORD *)(a2 + 64);
LABEL_4:
    *(_QWORD *)(v8 + 16) = a4;
LABEL_5:
    LOBYTE(v9) = 1;
    return (char)v9;
  }
  v10 = (PSLIST_ENTRY *)(a2 + 40);
  for ( i = *(_QWORD **)(a2 + 40); i; i = (_QWORD *)*i )
    v10 = (PSLIST_ENTRY *)i;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  ListIndex = PplpRetrieveListIndex(TcpInputPool, a2);
  ++*(_DWORD *)(ListIndex + 20);
  v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v9 )
  {
    ++*(_DWORD *)(ListIndex + 24);
    v9 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(ListIndex + 48))(
                         *(unsigned int *)(ListIndex + 36),
                         *(unsigned int *)(ListIndex + 44),
                         *(unsigned int *)(ListIndex + 40),
                         ListIndex);
  }
  *v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)(v7 + 64) = v9;
    v9->Next = 0LL;
    *(_QWORD *)(*(_QWORD *)(v7 + 64) + 8LL) = a3;
    v8 = *(_QWORD *)(v7 + 64);
    goto LABEL_4;
  }
  return (char)v9;
}
