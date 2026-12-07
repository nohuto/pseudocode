/*
 * XREFs of NtfsWakeupDeallocatedClustersWaiters
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 */

void __fastcall NtfsWakeupDeallocatedClustersWaiters(__int64 a1, __int64 a2)
{
  _KEVENT *v2; // rbp
  _KEVENT **v3; // r15
  _KEVENT *v6; // rdi
  _KEVENT *v7; // r14
  _KEVENT *v8; // rdx
  _LIST_ENTRY *Flink; // rax
  _KEVENT *v10; // rax
  _LIST_ENTRY *Blink; // rax

  v2 = 0LL;
  v3 = (_KEVENT **)(a1 + 1592);
  if ( *v3 != (_KEVENT *)v3 && (!a2 || (*(_DWORD *)(a2 + 56) & 4) != 0) )
  {
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2384, a1, a2);
    }
    v6 = *v3;
    do
    {
      v7 = v6;
      v8 = v6;
      if ( !v2 && (*(_BYTE *)(*(_QWORD *)&v6[2].Header.Lock + 56LL) & 8) != 0 )
      {
        v2 = v6;
      }
      v6 = *(_KEVENT **)&v6->Header.Lock;
      if ( !a2 || a2 == *(_QWORD *)&v7[2].Header.Lock )
      {
        if ( (_KEVENT *)v6->Header.WaitListHead.Flink != v7
          || (Flink = v7->Header.WaitListHead.Flink, (_KEVENT *)Flink->Flink != v7) )
        {
          __fastfail(3u);
        }
        Flink->Flink = (_LIST_ENTRY *)v6;
        v6->Header.WaitListHead.Flink = Flink;
        v10 = 0LL;
        if ( v2 != v8 )
        {
          v10 = v2;
        }
        v2 = v10;
        if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2430, a1, a2);
        }
        *(_DWORD *)(*(_QWORD *)&v7[2].Header.Lock + 56LL) &= ~4u;
        KeSetEvent(v7 + 1, 0, 0);
      }
    }
    while ( v6 != (_KEVENT *)v3 );
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(a1, &delnotify_c2448, a1, a2);
    }
    if ( v2 )
    {
      Blink = v2->Header.WaitListHead.Blink;
      if ( *(_LIST_ENTRY **)(a1 + 1584) != Blink )
      {
        *(_QWORD *)(a1 + 1584) = Blink;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 1584) = 0LL;
    }
  }
}
