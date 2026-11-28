/*
 * XREFs of TxfDelayedWorkItemRoutine @ 0x1C0034550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfDelayedRmWorkItem @ 0x1C01A4440 (TxfDelayedRmWorkItem.c)
 */

void TxfDelayedWorkItemRoutine()
{
  unsigned int v0; // edi
  _BYTE *v1; // rax
  char *v2; // r8
  __int64 *v3; // rcx
  __int64 *v4; // rax
  __int64 **v5; // rdx
  __int64 *v6; // rbx
  _OWORD *v7; // rax
  _BYTE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char *v12; // rcx
  int v13; // eax
  bool v14; // zf
  _BYTE v15[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v15, 0, sizeof(v15));
  v0 = 0;
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  v1 = TxfData;
  ++*((_DWORD *)TxfData + 1);
  v1[8] = 0;
  do
  {
    v2 = (char *)TxfData;
    v3 = (__int64 *)*((_QWORD *)TxfData + 7);
    if ( v3 == (__int64 *)((char *)TxfData + 56) )
      break;
    v4 = (__int64 *)*v3;
    if ( *(__int64 **)(*v3 + 8) == v3 )
    {
      v5 = (__int64 **)v3[1];
      if ( *v5 == v3 )
        continue;
    }
    __fastfail(3u);
    *v5 = v4;
    v6 = v3 - 1118;
    v4[1] = (__int64)v5;
    v3[1] = (__int64)v3;
    *v3 = (__int64)v3;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 72));
    v7 = (_OWORD *)v6[1120];
    if ( v7 )
    {
      v8 = &v15[8];
      *(_OWORD *)&v15[8] = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)v15 = v8;
    v10 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_START, *(_QWORD *)v15, v6, 9);
    TxfDelayedRmWorkItem(v6);
    _InterlockedDecrement((volatile signed __int32 *)v6 + 14);
    ++v0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_COMPLETE, *(_QWORD *)v15, v6, 9);
    IoClearActivityIdThread(v10);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)TxfData + 72));
  }
  while ( v0 < 0xA );
  v12 = (char *)TxfData;
  v13 = *((_DWORD *)TxfData + 1) - 1;
  v14 = *((_BYTE *)TxfData + 8) == 0;
  *((_DWORD *)TxfData + 1) = v13;
  if ( v14 && !v13 && *((char **)v12 + 7) != v12 + 56 )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 24), DelayedWorkQueue);
    v12 = (char *)TxfData;
    *((_BYTE *)TxfData + 8) = 1;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v12 + 72));
  KeLeaveCriticalRegion();
}
