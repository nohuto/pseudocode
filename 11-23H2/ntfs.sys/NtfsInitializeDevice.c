/*
 * XREFs of NtfsInitializeDevice
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveVcb
 *     NtfsAllocateFlushReserveStack
 *     NtfsDetermineVirtualDisk
 *     NtfsDeviceIoControl
 *     NtfsGetDiskGeometry
 *     NtfsGetDiskProperties
 *     NtfsInitializeRemovableDevice
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeReservedHeader
 *     NtfsInitializeVcb
 *     NtfsRaiseStatusInternal
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

NTSTATUS __fastcall NtfsInitializeDevice(
        _LIST_ENTRY *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        _BYTE *a4,
        PDEVICE_OBJECT *DeviceObject)
{
  int v5; // edi
  NTSTATUS result; // eax
  ULONG AlignmentRequirement; // ecx
  _FILE_FS_SECTOR_SIZE_INFORMATION *p_Flags; // rsi
  _DWORD *v13; // rdx
  _LIST_ENTRY *v14; // rcx
  PDEVICE_OBJECT v15; // rax
  int PhysicalBytesPerSectorForAtomicity; // ecx
  signed int v17; // ebx
  _LIST_ENTRY *Flink; // r13
  __int64 v19; // rdx
  unsigned int LogicalBytesPerSector; // ecx
  __int64 v21; // rax
  unsigned int ByteOffsetForSectorAlignment; // ecx
  ULONG v23; // eax
  USHORT v24; // ax
  unsigned int v25; // r8d
  __int64 CalloutStack; // rax
  _LIST_ENTRY *PoolWithTag; // rax
  unsigned __int32 Flink_high; // edx
  int v29; // [rsp+50h] [rbp-31h] BYREF
  __int64 v30; // [rsp+58h] [rbp-29h] BYREF
  int v31; // [rsp+60h] [rbp-21h] BYREF
  __int64 v32; // [rsp+64h] [rbp-1Dh]
  int v33; // [rsp+6Ch] [rbp-15h]
  __int64 v34; // [rsp+70h] [rbp-11h]
  __int64 v35; // [rsp+78h] [rbp-9h]

  v5 = 0;
  *a4 = 0;
  v30 = 0LL;
  v29 = 0;
  result = IoCreateDevice(DriverObject, 0x2EB0u, 0LL, FILE_DEVICE_DISK_FILE_SYSTEM, 0, 0, DeviceObject);
  if ( result < 0 )
  {
    return result;
  }
  AlignmentRequirement = a3->AlignmentRequirement;
  if ( AlignmentRequirement > (*DeviceObject)->AlignmentRequirement )
  {
    (*DeviceObject)->AlignmentRequirement = AlignmentRequirement;
  }
  (*DeviceObject)->StackSize = a3->StackSize + 1;
  p_Flags = (_FILE_FS_SECTOR_SIZE_INFORMATION *)&(*DeviceObject)[1].Flags;
  (*DeviceObject)->DeviceExtension = p_Flags;
  NtfsSetIrpContextVcb((__int64)a1, (__int64)p_Flags);
  NtfsInitializeVcb(v14, v13, a3, a2);
  NtfsAcquireExclusiveVcb((__int64)a1, (__int64)p_Flags, 1);
  *a4 = 1;
  v15 = *DeviceObject;
  *(_QWORD *)(a2 + 8) = *DeviceObject;
  v15->Flags |= 0x8000000u;
  if ( NtfsGetDiskGeometry(a1, a3, p_Flags + 13, &v30)
    || (dword_1C00A81B8 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
  {
    SetFlagInterlocked(&p_Flags->PhysicalBytesPerSectorForAtomicity, 0x2000000u);
  }
  PhysicalBytesPerSectorForAtomicity = 4096;
  if ( p_Flags[13].PhysicalBytesPerSectorForAtomicity < 0x1000 )
  {
    PhysicalBytesPerSectorForAtomicity = p_Flags[13].PhysicalBytesPerSectorForAtomicity;
  }
  p_Flags[13].FileSystemEffectivePhysicalBytesPerSectorForAtomicity = PhysicalBytesPerSectorForAtomicity;
  NtfsInitializeRemovableDevice((__int64)a1, (__int64)p_Flags, a3);
  NtfsGetDiskProperties((__int64)a1, a3);
  if ( (p_Flags->PhysicalBytesPerSectorForAtomicity & 0x4000000) != 0 )
  {
    v32 = 0x524F545350534155LL;
    v34 = 1771520LL;
    v35 = 2LL;
    v31 = 28;
    v33 = 3;
    if ( (int)NtfsDeviceIoControl((__int64)a1, a3, 0x4D008u, 0, &v31, 0x20u, &v31, 0x20u, 0LL) >= 0 )
    {
      SetFlagInterlocked(&p_Flags->ByteOffsetForPartitionAlignment, 0x100u);
    }
  }
  NtfsDetermineVirtualDisk((__int64)a1, BYTE1(*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL)) & 1, &v29);
  v17 = 0;
  Flink = a1[6].Flink;
  v19 = 0x40000LL;
  if ( v29 )
  {
    if ( (v29 & 6) != 4 || (HIDWORD(Flink->Flink) & 0x2000000) != 0 || (dword_1C00A81B8 & 0x40000) != 0 )
    {
      _InterlockedIncrement(&dword_1C00A8578);
      SetFlagInterlocked((unsigned int *)&Flink->Flink + 1, 0x40000u);
      CalloutStack = KeAllocateCalloutStack(0LL);
      Flink[418].Flink = (_LIST_ENTRY *)CalloutStack;
      if ( !CalloutStack )
      {
        v17 = -1073741670;
        Flink[418].Flink = (_LIST_ENTRY *)NtfsReserveStackTxfFlush;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_37;
        }
        v25 = 3670540;
        goto LABEL_27;
      }
      PoolWithTag = (_LIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x98uLL, '0ftN');
      Flink[349].Blink = PoolWithTag;
      if ( !PoolWithTag )
      {
        v17 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_37;
        }
        v25 = 3670554;
        goto LABEL_27;
      }
      memset(PoolWithTag, 0, 0x98uLL);
      NtfsInitializeReservedHeader((__int64)Flink[349].Blink, 152);
      Flink_high = HIDWORD(Flink[22].Flink);
      if ( Flink_high < 0x10000 )
      {
        Flink_high = 0x10000;
      }
      v17 = NtfsInitializeReservedBuffer((__int64)&Flink[349].Blink[8], Flink_high);
      if ( v17 >= 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v17 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 3670513;
LABEL_27:
        NtfsStatusTraceAndDebugInternal(0LL, v17, v25);
      }
    }
LABEL_37:
    if ( NtfsStatusDebugFlags
      && (unsigned int)v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && (unsigned int)(v17 + 2147483643) > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x460229u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v17, 0LL, 0LL, 4588073LL);
  }
LABEL_10:
  NtfsAllocateFlushReserveStack(a1, v19);
  LogicalBytesPerSector = p_Flags[13].LogicalBytesPerSector;
  v21 = v30 / LogicalBytesPerSector;
  p_Flags[12].ByteOffsetForSectorAlignment = LogicalBytesPerSector;
  *(_QWORD *)&p_Flags[15].FileSystemEffectivePhysicalBytesPerSectorForAtomicity = v21--;
  *(_QWORD *)&p_Flags[15].PhysicalBytesPerSectorForAtomicity = v21;
  if ( v21 <= 16 || LogicalBytesPerSector > 0x1000 )
  {
    v17 = -1073741489;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, 0x46024Du);
    }
  }
  ByteOffsetForSectorAlignment = p_Flags[12].ByteOffsetForSectorAlignment;
  p_Flags[17].FileSystemEffectivePhysicalBytesPerSectorForAtomicity = 0;
  p_Flags[17].PhysicalBytesPerSectorForAtomicity = ByteOffsetForSectorAlignment - 1;
  p_Flags[17].PhysicalBytesPerSectorForPerformance = ~(ByteOffsetForSectorAlignment - 1);
  if ( ByteOffsetForSectorAlignment > 1 )
  {
    do
    {
      ByteOffsetForSectorAlignment >>= 1;
      v23 = ++v5;
    }
    while ( ByteOffsetForSectorAlignment > 1 );
    p_Flags[17].FileSystemEffectivePhysicalBytesPerSectorForAtomicity = v23;
  }
  v24 = p_Flags[13].LogicalBytesPerSector;
  p_Flags[14].FileSystemEffectivePhysicalBytesPerSectorForAtomicity = 4096 >> LODWORD(a1[6].Flink[30].Blink);
  (*DeviceObject)->SectorSize = v24;
  (*DeviceObject)->Flags |= 0x20000u;
  if ( (dword_1C00A81B8 & 0x1000000) == 0 )
  {
    (*DeviceObject)->Flags |= 0x40000u;
  }
  result = v17;
  (*DeviceObject)->Flags &= ~0x80u;
  return result;
}
