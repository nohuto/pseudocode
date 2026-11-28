/*
 * XREFs of TxfRmRestartWorkItemRoutine @ 0x1C00604B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfDeleteTxfRmcb @ 0x1C01879F4 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 */

__int64 __fastcall TxfRmRestartWorkItemRoutine(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-48h]
  const GUID *v12[3]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(v1 + 6312);
  memset(v12, 0, sizeof(v12));
  v4 = *(_OWORD **)(a1 + 40);
  if ( v4 )
  {
    v5 = (const GUID *)&v12[1];
    *(_OWORD *)&v12[1] = *v4;
  }
  else
  {
    v5 = 0LL;
  }
  v12[0] = v5;
  v7 = IoSetActivityIdThread();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v12[0], a1, 11);
  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  ++*(_WORD *)(*(_QWORD *)(v3 + 24) + 1482LL);
  *(_BYTE *)(*(_QWORD *)(v3 + 24) + 1480LL) = 0;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    McTemplateU0spj_EtwWriteTransfer(v8, &txfcallbacks_c26171, "TxfRmRestartWorkItemRoutine", v3, v3 + 672);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL), 1u);
  if ( (*(_DWORD *)(v3 + 136) & 0x80000) != 0 )
    TxfInitializeVolume(v1, 0LL);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  --*(_WORD *)(*(_QWORD *)(v3 + 24) + 1482LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3 + 24) + 1424LL));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)v3);
  KeLeaveCriticalRegion();
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v11) = 11;
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v12[0], a1, v11);
  }
  return IoClearActivityIdThread(v7);
}
