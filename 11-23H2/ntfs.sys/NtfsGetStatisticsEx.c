/*
 * XREFs of NtfsGetStatisticsEx
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     memset
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetStatisticsEx(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _IRP *MasterIrp; // rsi
  size_t Length; // r15
  unsigned int v7; // ebx
  _IRP *PoolWithTag; // rbx
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned int i; // r8d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17[7]; // [rsp+60h] [rbp-38h] BYREF
  signed int v18; // [rsp+A8h] [rbp+10h]
  __int64 v19; // [rsp+B0h] [rbp+18h] BYREF
  _IRP *v20; // [rsp+B8h] [rbp+20h]

  v19 = 0LL;
  v16[0] = 0LL;
  v15 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v16[1] = MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( (unsigned int)Length >= 0x68 )
  {
    if ( (unsigned int)Length >= 0x2C0 )
    {
      Length = 704LL;
      PoolWithTag = MasterIrp;
      v20 = MasterIrp;
      v18 = 0;
    }
    else
    {
      PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2C0uLL, 'fFtN');
      v20 = PoolWithTag;
      v18 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(
                         (__int64)a1,
                         (__int64)CurrentStackLocation->FileObject,
                         (__int64)&v19,
                         v17,
                         (__int64)v16,
                         (__int64)&v15,
                         1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121E0Au);
      }
      v18 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x2C0uLL);
      v10 = v19;
      v11 = *(_QWORD *)(v19 + 808);
      PoolWithTag->Type = *(_WORD *)v11;
      PoolWithTag->Size = *(_WORD *)(v11 + 2);
      *(_DWORD *)(&PoolWithTag->Size + 1) = *(_DWORD *)(v11 + 4);
      for ( i = 0; i < NtfsNumberProcessors; ++i )
      {
        v13 = 704LL * i;
        v14 = *(_QWORD *)(v10 + 808);
        PoolWithTag->MdlAddress = (PMDL)((char *)PoolWithTag->MdlAddress + *(_QWORD *)(v13 + v14 + 8));
        *(_QWORD *)&PoolWithTag->Flags += *(_QWORD *)(v13 + v14 + 16);
        PoolWithTag->AssociatedIrp.MasterIrp = (_IRP *)((char *)PoolWithTag->AssociatedIrp.MasterIrp
                                                      + *(_QWORD *)(v13 + v14 + 24));
        PoolWithTag->ThreadListEntry.Flink = (_LIST_ENTRY *)((char *)PoolWithTag->ThreadListEntry.Flink
                                                           + *(_QWORD *)(v13 + v14 + 32));
        PoolWithTag->ThreadListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag->ThreadListEntry.Blink
                                                           + *(_QWORD *)(v13 + v14 + 40));
        PoolWithTag->IoStatus.Pointer = (char *)PoolWithTag->IoStatus.Pointer + *(_QWORD *)(v13 + v14 + 48);
        PoolWithTag->IoStatus.Information += *(_QWORD *)(v13 + v14 + 56);
        *(_QWORD *)&PoolWithTag->RequestorMode += *(_QWORD *)(v13 + v14 + 64);
        PoolWithTag->UserIosb = (PIO_STATUS_BLOCK)((char *)PoolWithTag->UserIosb + *(_QWORD *)(v13 + v14 + 72));
        PoolWithTag->UserEvent = (PKEVENT)((char *)PoolWithTag->UserEvent + *(_QWORD *)(v13 + v14 + 80));
        PoolWithTag->Overlay.AllocationSize.QuadPart += *(_QWORD *)(v13 + v14 + 88);
        PoolWithTag->Overlay.AsynchronousParameters.UserApcContext = (char *)PoolWithTag->Overlay.AsynchronousParameters.UserApcContext
                                                                   + *(_QWORD *)(v13 + v14 + 96);
        LODWORD(PoolWithTag->CancelRoutine) += *(_DWORD *)(v13 + v14 + 104);
        HIDWORD(PoolWithTag->CancelRoutine) += *(_DWORD *)(v13 + v14 + 108);
        PoolWithTag->UserBuffer = (char *)PoolWithTag->UserBuffer + *(_QWORD *)(v13 + v14 + 112);
        PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (_LIST_ENTRY *)((char *)PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink
                                                                                         + *(_QWORD *)(v13 + v14 + 120));
        PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink
                                                                                         + *(_QWORD *)(v13 + v14 + 128));
        PoolWithTag->Tail.Overlay.DriverContext[2] = (char *)PoolWithTag->Tail.Overlay.DriverContext[2]
                                                   + *(_QWORD *)(v13 + v14 + 136);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 6) += *(_DWORD *)(v13 + v14 + 144);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 7) += *(_DWORD *)(v13 + v14 + 148);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 8) += *(_DWORD *)(v13 + v14 + 152);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 9) += *(_DWORD *)(v13 + v14 + 156);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 10) += *(_DWORD *)(v13 + v14 + 160);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 11) += *(_DWORD *)(v13 + v14 + 164);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 12) += *(_DWORD *)(v13 + v14 + 168);
        PoolWithTag->Tail.Overlay.ListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag->Tail.Overlay.ListEntry.Blink
                                                                  + *(_QWORD *)(v13 + v14 + 176));
        PoolWithTag->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)((char *)PoolWithTag->Tail.Overlay.CurrentStackLocation
                                                                              + *(_QWORD *)(v13 + v14 + 184));
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 18) += *(_DWORD *)(v13 + v14 + 192);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 19) += *(_DWORD *)(v13 + v14 + 196);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 20) += *(_DWORD *)(v13 + v14 + 200);
        *((_DWORD *)&PoolWithTag->Tail.CompletionKey + 21) += *(_DWORD *)(v13 + v14 + 204);
        *(_DWORD *)&PoolWithTag[1].Type += *(_DWORD *)(v13 + v14 + 208);
        *(_DWORD *)(&PoolWithTag[1].Size + 1) += *(_DWORD *)(v13 + v14 + 212);
        LODWORD(PoolWithTag[1].MdlAddress) += *(_DWORD *)(v13 + v14 + 216);
        *(_QWORD *)&PoolWithTag[1].Flags += *(_QWORD *)(v13 + v14 + 224);
        PoolWithTag[1].AssociatedIrp.MasterIrp = (_IRP *)((char *)PoolWithTag[1].AssociatedIrp.MasterIrp
                                                        + *(_QWORD *)(v13 + v14 + 232));
        PoolWithTag[1].ThreadListEntry.Flink = (_LIST_ENTRY *)((char *)PoolWithTag[1].ThreadListEntry.Flink
                                                             + *(_QWORD *)(v13 + v14 + 240));
        PoolWithTag[1].ThreadListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag[1].ThreadListEntry.Blink
                                                             + *(_QWORD *)(v13 + v14 + 248));
        PoolWithTag[1].IoStatus.Pointer = (char *)PoolWithTag[1].IoStatus.Pointer + *(_QWORD *)(v13 + v14 + 256);
        PoolWithTag[1].IoStatus.Information += *(_QWORD *)(v13 + v14 + 264);
        *(_QWORD *)&PoolWithTag[1].RequestorMode += *(_QWORD *)(v13 + v14 + 272);
        PoolWithTag[1].UserIosb = (PIO_STATUS_BLOCK)((char *)PoolWithTag[1].UserIosb + *(_QWORD *)(v13 + v14 + 280));
        LODWORD(PoolWithTag[1].UserEvent) += *(_DWORD *)(v13 + v14 + 288);
        HIDWORD(PoolWithTag[1].UserEvent) += *(_DWORD *)(v13 + v14 + 292);
        PoolWithTag[1].Overlay.AllocationSize.LowPart += *(_DWORD *)(v13 + v14 + 296);
        PoolWithTag[1].Overlay.AllocationSize.HighPart += *(_DWORD *)(v13 + v14 + 300);
        *((_DWORD *)&PoolWithTag[1].Overlay.AllocationSize + 2) += *(_DWORD *)(v13 + v14 + 304);
        *((_DWORD *)&PoolWithTag[1].Overlay.AllocationSize + 3) += *(_DWORD *)(v13 + v14 + 308);
        LODWORD(PoolWithTag[1].CancelRoutine) += *(_DWORD *)(v13 + v14 + 312);
        PoolWithTag[1].UserBuffer = (char *)PoolWithTag[1].UserBuffer + *(_QWORD *)(v13 + v14 + 320);
        PoolWithTag[1].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (_LIST_ENTRY *)((char *)PoolWithTag[1].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink
                                                                                           + *(_QWORD *)(v13 + v14 + 328));
        PoolWithTag[1].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag[1].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink
                                                                                           + *(_QWORD *)(v13 + v14 + 336));
        PoolWithTag[1].Tail.Overlay.DriverContext[2] = (char *)PoolWithTag[1].Tail.Overlay.DriverContext[2]
                                                     + *(_QWORD *)(v13 + v14 + 344);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 6) += *(_DWORD *)(v13 + v14 + 352);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 7) += *(_DWORD *)(v13 + v14 + 356);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 8) += *(_DWORD *)(v13 + v14 + 360);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 9) += *(_DWORD *)(v13 + v14 + 364);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 10) += *(_DWORD *)(v13 + v14 + 368);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 11) += *(_DWORD *)(v13 + v14 + 372);
        *((_DWORD *)&PoolWithTag[1].Tail.CompletionKey + 12) += *(_DWORD *)(v13 + v14 + 376);
        PoolWithTag[1].Tail.Overlay.ListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag[1].Tail.Overlay.ListEntry.Blink
                                                                    + *(_QWORD *)(v13 + v14 + 384));
        PoolWithTag[1].Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)((char *)PoolWithTag[1].Tail.Overlay.CurrentStackLocation
                                                                                + *(_QWORD *)(v13 + v14 + 392));
        PoolWithTag[1].Tail.Overlay.OriginalFileObject = (PFILE_OBJECT)((char *)PoolWithTag[1].Tail.Overlay.OriginalFileObject
                                                                      + *(_QWORD *)(v13 + v14 + 400));
        *((_QWORD *)&PoolWithTag[1].Tail.CompletionKey + 10) += *(_QWORD *)(v13 + v14 + 408);
        *(_QWORD *)&PoolWithTag[2].Type += *(_QWORD *)(v13 + v14 + 416);
        PoolWithTag[2].MdlAddress = (PMDL)((char *)PoolWithTag[2].MdlAddress + *(_QWORD *)(v13 + v14 + 424));
        *(_QWORD *)&PoolWithTag[2].Flags += *(_QWORD *)(v13 + v14 + 432);
        PoolWithTag[2].AssociatedIrp.MasterIrp = (_IRP *)((char *)PoolWithTag[2].AssociatedIrp.MasterIrp
                                                        + *(_QWORD *)(v13 + v14 + 440));
        LODWORD(PoolWithTag[2].ThreadListEntry.Flink) += *(_DWORD *)(v13 + v14 + 448);
        LODWORD(PoolWithTag[2].ThreadListEntry.Blink) += *(_DWORD *)(v13 + v14 + 456);
        HIDWORD(PoolWithTag[2].ThreadListEntry.Flink) += *(_DWORD *)(v13 + v14 + 452);
        HIDWORD(PoolWithTag[2].ThreadListEntry.Blink) += *(_DWORD *)(v13 + v14 + 460);
        PoolWithTag[2].IoStatus.Status += *(_DWORD *)(v13 + v14 + 464);
        HIDWORD(PoolWithTag[2].IoStatus.Pointer) += *(_DWORD *)(v13 + v14 + 468);
        PoolWithTag[2].IoStatus.Information += *(_QWORD *)(v13 + v14 + 472);
        *(_QWORD *)&PoolWithTag[2].RequestorMode += *(_QWORD *)(v13 + v14 + 480);
        PoolWithTag[2].UserIosb = (PIO_STATUS_BLOCK)((char *)PoolWithTag[2].UserIosb + *(_QWORD *)(v13 + v14 + 488));
        PoolWithTag[2].UserEvent = (PKEVENT)((char *)PoolWithTag[2].UserEvent + *(_QWORD *)(v13 + v14 + 496));
        PoolWithTag[2].Overlay.AllocationSize.LowPart += *(_DWORD *)(v13 + v14 + 504);
        PoolWithTag[2].Overlay.AsynchronousParameters.UserApcContext = (char *)PoolWithTag[2].Overlay.AsynchronousParameters.UserApcContext
                                                                     + *(_QWORD *)(v13 + v14 + 512);
        PoolWithTag[2].CancelRoutine = (PDRIVER_CANCEL)((char *)PoolWithTag[2].CancelRoutine
                                                      + *(_QWORD *)(v13 + v14 + 520));
        PoolWithTag[2].UserBuffer = (char *)PoolWithTag[2].UserBuffer + *(_QWORD *)(v13 + v14 + 528);
        PoolWithTag[2].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (_LIST_ENTRY *)((char *)PoolWithTag[2].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink
                                                                                           + *(_QWORD *)(v13 + v14 + 536));
        PoolWithTag[2].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag[2].Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink
                                                                                           + *(_QWORD *)(v13 + v14 + 544));
        PoolWithTag[2].Tail.Overlay.DriverContext[2] = (char *)PoolWithTag[2].Tail.Overlay.DriverContext[2]
                                                     + *(_QWORD *)(v13 + v14 + 552);
        PoolWithTag[2].Tail.Overlay.DriverContext[3] = (char *)PoolWithTag[2].Tail.Overlay.DriverContext[3]
                                                     + *(_QWORD *)(v13 + v14 + 560);
        PoolWithTag[2].Tail.Overlay.Thread = (PETHREAD)((char *)PoolWithTag[2].Tail.Overlay.Thread
                                                      + *(_QWORD *)(v13 + v14 + 568));
        PoolWithTag[2].Tail.Overlay.AuxiliaryBuffer += *(_QWORD *)(v13 + v14 + 576);
        PoolWithTag[2].Tail.Overlay.ListEntry.Flink = (_LIST_ENTRY *)((char *)PoolWithTag[2].Tail.Overlay.ListEntry.Flink
                                                                    + *(_QWORD *)(v13 + v14 + 584));
        PoolWithTag[2].Tail.Overlay.ListEntry.Blink = (_LIST_ENTRY *)((char *)PoolWithTag[2].Tail.Overlay.ListEntry.Blink
                                                                    + *(_QWORD *)(v13 + v14 + 592));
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
    v7 = v18;
    if ( NtfsStatusDebugFlags && v18 && v18 != -2147483643 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x121EAEu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v18, a2 != 0LL, v18 >= 0);
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121DE6u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121DE7u);
    }
  }
  return v7;
}
