/*
 * XREFs of NtfsGetStatistics
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetStatistics(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _IRP *MasterIrp; // rsi
  size_t Length; // r15
  size_t v7; // r12
  _IRP *PoolWithTag; // rbx
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v18[9]; // [rsp+60h] [rbp-48h] BYREF
  signed int v19; // [rsp+B8h] [rbp+10h]
  __int64 v20; // [rsp+C0h] [rbp+18h] BYREF
  _IRP *v21; // [rsp+C8h] [rbp+20h]

  v20 = 0LL;
  v17[0] = 0LL;
  v16 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v17[1] = MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( (unsigned int)Length < 0x38 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121CECu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121CEDu);
    }
  }
  else
  {
    v7 = (unsigned int)(320 * NtfsNumberProcessors);
    if ( (unsigned int)Length >= 320 * NtfsNumberProcessors )
    {
      Length = (unsigned int)(320 * NtfsNumberProcessors);
      PoolWithTag = MasterIrp;
      v21 = MasterIrp;
      v19 = 0;
    }
    else
    {
      PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v7, 'fFtN');
      v21 = PoolWithTag;
      v19 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(
                         (__int64)a1,
                         (__int64)CurrentStackLocation->FileObject,
                         (__int64)&v20,
                         v18,
                         (__int64)v17,
                         (__int64)&v16,
                         1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121D10u);
      }
      v19 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v7);
      v9 = 0LL;
      v10 = v20;
      while ( (unsigned int)v9 < NtfsNumberProcessors )
      {
        v11 = 320 * v9;
        v12 = 704LL * (unsigned int)v9;
        v13 = *(_QWORD *)(v10 + 808);
        *(CSHORT *)((char *)&PoolWithTag->Type + v11) = *(_WORD *)(v12 + v13);
        *(USHORT *)((char *)&PoolWithTag->Size + v11) = *(_WORD *)(v12 + v13 + 2);
        *(_DWORD *)((char *)&PoolWithTag->Size + v11 + 2) = 320;
        *(_DWORD *)((char *)&PoolWithTag->MdlAddress + v11) = *(_DWORD *)(v12 + v13 + 8);
        *(_DWORD *)((char *)&PoolWithTag->MdlAddress + v11 + 4) = *(_DWORD *)(v12 + v13 + 16);
        *(ULONG *)((char *)&PoolWithTag->Flags + v11) = *(_DWORD *)(v12 + v13 + 24);
        *(ULONG *)((char *)&PoolWithTag->Flags + v11 + 4) = *(_DWORD *)(v12 + v13 + 32);
        *(LONG *)((char *)&PoolWithTag->AssociatedIrp.IrpCount + v11) = *(_DWORD *)(v12 + v13 + 40);
        *(_DWORD *)((char *)&PoolWithTag->AssociatedIrp.SystemBuffer + v11 + 4) = *(_DWORD *)(v12 + v13 + 48);
        LODWORD((&PoolWithTag->ThreadListEntry.Flink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 56);
        HIDWORD((&PoolWithTag->ThreadListEntry.Flink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 64);
        LODWORD((&PoolWithTag->ThreadListEntry.Blink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 72);
        HIDWORD((&PoolWithTag->ThreadListEntry.Blink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 80);
        *(NTSTATUS *)((char *)&PoolWithTag->IoStatus.Status + v11) = *(_DWORD *)(v12 + v13 + 88);
        *(_DWORD *)((char *)&PoolWithTag->IoStatus.Pointer + v11 + 4) = *(_DWORD *)(v12 + v13 + 96);
        *(_DWORD *)((char *)&PoolWithTag->IoStatus.Information + v11) = *(_DWORD *)(v12 + v13 + 104);
        *(_DWORD *)((char *)&PoolWithTag->IoStatus.Information + v11 + 4) = *(_DWORD *)(v12 + v13 + 108);
        *(_DWORD *)(&PoolWithTag->RequestorMode + v11) = *(_DWORD *)(v12 + v13 + 112);
        *(_DWORD *)(&PoolWithTag->Cancel + v11) = *(_DWORD *)(v12 + v13 + 120);
        LODWORD((&PoolWithTag->UserIosb)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 128);
        *(_DWORD *)((char *)&PoolWithTag->IoRingContext + v11 + 4) = *(_DWORD *)(v12 + v13 + 136);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v11) = *(_WORD *)(v12 + v13 + 144);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v11 + 2) = *(_WORD *)(v12 + v13 + 148);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v11 + 4) = *(_WORD *)(v12 + v13 + 152);
        *(_WORD *)((char *)&PoolWithTag->UserEvent + v11 + 6) = *(_WORD *)(v12 + v13 + 156);
        *(_WORD *)((char *)&PoolWithTag->Overlay.AsynchronousParameters.UserApcRoutine + v11) = *(_WORD *)(v12 + v13 + 160);
        *(_WORD *)((char *)&PoolWithTag->Overlay.AllocationSize.u.LowPart + v11 + 2) = *(_WORD *)(v12 + v13 + 164);
        *(_WORD *)((char *)&PoolWithTag->Overlay.AllocationSize.QuadPart + v11 + 4) = *(_WORD *)(v12 + v13 + 168);
        *(_DWORD *)((char *)&PoolWithTag->Overlay.AllocationSize + v11 + 8) = *(_DWORD *)(v12 + v13 + 176);
        *(_DWORD *)((char *)&PoolWithTag->Overlay.AllocationSize + v11 + 12) = *(_DWORD *)(v12 + v13 + 184);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v11) = *(_WORD *)(v12 + v13 + 192);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v11 + 2) = *(_WORD *)(v12 + v13 + 196);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v11 + 4) = *(_WORD *)(v12 + v13 + 200);
        *(_WORD *)((char *)&PoolWithTag->CancelRoutine + v11 + 6) = *(_WORD *)(v12 + v13 + 204);
        *(_WORD *)((char *)&PoolWithTag->UserBuffer + v11) = *(_WORD *)(v12 + v13 + 208);
        *(_WORD *)((char *)&PoolWithTag->UserBuffer + v11 + 2) = *(_WORD *)(v12 + v13 + 212);
        *(_WORD *)((char *)&PoolWithTag->UserBuffer + v11 + 4) = *(_WORD *)(v12 + v13 + 216);
        LODWORD((&PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 224);
        *(ULONG *)((char *)&PoolWithTag->Tail.Apc.SpareLong0 + v11) = *(_DWORD *)(v12 + v13 + 232);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 8) = *(_DWORD *)(v12 + v13 + 240);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 12) = *(_DWORD *)(v12 + v13 + 248);
        *(ULONG *)((char *)&PoolWithTag->Tail.Overlay.DeviceQueueEntry.SortKey + v11) = *(_DWORD *)(v12 + v13 + 256);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 20) = *(_DWORD *)(v12 + v13 + 264);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 24) = *(_DWORD *)(v12 + v13 + 272);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 28) = *(_DWORD *)(v12 + v13 + 280);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 32) = *(_WORD *)(v12 + v13 + 288);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 34) = *(_WORD *)(v12 + v13 + 292);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 36) = *(_WORD *)(v12 + v13 + 296);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 38) = *(_WORD *)(v12 + v13 + 300);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 40) = *(_WORD *)(v12 + v13 + 304);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 42) = *(_WORD *)(v12 + v13 + 308);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 44) = *(_DWORD *)(v12 + v13 + 320);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 48) = *(_DWORD *)(v12 + v13 + 328);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 52) = *(_DWORD *)(v12 + v13 + 336);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 56) = *(_DWORD *)(v12 + v13 + 344);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 60) = *(_WORD *)(v12 + v13 + 352);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 62) = *(_WORD *)(v12 + v13 + 356);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 64) = *(_WORD *)(v12 + v13 + 360);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 66) = *(_WORD *)(v12 + v13 + 364);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 68) = *(_WORD *)(v12 + v13 + 368);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 70) = *(_WORD *)(v12 + v13 + 372);
        *(_WORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 72) = *(_WORD *)(v12 + v13 + 376);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 76) = *(_DWORD *)(v12 + v13 + 384);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 80) = *(_DWORD *)(v12 + v13 + 392);
        *(_DWORD *)((char *)&PoolWithTag->Tail.CompletionKey + v11 + 84) = *(_DWORD *)(v12 + v13 + 400);
        *(_DWORD *)((char *)&PoolWithTag[1].Type + v11) = *(_DWORD *)(v12 + v13 + 408);
        *(_DWORD *)((char *)&PoolWithTag[1].Size + v11 + 2) = *(_DWORD *)(v12 + v13 + 416);
        *(_DWORD *)((char *)&PoolWithTag[1].MdlAddress + v11) = *(_DWORD *)(v12 + v13 + 424);
        *(_DWORD *)((char *)&PoolWithTag[1].MdlAddress + v11 + 4) = *(_DWORD *)(v12 + v13 + 432);
        *(ULONG *)((char *)&PoolWithTag[1].Flags + v11) = *(_DWORD *)(v12 + v13 + 440);
        *(ULONG *)((char *)&PoolWithTag[1].Flags + v11 + 4) = *(_DWORD *)(v12 + v13 + 448);
        *(LONG *)((char *)&PoolWithTag[1].AssociatedIrp.IrpCount + v11) = *(_DWORD *)(v12 + v13 + 472);
        *(_DWORD *)((char *)&PoolWithTag[1].AssociatedIrp.SystemBuffer + v11 + 4) = *(_DWORD *)(v12 + v13 + 456);
        LODWORD((&PoolWithTag[1].ThreadListEntry.Flink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 452);
        HIDWORD((&PoolWithTag[1].ThreadListEntry.Flink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 460);
        LODWORD((&PoolWithTag[1].ThreadListEntry.Blink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 480);
        HIDWORD((&PoolWithTag[1].ThreadListEntry.Blink)[(unsigned __int64)v11 / 8]) = *(_DWORD *)(v12 + v13 + 464);
        *(NTSTATUS *)((char *)&PoolWithTag[1].IoStatus.Status + v11) = *(_DWORD *)(v12 + v13 + 488);
        *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Pointer + v11 + 4) = *(_DWORD *)(v12 + v13 + 468);
        *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Information + v11) = *(_DWORD *)(v12 + v13 + 496);
        *(_DWORD *)((char *)&PoolWithTag[1].IoStatus.Information + v11 + 4) = *(_DWORD *)(v12 + v13 + 504);
        v9 = (unsigned int)(v9 + 1);
      }
      if ( PoolWithTag != MasterIrp )
      {
        memmove(MasterIrp, PoolWithTag, Length);
      }
      a2->IoStatus.Information = Length;
    }
    if ( PoolWithTag != MasterIrp )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v14 = v19;
    if ( NtfsStatusDebugFlags && v19 && v19 != -2147483643 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v19, 0x121DA2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v19, a2 != 0LL, v19 >= 0);
  }
  return v14;
}
