/*
 * XREFs of NtfsQueueClose
 * Callers:
 *     NtfsAddScbToFspClose
 *     NtfsCommonCreate
 *     NtfsFsdClose
 *     NtfsFspCloseInternal
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall NtfsQueueClose(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v4; // r12
  __int64 v6; // rbx
  _OWORD *v9; // rax
  LPCGUID ActivityIdThread; // rax
  const GUID *v11; // rbp
  _FAST_MUTEX *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r9
  _FAST_MUTEX *v15; // rbp
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // eax
  _QWORD *v20; // rdx
  unsigned int v21; // eax
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-58h]
  _QWORD ActivityId[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a2 + 32);
  memset(ActivityId, 0, sizeof(ActivityId));
  v4 = 0;
  v6 = *(_QWORD *)(v3 + 184);
  if ( !a1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
    v12 = (_FAST_MUTEX *)(v6 + 8536);
    v15 = (_FAST_MUTEX *)(v6 + 8536);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8536));
    goto LABEL_9;
  }
  v9 = *(_OWORD **)(a1 + 112);
  if ( v9 )
  {
    v11 = (const GUID *)&ActivityId[1];
    *(_OWORD *)&ActivityId[1] = *v9;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v11 = (const GUID *)&ActivityId[1];
      *(GUID *)&ActivityId[1] = *ActivityIdThread;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      *(_QWORD *)(a2 + 64) = 0LL;
      goto LABEL_7;
    }
  }
  EtwActivityIdControl(3u, (LPGUID)(a2 + 72));
  *(_QWORD *)(a2 + 64) = a2 + 72;
  IoTransferActivityId(v11, (LPCGUID)(a2 + 72));
LABEL_7:
  v12 = (_FAST_MUTEX *)(v6 + 8536);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4904));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8536));
  v15 = (_FAST_MUTEX *)(v6 + 8536);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v25) = 2;
    McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_QUEUE, *(const GUID **)(a1 + 112), v14, v25);
  }
LABEL_9:
  if ( a3 )
  {
    v16 = *(_QWORD **)(v6 + 8528);
    if ( *v16 == v6 + 8520 )
    {
      *(_QWORD *)a2 = v6 + 8520;
      *(_QWORD *)(a2 + 8) = v16;
      *v16 = a2;
      *(_QWORD *)(v6 + 8528) = a2;
      v17 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 176LL);
      v18 = *(_QWORD *)(v17 + 272);
      if ( !v18 )
      {
        *(_QWORD *)(v17 + 272) = a2;
LABEL_13:
        v19 = *(_DWORD *)(v6 + 8508) + 1;
        *(_DWORD *)(v6 + 8508) = v19;
        if ( v19 > *(_DWORD *)(v6 + 8512) )
        {
          *(_DWORD *)(v6 + 8512) = v19;
        }
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 176LL) + 268LL);
        if ( *(_DWORD *)(v6 + 8508) > (unsigned int)NtfsMaxDelayCloseCount )
        {
          *(_BYTE *)(v6 + 8498) = 1;
          if ( !*(_BYTE *)(v6 + 8496) )
          {
            *(_BYTE *)(v6 + 8496) = 1;
            v4 = 1;
          }
        }
        goto LABEL_16;
      }
      v22 = *(_QWORD **)(v18 + 24);
      v23 = (_QWORD *)(a2 + 16);
      v24 = v18 + 16;
      if ( *v22 == v24 )
      {
        *v23 = v24;
        *(_QWORD *)(a2 + 24) = v22;
        *v22 = v23;
        *(_QWORD *)(v24 + 8) = v23;
        goto LABEL_13;
      }
    }
LABEL_32:
    __fastfail(3u);
  }
  v20 = *(_QWORD **)(v6 + 8488);
  if ( *v20 != v6 + 8480 )
  {
    goto LABEL_32;
  }
  *(_QWORD *)a2 = v6 + 8480;
  *(_QWORD *)(a2 + 8) = v20;
  *v20 = a2;
  *(_QWORD *)(v6 + 8488) = a2;
  v21 = *(_DWORD *)(v6 + 8500) + 1;
  *(_DWORD *)(v6 + 8500) = v21;
  if ( v21 > *(_DWORD *)(v6 + 8504) )
  {
    *(_DWORD *)(v6 + 8504) = v21;
  }
  if ( !*(_BYTE *)(v6 + 8496) )
  {
    *(_BYTE *)(v6 + 8496) = 1;
    KeReleaseGuardedMutex(v15);
    goto LABEL_24;
  }
LABEL_16:
  KeReleaseGuardedMutex(v12);
  if ( v4 )
  {
LABEL_24:
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 284));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 8448), CriticalWorkQueue);
  }
}
