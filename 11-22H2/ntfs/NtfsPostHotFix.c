/*
 * XREFs of NtfsPostHotFix @ 0x1C0051C5C
 * Callers:
 *     NtfsPagingFileCompletionRoutine @ 0x1C00371C0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C005146C (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // r14
  const GUID *v9; // rsi
  void *v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 184);
  v9 = 0LL;
  v17 = 0LL;
  v10 = *(void **)(v5 + 48);
  NtfsInitializeIrpContextInternal((_IRP *)a1, 0, 0, &v17);
  v13 = v17;
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v12, &deviosup_c18029, (__int64)v10);
    }
    ObfReferenceObject(v10);
    *(_QWORD *)(v13 + 104) = v10;
    *(_QWORD *)(v13 + 568) = *a3;
    *(_QWORD *)(v13 + 584) = a5;
    *(_QWORD *)(v13 + 576) = a4;
    *(_QWORD *)(v13 + 504) = a2;
    *(_DWORD *)(v13 + 632) = *(_DWORD *)(a1 + 48);
    NtfsSetIrpContextVcb(v13, *(_QWORD *)(v5 + 40) + 384LL);
    *(_OWORD *)(v13 + 144) = 0LL;
    *(_OWORD *)(v13 + 160) = 0LL;
    *(_QWORD *)(v13 + 160) = NtfsPerformHotFix;
    *(_QWORD *)(v13 + 168) = v13;
    *(_QWORD *)(v13 + 144) = 0LL;
    if ( (int)IoGetActivityIdIrp(a1, v13 + 120) >= 0 )
      v9 = (const GUID *)(v13 + 120);
    *(_QWORD *)(v13 + 112) = v9;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_QUEUE, v9, v15, v16);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 144), CriticalWorkQueue);
  }
}
