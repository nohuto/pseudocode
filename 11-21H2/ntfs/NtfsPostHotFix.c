/*
 * XREFs of NtfsPostHotFix @ 0x1C004F00C
 * Callers:
 *     NtfsPagingFileCompletionRoutine @ 0x1C00378E0 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C004E81C (NtfsPagingFileIoWithNoAllocation.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsPostHotFix(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // r14
  const GUID *v9; // rsi
  void *v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 184);
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(void **)(v5 + 48);
  NtfsInitializeIrpContextInternal((_IRP *)a1, 0, 0, (unsigned __int64 *)&v16);
  v13 = v16;
  if ( v16 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v12, &deviosup_c18037, (__int64)v10);
    }
    ObfReferenceObject(v10);
    *(_QWORD *)(v13 + 104) = v10;
    *(_QWORD *)(v13 + 560) = *a3;
    *(_QWORD *)(v13 + 576) = a5;
    *(_QWORD *)(v13 + 568) = a4;
    *(_QWORD *)(v13 + 496) = a2;
    *(_DWORD *)(v13 + 624) = *(_DWORD *)(a1 + 48);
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
      v15 = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_QUEUE, v9, v13, v15);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 144), CriticalWorkQueue);
  }
}
