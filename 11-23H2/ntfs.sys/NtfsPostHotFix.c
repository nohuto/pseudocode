/*
 * XREFs of NtfsPostHotFix
 * Callers:
 *     NtfsFixDataError
 *     NtfsPagingFileCompletionRoutine
 *     NtfsPagingFileIoWithNoAllocation
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

void __fastcall NtfsPostHotFix(PIRP Irp, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  const GUID *v9; // rsi
  PFILE_OBJECT FileObject; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v9 = 0LL;
  v17 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  NtfsInitializeIrpContextInternal(Irp, 0, 0, &v17);
  v13 = v17;
  if ( v17 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x400000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v12, &deviosup_c18029, (__int64)FileObject);
    }
    ObfReferenceObject(FileObject);
    *(_QWORD *)(v13 + 104) = FileObject;
    *(_QWORD *)(v13 + 568) = *a3;
    *(_QWORD *)(v13 + 584) = a5;
    *(_QWORD *)(v13 + 576) = a4;
    *(_QWORD *)(v13 + 504) = a2;
    *(_DWORD *)(v13 + 632) = Irp->IoStatus.Status;
    NtfsSetIrpContextVcb(v13, (__int64)&CurrentStackLocation->DeviceObject[1].Flags);
    *(_OWORD *)(v13 + 144) = 0LL;
    *(_OWORD *)(v13 + 160) = 0LL;
    *(_QWORD *)(v13 + 160) = NtfsPerformHotFix;
    *(_QWORD *)(v13 + 168) = v13;
    *(_QWORD *)(v13 + 144) = 0LL;
    if ( IoGetActivityIdIrp(Irp, (LPGUID)(v13 + 120)) >= 0 )
    {
      v9 = (const GUID *)(v13 + 120);
    }
    *(_QWORD *)(v13 + 112) = v9;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = 4;
      McTemplateK0pq_EtwWriteTransfer(v14, &WORKITEM_QUEUE, v9, v15, v16);
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v13 + 144), CriticalWorkQueue);
  }
}
