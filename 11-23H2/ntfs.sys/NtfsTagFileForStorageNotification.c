/*
 * XREFs of NtfsTagFileForStorageNotification
 * Callers:
 *     NtfsDeleteFile
 *     NtfsSendFileTypeNotification
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCallStorageDriver
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, _IRP *a2, __int64 *a3, int a4, unsigned __int64 a5)
{
  __int64 result; // rax
  _IRP *v10; // rbx
  __int64 v11; // r15
  int v12; // esi
  __int64 *v13; // r12
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // [rsp+50h] [rbp-A8h]
  NTSTATUS Status; // [rsp+54h] [rbp-A4h] BYREF
  int v23; // [rsp+58h] [rbp-A0h]
  int v24; // [rsp+5Ch] [rbp-9Ch]
  _IRP *v25; // [rsp+60h] [rbp-98h]
  _IRP *MasterIrp; // [rsp+68h] [rbp-90h]
  int v27[2]; // [rsp+70h] [rbp-88h] BYREF
  int v28[2]; // [rsp+78h] [rbp-80h] BYREF
  int v29; // [rsp+80h] [rbp-78h]
  __int64 v30; // [rsp+88h] [rbp-70h]
  _KEVENT Event; // [rsp+90h] [rbp-68h] BYREF
  LIST_ENTRY *p_ThreadListEntry; // [rsp+A8h] [rbp-50h]
  KPROCESSOR_MODE *p_RequestorMode; // [rsp+B0h] [rbp-48h]
  __int64 v34; // [rsp+B8h] [rbp-40h]
  char v35; // [rsp+118h] [rbp+20h]

  v35 = a4;
  v24 = 0;
  Status = 0;
  result = 0LL;
  memset(&Event, 0, sizeof(Event));
  v25 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)v27 = 0LL;
  MasterIrp = 0LL;
  if ( !a3[76] )
  {
    return result;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[22], (__int64)a3, 0);
  v10 = (_IRP *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v25 = v10;
  memset(v10, 0, 0x400uLL);
  *(_DWORD *)&v10->Type = 28;
  *(_DWORD *)(&v10->Size + 1) = -2147483646;
  p_ThreadListEntry = &v10->ThreadListEntry;
  HIDWORD(v10->MdlAddress) = 32;
  v10->Flags = 28;
  LODWORD(v10->ThreadListEntry.Flink) = 28;
  HIDWORD(v10->ThreadListEntry.Flink) = a4;
  LODWORD(v10->ThreadListEntry.Blink) = 1;
  *(_OWORD *)((char *)&v10->ThreadListEntry.Blink + 4) = *(_OWORD *)a3[76];
  p_RequestorMode = &v10->RequestorMode;
  *(&v10->Flags + 1) = 64;
  v11 = 0LL;
  v30 = 0LL;
  v12 = 0;
  v23 = 0;
  v29 = 60;
  while ( 1 )
  {
    v13 = a3 + 23;
    v14 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v11,
            (LONGLONG *)v28,
            (LONGLONG *)v27,
            0LL,
            0LL,
            0LL,
            0LL);
    v21 = v14;
    if ( v12 >= 60 )
    {
      goto LABEL_9;
    }
    if ( v14 )
    {
      goto LABEL_5;
    }
    v13 = a3 + 23;
    if ( v12 )
    {
LABEL_9:
      v10->AssociatedIrp.IrpCount = 16 * v12;
      v16 = (__int64)&a2->Tail.Overlay.CurrentStackLocation[-1];
      v34 = v16;
      *(_BYTE *)v16 = 14;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
      CurrentStackLocation[-1].Context = &Event;
      CurrentStackLocation[-1].Control = 0;
      CurrentStackLocation[-1].Control = 64;
      CurrentStackLocation[-1].Control = -64;
      CurrentStackLocation[-1].Control = -32;
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      a2->AssociatedIrp.MasterIrp = v10;
      *(_DWORD *)(v16 + 8) = 0;
      *(_DWORD *)(v16 + 16) = v10->AssociatedIrp.IrpCount + 64;
      *(_DWORD *)(v16 + 24) = 2987012;
      *(_QWORD *)(v16 + 32) = 0LL;
      v13 = a3 + 23;
      v24 = NtfsCallStorageDriver(
              a1,
              *(_DEVICE_OBJECT **)(a3[23] + 224),
              a2,
              a3[23],
              (unsigned __int64)a3,
              0LL,
              &Status);
      if ( v24 < 0 )
      {
        goto LABEL_24;
      }
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = a2->IoStatus.Status;
      }
      else
      {
        KeClearEvent(&Event);
      }
      a2->AssociatedIrp.MasterIrp = MasterIrp;
      MasterIrp = 0LL;
      v12 = 0;
      v23 = 0;
      memset(&v10->RequestorMode, 0, 0x3C0uLL);
      v14 = v21;
    }
    if ( !v14 )
    {
      break;
    }
LABEL_5:
    if ( *(_QWORD *)v28 != -1LL )
    {
      v15 = 2LL * v12;
      *((_QWORD *)&v10->RequestorMode + v15) = *(_QWORD *)v28 << *(_BYTE *)(*v13 + 488);
      (&v10->UserIosb)[v15] = (PIO_STATUS_BLOCK)(*(_QWORD *)v27 << *(_BYTE *)(*v13 + 488));
      v23 = ++v12;
    }
    v11 += *(_QWORD *)v27;
    v30 = v11;
  }
  v18 = (_QWORD *)a3[76];
  v19 = *v18 - *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1;
  if ( *v18 == *(_QWORD *)&FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data1 )
  {
    v19 = v18[1] - *(_QWORD *)FILE_TYPE_NOTIFICATION_GUID_PAGE_FILE.Data4;
  }
  if ( !v19 )
  {
    if ( (v35 & 1) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a3[23] + 10760), a5);
      goto LABEL_19;
    }
    if ( (v35 & 2) != 0 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a3[23] + 10760), -(__int64)a5);
      v20 = a3[23];
      if ( *(__int64 *)(v20 + 10760) < 0 )
      {
        _InterlockedExchange64((volatile __int64 *)(v20 + 10760), 0LL);
      }
LABEL_19:
      v10 = v25;
    }
  }
LABEL_24:
  NtfsReleaseFcbEx(a1, a3[22], 0);
  if ( v10 == a2->AssociatedIrp.MasterIrp )
  {
    a2->AssociatedIrp.MasterIrp = MasterIrp;
  }
  if ( v10 )
  {
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
  }
  return (unsigned int)v24;
}
