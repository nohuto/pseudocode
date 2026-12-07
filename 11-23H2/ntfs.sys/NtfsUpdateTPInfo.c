/*
 * XREFs of NtfsUpdateTPInfo
 * Callers:
 *     NtfsInitializeClusterAllocation
 *     NtfsSetTPMap
 * Callees:
 *     memset
 *     NtfsDeviceIoControlAsync3
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSyncTPMap
 */

void __fastcall NtfsUpdateTPInfo(_LIST_ENTRY *a1, char a2)
{
  __int64 Flink; // r15
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  char v7; // si
  size_t v8; // rax
  _IRP *PoolWithTag; // r14
  __int64 v10; // r9
  int Status; // ebx
  __int64 SystemBuffer_high; // rcx
  unsigned int v13; // eax
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // r8
  unsigned __int128 v19; // rtt
  unsigned int v20; // eax
  ULONG v21; // esi
  unsigned int v22; // ebx
  PVOID v23; // rdi
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rbp
  void *v27; // rcx
  void *v28; // rcx
  unsigned __int64 v29; // [rsp+68h] [rbp-C0h]
  PIRP Irp; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+80h] [rbp-A8h]
  _IRP *v32; // [rsp+88h] [rbp-A0h]
  PVOID v33; // [rsp+90h] [rbp-98h]
  __int64 v34; // [rsp+98h] [rbp-90h]
  _QWORD *v35; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v36; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v37; // [rsp+B0h] [rbp-78h]
  size_t Size; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v39; // [rsp+C0h] [rbp-68h]
  _KEVENT Event; // [rsp+C8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-48h]
  char v42; // [rsp+130h] [rbp+8h]
  unsigned int v44; // [rsp+140h] [rbp+18h]
  char *v45; // [rsp+140h] [rbp+18h]
  unsigned int v46; // [rsp+148h] [rbp+20h]

  Flink = (__int64)a1[6].Flink;
  v32 = 0LL;
  v33 = 0LL;
  v34 = *(_QWORD *)(Flink + 8232);
  v4 = 0LL;
  v31 = 0LL;
  v36 = (*(_QWORD *)(Flink + 296) << *(_BYTE *)(Flink + 488)) + 1LL;
  v5 = v36;
  v29 = v36;
  v6 = ((((unsigned int)((-v34 & (v34 + v36 - 1)) / v34) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v42 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v46 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
    {
      v8 = 64LL;
    }
    Size = v8;
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v8, 'BFtN');
    v32 = PoolWithTag;
    if ( PoolWithTag )
    {
      break;
    }
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45B9Du);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 285597LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *(_DWORD *)&PoolWithTag->Type = 28;
    *(_DWORD *)(&PoolWithTag->Size + 1) = -2147483643;
    HIDWORD(PoolWithTag->MdlAddress) = 32;
    PoolWithTag->Flags = 16;
    LODWORD(PoolWithTag->ThreadListEntry.Flink) = 1;
    HIDWORD(PoolWithTag->ThreadListEntry.Flink) = 16;
    HIDWORD(PoolWithTag->ThreadListEntry.Blink) = 40;
    if ( v7 )
    {
      *(&PoolWithTag->Flags + 1) = 48;
      PoolWithTag->AssociatedIrp.IrpCount = 16;
      PoolWithTag->IoStatus.Pointer = (PVOID)v4;
      PoolWithTag->IoStatus.Information = v5;
    }
    else
    {
      LODWORD(PoolWithTag->MdlAddress) |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Status = NtfsDeviceIoControlAsync3(
               (__int64)a1,
               *(_DEVICE_OBJECT **)(Flink + 224),
               Flink,
               v10,
               (IO_COMPLETION_ROUTINE *)&NtfsDsmMapOrAllocationCompletionRoutine,
               &Event,
               PoolWithTag,
               0x40u,
               v46,
               1,
               0LL,
               &Irp);
    v44 = Status;
    if ( Status >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = Irp->IoStatus.Status;
      v44 = Status;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( Status == -1073741789 )
    {
      v5 >>= 1;
      v29 = v5;
      v37 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x45BEAu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 285674LL);
      }
      goto LABEL_20;
    }
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags
        && v44 < 0xFFFFFFED
        && v44 != -1073741802
        && v44 != -1073741807
        && v44 + 2147483643 > 1
        && v44 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v44, 0x45BF3u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, v44, 0, 0, 285683LL);
    }
    SystemBuffer_high = HIDWORD(PoolWithTag->AssociatedIrp.SystemBuffer);
    if ( (unsigned int)SystemBuffer_high < 0x24 )
    {
      break;
    }
    v13 = (unsigned int)PoolWithTag->ThreadListEntry.Flink;
    if ( v13 < 0x20 || (unsigned int)SystemBuffer_high + v13 > v46 )
    {
      break;
    }
    v14 = (__int64)PoolWithTag + SystemBuffer_high;
    v45 = (char *)PoolWithTag + SystemBuffer_high;
    v15 = (PMDL *)((char *)&PoolWithTag->MdlAddress + SystemBuffer_high);
    v35 = v15;
    if ( v7 )
    {
      v16 = *v15;
      if ( *v15 != v34 )
      {
        v34 = *v15;
        v41 = v16;
        v4 = 0LL;
        v31 = 0LL;
        v39 = 0LL;
        v5 = v36;
        v29 = v36;
        v37 = v36;
        v7 = 0;
        v6 = ((((unsigned int)((-v16 & (v16 + v36 - 1)) / v16) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v32 = 0LL;
        goto LABEL_2;
      }
    }
    else
    {
      v35 = (PMDL *)((char *)&PoolWithTag->MdlAddress + SystemBuffer_high);
    }
    if ( a2 && !v42 )
    {
      *(_DWORD *)(Flink + 8244) |= 1u;
      RtlClearAllBits((PRTL_BITMAP)(Flink + 8216));
      RtlSetBit((PRTL_BITMAP)(Flink + 8216), 0);
      *(_QWORD *)(Flink + 288) = *(_QWORD *)(Flink + 8264) / (unsigned __int64)*(unsigned int *)(Flink + 356);
      v42 = 1;
LABEL_53:
      v14 = (__int64)v45;
      goto LABEL_54;
    }
    if ( !v4 )
    {
      v17 = *(_QWORD *)(Flink + 296) << *(_BYTE *)(Flink + 488);
      v18 = *(_QWORD *)(Flink + 8264);
      if ( v18 == -1LL )
      {
        v18 = *(_QWORD *)(v14 + 16);
        *(_QWORD *)(Flink + 8264) = v18;
        *(_QWORD *)(Flink + 8256) = v18;
      }
      if ( v18 % *(unsigned int *)(Flink + 356) )
      {
LABEL_57:
        ExFreePoolWithTag(PoolWithTag, 0);
        return;
      }
      if ( v17 < v18 )
      {
        v20 = 0;
      }
      else
      {
        *(_QWORD *)&v19 = v17 - v18;
        *((_QWORD *)&v19 + 1) = v18 % *(unsigned int *)(Flink + 356);
        v20 = (v18 != 0) + (unsigned int)(v19 / *(unsigned __int64 *)(Flink + 8232));
      }
      v21 = v20 + 1;
      v22 = (((v20 + 8) >> 3) + 3) & 0xFFFFFFFC;
      v23 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 'BFtN');
      v33 = v23;
      memset(v23, 0, v22);
      RtlInitializeBitMap((PRTL_BITMAP)(Flink + 8216), (PULONG)v23, v21);
      v33 = 0LL;
      v24 = *(_QWORD *)(Flink + 8264);
      if ( v21 <= 1 )
      {
        if ( v17 >= v24 )
        {
          v17 = *(_QWORD *)(Flink + 8264);
        }
        *(_QWORD *)(Flink + 8264) = v17;
      }
      else
      {
        *(_QWORD *)(Flink + 8272) = (v17 - v24) % *(_QWORD *)(Flink + 8232);
      }
      RtlSetBit((PRTL_BITMAP)(Flink + 8216), 0);
      *(_QWORD *)(Flink + 288) = *(_QWORD *)(Flink + 8264) / (unsigned __int64)*(unsigned int *)(Flink + 356);
      v5 = v29;
      v4 = v31;
      goto LABEL_53;
    }
LABEL_54:
    NtfsSyncTPMap((__int64)a1, v4, v14);
    *(_DWORD *)(Flink + 8244) &= ~1u;
    v4 += *(_QWORD *)(v14 + 16) + *v35 * *(unsigned int *)(v14 + 24);
    v31 = v4;
    v39 = v4;
    if ( v4 >= v36 )
    {
      goto LABEL_57;
    }
    if ( v5 + v4 > v36 )
    {
      v5 = v36 - v4;
      v29 = v36 - v4;
      v37 = v36 - v4;
    }
LABEL_20:
    v7 = 1;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x45BFFu);
  }
  NtfsRaiseStatusInternal((_DWORD)a1, -1073741437, 0, 0, 285695LL);
  __debugbreak();
  v26 = v25;
  v27 = *(void **)(v25 + 136);
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
  }
  v28 = *(void **)(v26 + 144);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
  }
}
