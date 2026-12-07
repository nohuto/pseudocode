/*
 * XREFs of NtfsFlushLsnStreamsOnLogTooFull
 * Callers:
 *     NtfsCheckpointVolume
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pdd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsFlushLsnStreams
 *     NtfsReleaseVcb
 */

void __fastcall NtfsFlushLsnStreamsOnLogTooFull(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v5; // rcx
  const signed __int32 *v6; // rsi
  bool v7; // r14
  __int64 v8; // rcx
  char v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0;
  v5 = (unsigned int)(*(_DWORD *)(a2 + 4884) + 1);
  *(_DWORD *)(a2 + 4884) = v5;
  v6 = (const signed __int32 *)(a1 + 16);
  if ( (!a1 || (*v6 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0pdd_EtwWriteTransfer(v5, &logsup_c1594, a2, a3, v5);
  }
  v7 = a1 && (_bittest(v6, 0x1Eu) || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
    || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160));
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 284));
    NtfsReleaseVcb(a1, a2);
    NtfsAcquireSharedVcb(a1, a2, 0);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v9 = 1;
  NtfsFlushLsnStreams(a1, a2, 0, 1u, &v9);
  if ( v9 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  }
  if ( (!a1 || (*v6 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(v8, &logsup_c1650, a2);
  }
  if ( v7 )
  {
    NtfsReleaseVcb(a1, a2);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 284));
  }
}
