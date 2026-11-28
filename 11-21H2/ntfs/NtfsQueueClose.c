/*
 * XREFs of NtfsQueueClose @ 0x1C000CDB0
 * Callers:
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v4; // r12
  __int64 v6; // rbx
  _OWORD *v9; // rax
  _OWORD *ActivityIdThread; // rax
  _QWORD *v11; // rbp
  struct _FAST_MUTEX *v12; // rdi
  __int64 v13; // rcx
  struct _FAST_MUTEX *v14; // rbp
  _QWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // eax
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  _QWORD v24[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a2 + 32);
  memset(v24, 0, sizeof(v24));
  v4 = 0;
  v6 = *(_QWORD *)(v3 + 184);
  if ( !a1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4888));
    v12 = (struct _FAST_MUTEX *)(v6 + 8520);
    v14 = (struct _FAST_MUTEX *)(v6 + 8520);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8520));
    goto LABEL_9;
  }
  v9 = *(_OWORD **)(a1 + 112);
  if ( v9 )
  {
    v11 = &v24[1];
    *(_OWORD *)&v24[1] = *v9;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1, a2);
    if ( ActivityIdThread )
    {
      v11 = &v24[1];
      *(_OWORD *)&v24[1] = *ActivityIdThread;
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
  IoTransferActivityId(v11, a2 + 72);
LABEL_7:
  v12 = (struct _FAST_MUTEX *)(v6 + 8520);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4888));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8520));
  v14 = (struct _FAST_MUTEX *)(v6 + 8520);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 112), a2, 2);
LABEL_9:
  if ( a3 )
  {
    v15 = *(_QWORD **)(v6 + 8512);
    if ( *v15 == v6 + 8504 )
    {
      *(_QWORD *)a2 = v6 + 8504;
      *(_QWORD *)(a2 + 8) = v15;
      *v15 = a2;
      *(_QWORD *)(v6 + 8512) = a2;
      v16 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 176LL);
      v17 = *(_QWORD *)(v16 + 264);
      if ( !v17 )
      {
        *(_QWORD *)(v16 + 264) = a2;
LABEL_13:
        v18 = *(_DWORD *)(v6 + 8492) + 1;
        *(_DWORD *)(v6 + 8492) = v18;
        if ( v18 > *(_DWORD *)(v6 + 8496) )
          *(_DWORD *)(v6 + 8496) = v18;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 176LL) + 260LL);
        if ( *(_DWORD *)(v6 + 8492) > (unsigned int)NtfsMaxDelayCloseCount )
        {
          *(_BYTE *)(v6 + 8482) = 1;
          if ( !*(_BYTE *)(v6 + 8480) )
          {
            *(_BYTE *)(v6 + 8480) = 1;
            v4 = 1;
          }
        }
        goto LABEL_16;
      }
      v21 = *(_QWORD **)(v17 + 24);
      v22 = (_QWORD *)(a2 + 16);
      v23 = v17 + 16;
      if ( *v21 == v23 )
      {
        *v22 = v23;
        *(_QWORD *)(a2 + 24) = v21;
        *v21 = v22;
        *(_QWORD *)(v23 + 8) = v22;
        goto LABEL_13;
      }
    }
LABEL_32:
    __fastfail(3u);
  }
  v19 = *(_QWORD **)(v6 + 8472);
  if ( *v19 != v6 + 8464 )
    goto LABEL_32;
  *(_QWORD *)a2 = v6 + 8464;
  *(_QWORD *)(a2 + 8) = v19;
  *v19 = a2;
  *(_QWORD *)(v6 + 8472) = a2;
  v20 = *(_DWORD *)(v6 + 8484) + 1;
  *(_DWORD *)(v6 + 8484) = v20;
  if ( v20 > *(_DWORD *)(v6 + 8488) )
    *(_DWORD *)(v6 + 8488) = v20;
  if ( !*(_BYTE *)(v6 + 8480) )
  {
    *(_BYTE *)(v6 + 8480) = 1;
    KeReleaseGuardedMutex(v14);
    goto LABEL_24;
  }
LABEL_16:
  KeReleaseGuardedMutex(v12);
  if ( v4 )
  {
LABEL_24:
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 284));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 8432), CriticalWorkQueue);
  }
}
