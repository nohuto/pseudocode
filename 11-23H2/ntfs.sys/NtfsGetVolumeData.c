/*
 * XREFs of NtfsGetVolumeData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLogFileInformation
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsScanEntireBitmap
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetVolumeData(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int Length; // r12d
  _IRP *MasterIrp; // r14
  __int64 v7; // rsi
  int v8; // ecx
  signed int v9; // ebx
  LARGE_INTEGER v10; // rcx
  LARGE_INTEGER v11; // rax
  unsigned int v12; // ebx
  unsigned __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  int v18; // edx
  unsigned __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ebx
  unsigned int v24; // r8d
  char v25; // [rsp+40h] [rbp-C8h]
  char v26; // [rsp+41h] [rbp-C7h]
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-B8h]
  unsigned int v29; // [rsp+54h] [rbp-B4h]
  _QWORD v30[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-98h] BYREF
  _WORD v33[40]; // [rsp+80h] [rbp-88h] BYREF

  v30[1] = a1;
  v27 = 0LL;
  v30[0] = 0LL;
  v31 = 0LL;
  v25 = 0;
  memset(v33, 0, sizeof(v33));
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (__int64)a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v27,
                       v32,
                       (__int64)v30,
                       (__int64)&v31,
                       1) == 1 )
  {
    v22 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121F08u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1187593;
LABEL_65:
      NtfsStatusTraceAndDebugInternal(0LL, v22, v24);
    }
  }
  else
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    v28 = Length;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( Length >= 0x60 )
    {
      v7 = v27;
      NtfsAcquireSharedVcb((__int64)a1, v27, 1);
      v26 = 1;
      if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 72), 0);
        v25 = 1;
        NtfsReleaseVcb((__int64)a1, v7);
        v26 = 0;
        v8 = *(_DWORD *)(v30[0] + 496LL);
        if ( (v8 & 0x10000) != 0 )
        {
          v9 = -1073741202;
        }
        else
        {
          v9 = (v8 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        v29 = v9;
        if ( v9 >= 0 )
        {
          if ( (*(_BYTE *)(v7 + 4) & 0x81) == 0x81 )
          {
            NtfsScanEntireBitmap((__int64)a1, v7, 10, 2);
          }
          *(_QWORD *)&MasterIrp->Type = *(_QWORD *)(v7 + 440);
          MasterIrp->MdlAddress = *(PMDL *)(v7 + 424);
          *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(v7 + 296);
          MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)(v7 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v7 + 6456));
          MasterIrp->ThreadListEntry.Flink = (_LIST_ENTRY *)(*(_QWORD *)(v7 + 328)
                                                           + *(_QWORD *)(v7 + 6448)
                                                           + (*(__int64 *)(v7 + 328) >> 8));
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 6456));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
          HIDWORD(MasterIrp->ThreadListEntry.Blink) = *(_DWORD *)(v7 + 356);
          MasterIrp->IoStatus.Status = *(_DWORD *)(v7 + 360);
          HIDWORD(MasterIrp->IoStatus.Pointer) = *(_DWORD *)(v7 + 392);
          MasterIrp->IoStatus.Information = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 40LL);
          *(_QWORD *)&MasterIrp->RequestorMode = *(_QWORD *)(v7 + 408);
          MasterIrp->UserIosb = *(PIO_STATUS_BLOCK *)(v7 + 416);
          MasterIrp->UserEvent = *(PKEVENT *)(v7 + 1488);
          v10 = *(LARGE_INTEGER *)(v7 + 1496);
          MasterIrp->Overlay.AllocationSize = v10;
          LODWORD(MasterIrp->ThreadListEntry.Blink) = *(_DWORD *)(v7 + 364);
          v11 = *(LARGE_INTEGER *)(v7 + 296);
          if ( v10.QuadPart > v11.QuadPart )
          {
            MasterIrp->Overlay.AllocationSize = v11;
          }
          v12 = Length - 96;
          v28 = 96;
          if ( Length - 96 >= 0xE )
          {
            LODWORD(v30[0]) = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v7 + 232), (__int64)v33, v30);
          }
          if ( v12 >= 0x20 )
          {
            *((_DWORD *)&MasterIrp->Overlay.AllocationSize + 2) = 32;
            *((_WORD *)&MasterIrp->Overlay.AllocationSize + 6) = *(unsigned __int8 *)(v7 + 778);
            *((_WORD *)&MasterIrp->Overlay.AllocationSize + 7) = *(unsigned __int8 *)(v7 + 779);
            LODWORD(MasterIrp->CancelRoutine) = *(_DWORD *)(v7 + 376);
            WORD2(MasterIrp->CancelRoutine) = v33[36];
            HIWORD(MasterIrp->CancelRoutine) = v33[37];
            LODWORD(MasterIrp->UserBuffer) = *(_DWORD *)(v7 + 1520);
            v13 = *(unsigned int *)(v7 + 364) * (unsigned __int64)*(unsigned int *)(v7 + 1524);
            v32[0] = v13;
            v14 = -1;
            v15 = -1;
            if ( v13 <= 0xFFFFFFFF )
            {
              v15 = v13;
            }
            HIDWORD(MasterIrp->UserBuffer) = v15;
            v16 = *(_DWORD *)(v7 + 1528);
            if ( v16 == -1 )
            {
              LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = -1;
            }
            else
            {
              LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = v16 >> 4;
            }
            v17 = *(unsigned int *)(v7 + 356) * (unsigned __int64)*(unsigned int *)(v7 + 1532);
            v31 = v17;
            if ( v17 <= 0xFFFFFFFF )
            {
              v14 = v17;
            }
            MasterIrp->Tail.Apc.SpareLong0 = v14;
            v28 = 128;
          }
          else if ( v12 >= 4 )
          {
            v18 = v12 >= 6 ? 6 : 0;
            if ( v12 >= 6 )
            {
              *((_WORD *)&MasterIrp->Overlay.AllocationSize + 6) = *(unsigned __int8 *)(v7 + 778);
            }
            if ( v12 >= 8 )
            {
              v18 = 8;
              *((_WORD *)&MasterIrp->Overlay.AllocationSize + 7) = *(unsigned __int8 *)(v7 + 779);
            }
            if ( v12 >= 0xC )
            {
              v18 = 12;
              LODWORD(MasterIrp->CancelRoutine) = *(_DWORD *)(v7 + 376);
            }
            if ( v12 >= 0xE )
            {
              v18 = 14;
              WORD2(MasterIrp->CancelRoutine) = v33[36];
            }
            if ( v12 >= 0x10 )
            {
              v18 = 16;
              HIWORD(MasterIrp->CancelRoutine) = v33[37];
            }
            if ( v12 >= 0x14 )
            {
              v18 = 20;
              LODWORD(MasterIrp->UserBuffer) = *(_DWORD *)(v7 + 1520);
            }
            if ( v12 >= 0x18 )
            {
              v18 = 24;
              v19 = *(unsigned int *)(v7 + 364) * (unsigned __int64)*(unsigned int *)(v7 + 1524);
              v32[1] = v19;
              v20 = -1;
              if ( v19 <= 0xFFFFFFFF )
              {
                v20 = v19;
              }
              HIDWORD(MasterIrp->UserBuffer) = v20;
            }
            if ( v12 >= 0x1C )
            {
              v18 = 28;
              v21 = *(_DWORD *)(v7 + 1528);
              if ( v21 == -1 )
              {
                LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = -1;
              }
              else
              {
                LODWORD(MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink) = v21 >> 4;
              }
            }
            *((_DWORD *)&MasterIrp->Overlay.AllocationSize + 2) = v18;
            v28 = v18 + 96;
          }
          goto LABEL_53;
        }
        if ( NtfsStatusDebugFlags && v29 + 2147483643 > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v29, 0x121F3Au);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121F28u);
        }
        v29 = -1073741202;
      }
      v7 = v27;
LABEL_53:
      if ( v25 )
      {
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 72) + 176LL), 0);
      }
      if ( v26 )
      {
        NtfsReleaseVcb((__int64)a1, v7);
      }
      a2->IoStatus.Information = v28;
      v22 = v29;
      if ( NtfsStatusDebugFlags
        && v29
        && v29 != 294
        && v29 - 298 > 1
        && v29 < 0xFFFFFFED
        && v29 != -1073741608
        && v29 != -1073741802
        && v29 != -1073741807
        && v29 + 2147483643 > 1
        && v29 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v29, 0x122016u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v22, a2 != 0LL, (v22 & 0x80000000) == 0);
      return v22;
    }
    v22 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121F19u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v24 = 1187610;
      goto LABEL_65;
    }
  }
  return v22;
}
