/*
 * XREFs of EtwpRealtimeFlushSavedBuffers
 * Callers:
 *     EtwpLogger
 * Callees:
 *     EtwpRealtimeDeliverBuffer
 *     EtwpRealtimeResetReferenceTime
 *     EtwpRealtimeRestoreBuffer
 *     EtwpRealtimeZeroTruncateLogfile
 *     EtwpSendSessionNotification
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpRealtimeFlushSavedBuffers(__int64 a1)
{
  char *Pool2; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdx
  bool v6; // sf

  if ( !*(_DWORD *)(a1 + 424) || !*(_DWORD *)(a1 + 344) )
  {
    return 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a1 + 4), 'PwtE');
  if ( Pool2 )
  {
    if ( *(_DWORD *)(a1 + 424) )
    {
      while ( *(_DWORD *)(a1 + 344) )
      {
        v4 = *(_QWORD *)(a1 + 392);
        if ( EtwpRealtimeRestoreBuffer(a1, Pool2) < 0 )
        {
          *(_DWORD *)(a1 + 260) += *(_DWORD *)(a1 + 424);
          *(_DWORD *)(a1 + 424) = 0;
          *(_QWORD *)(a1 + 408) = 0LL;
          *(_DWORD *)(a1 + 448) = 3;
          EtwpSendSessionNotification(a1, 4u, 0xC0000102);
          EtwpRealtimeZeroTruncateLogfile(a1);
          ExFreePoolWithTag(Pool2, 0);
          if ( (*(_DWORD *)(a1 + 816) & 1) != 0 )
          {
            EtwpRealtimeResetReferenceTime(a1);
          }
          return 3221225730LL;
        }
        if ( (int)EtwpRealtimeDeliverBuffer(a1, (__int64)Pool2) < 0 )
        {
          *(_QWORD *)(a1 + 392) = v4;
          break;
        }
        if ( (*(_DWORD *)(a1 + 816) & 1) != 0 && *((_WORD *)Pool2 + 27) == 3 )
        {
          *(_OWORD *)(a1 + 432) = *(_OWORD *)(Pool2 + 56);
        }
        --*(_DWORD *)(a1 + 424);
        v5 = *(_QWORD *)(a1 + 408) - *((unsigned int *)Pool2 + 12);
        v6 = *(int *)(a1 + 16) < 0;
        *(_QWORD *)(a1 + 408) = v5;
        if ( v6
          && *(_QWORD *)(a1 + 416) - v5 > (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) * *(_DWORD *)(a1 + 236)) )
        {
          _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
        }
        if ( !*(_DWORD *)(a1 + 424) )
        {
          break;
        }
      }
      if ( *(_DWORD *)(a1 + 424) )
      {
        goto LABEL_16;
      }
    }
    EtwpRealtimeZeroTruncateLogfile(a1);
LABEL_16:
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  return 3221225495LL;
}
