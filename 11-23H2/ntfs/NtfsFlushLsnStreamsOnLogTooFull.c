/*
 * XREFs of NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C78C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C004900C (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0049074 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushLsnStreams @ 0x1C017C90C (NtfsFlushLsnStreams.c)
 */

void __fastcall NtfsFlushLsnStreamsOnLogTooFull(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v5; // rcx
  const signed __int32 *v6; // rsi
  bool v7; // r14
  int v8; // r9d
  __int64 v9; // rcx
  char v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = 0;
  v5 = (unsigned int)(*(_DWORD *)(a2 + 4884) + 1);
  *(_DWORD *)(a2 + 4884) = v5;
  v6 = (const signed __int32 *)(a1 + 16);
  if ( (!a1 || (*v6 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0pdd_EtwWriteTransfer(v5, &logsup_c1601, a2, a3, v5);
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
  v10 = 1;
  LOBYTE(v8) = 1;
  NtfsFlushLsnStreams(a1, a2, 0, v8, (__int64)&v10);
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( (!a1 || (*v6 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(v9, &logsup_c1657, a2);
  }
  if ( v7 )
  {
    NtfsReleaseVcb(a1, a2);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 284));
  }
}
