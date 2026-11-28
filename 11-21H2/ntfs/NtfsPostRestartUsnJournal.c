/*
 * XREFs of NtfsPostRestartUsnJournal @ 0x1C02929D0
 * Callers:
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsPostRestartUsnJournal(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  char v4; // si
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rsi
  _OWORD *v9; // rcx
  _OWORD *ActivityIdThread; // rax
  char v12; // [rsp+20h] [rbp-38h]
  char v13; // [rsp+21h] [rbp-37h]
  int v14; // [rsp+24h] [rbp-34h]
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = a1;
  v15 = 0LL;
  v4 = 0;
  v13 = 0;
  if ( *(int *)(a2 + 24) < 0 || (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
    goto LABEL_17;
  v5 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (unsigned __int64 *)&v15);
  v14 = v5;
  if ( v5 < 0 )
    goto LABEL_18;
  v13 = *(_DWORD *)(v3 + 12) & 1;
  if ( v13 )
    *(_DWORD *)(v3 + 12) &= ~1u;
  v4 = NtfsAcquireSharedVcb(v3, a2, 0);
  v12 = v4;
  if ( !v4 )
  {
    v5 = -1073741608;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x100000) != 0 )
  {
LABEL_17:
    v5 = -1073741129;
  }
  else
  {
    _m_prefetchw((const void *)(a2 + 24));
    a1 = *(_DWORD *)(a2 + 24) | 0x80000000;
    if ( _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80000000) >= 0 )
    {
      NtfsSetIrpContextVcb(v15, a2);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
      v7 = v15;
      v8 = v15 + 144;
      *(_OWORD *)(v15 + 144) = 0LL;
      *(_OWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 16) = NtfsRestartUsnJournalWorker;
      *(_QWORD *)(v8 + 24) = v7;
      *(_QWORD *)v8 = 0LL;
      v9 = *(_OWORD **)(v3 + 112);
      if ( v9 )
      {
        *(_OWORD *)(v7 + 120) = *v9;
        *(_QWORD *)(v7 + 112) = v7 + 120;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, v6);
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v7 + 120) = *ActivityIdThread;
          *(_QWORD *)(v7 + 112) = v7 + 120;
        }
        else
        {
          *(_QWORD *)(v7 + 112) = 0LL;
        }
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v8, DelayedWorkQueue);
      v4 = v12;
      v5 = v14;
    }
    else
    {
      v5 = -1073741129;
    }
  }
LABEL_18:
  if ( v4 )
    NtfsReleaseVcb(a1, a2);
  if ( v13 )
    *(_DWORD *)(v3 + 12) |= 1u;
  return (unsigned int)v5;
}
