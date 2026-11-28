/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029848
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 */

void __fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  struct _KEVENT **v2; // r15
  struct _KEVENT *v3; // rbp
  struct _KEVENT *v4; // rbx
  struct _KEVENT *v7; // r14
  struct _KEVENT *v8; // rdx
  _LIST_ENTRY *Flink; // rax
  struct _KEVENT *v10; // rax
  _LIST_ENTRY *Blink; // rax

  v2 = (struct _KEVENT **)(a1 + 1592);
  v3 = 0LL;
  v4 = *(struct _KEVENT **)(a1 + 1592);
  if ( v4 != (struct _KEVENT *)(a1 + 1592) && (!a2 || (*(_DWORD *)(a2 + 56) & 4) != 0) )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2397, a1);
      v4 = *v2;
    }
    do
    {
      v7 = v4;
      v8 = v4;
      if ( !v3 && (*(_BYTE *)(*(_QWORD *)&v4[2].Header.Lock + 56LL) & 8) != 0 )
        v3 = v4;
      v4 = *(struct _KEVENT **)&v4->Header.Lock;
      if ( !a2 || a2 == *(_QWORD *)&v7[2].Header.Lock )
      {
        if ( (struct _KEVENT *)v4->Header.WaitListHead.Flink != v7
          || (Flink = v7->Header.WaitListHead.Flink, (struct _KEVENT *)Flink->Flink != v7) )
        {
          __fastfail(3u);
        }
        Flink->Flink = (_LIST_ENTRY *)v4;
        v4->Header.WaitListHead.Flink = Flink;
        v10 = 0LL;
        if ( v3 != v8 )
          v10 = v3;
        v3 = v10;
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2443, a1);
        *(_DWORD *)(*(_QWORD *)&v7[2].Header.Lock + 56LL) &= ~4u;
        KeSetEvent(v7 + 1, 0, 0);
      }
    }
    while ( v4 != (struct _KEVENT *)v2 );
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
      McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2461, a1);
    if ( v3 )
    {
      Blink = v3->Header.WaitListHead.Blink;
      if ( *(_LIST_ENTRY **)(a1 + 1584) != Blink )
        *(_QWORD *)(a1 + 1584) = Blink;
    }
    else
    {
      *(_QWORD *)(a1 + 1584) = 0LL;
    }
  }
}
