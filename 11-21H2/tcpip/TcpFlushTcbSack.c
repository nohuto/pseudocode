/*
 * XREFs of TcpFlushTcbSack @ 0x1C0141AE0
 * Callers:
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpFlushTcbSack(__int64 a1)
{
  _SLIST_ENTRY *v1; // rdi
  __int64 v3; // rcx
  unsigned __int64 ListIndex; // rsi
  int v5; // eax

  v1 = *(_SLIST_ENTRY **)(a1 + 864);
  if ( v1 )
  {
    do
    {
      v3 = TcpSackPool;
      *(_QWORD *)(a1 + 864) = v1->Next;
      ListIndex = PplpRetrieveListIndex(v3, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v1);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v1, ListIndex);
      }
      v1 = *(_SLIST_ENTRY **)(a1 + 864);
    }
    while ( v1 );
    *(_DWORD *)(a1 + 872) = 0;
    *(_DWORD *)(a1 + 876) = 0;
    *(_DWORD *)(a1 + 880) = 0;
    v5 = *(_DWORD *)(a1 + 124);
    *(_DWORD *)(a1 + 888) = 0;
    *(_DWORD *)(a1 + 892) = v5;
  }
}
