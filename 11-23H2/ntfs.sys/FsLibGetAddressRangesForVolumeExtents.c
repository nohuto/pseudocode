/*
 * XREFs of FsLibGetAddressRangesForVolumeExtents
 * Callers:
 *     FsLibGetAddressRangesForSingleVolumeExtent
 *     NtfsQueryDaxExtentsInternal
 * Callees:
 *     FsLibIssueDeviceIoControl
 */

__int64 __fastcall FsLibGetAddressRangesForVolumeExtents(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        _IRP *a3,
        ULONG a4,
        _DWORD *a5,
        unsigned int a6)
{
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  unsigned int IrpCount; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *i; // rbx
  int v16; // r13d
  unsigned int v17; // ebx
  unsigned int Flink; // edx
  __int64 SystemBuffer_high; // r8
  __int64 MdlAddress_high; // r9
  char *v21; // r15
  unsigned int v22; // edi
  unsigned int j; // r12d
  char *v24; // rdx
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  int v28; // [rsp+20h] [rbp-68h]
  size_t Size; // [rsp+30h] [rbp-58h]
  __int64 v30; // [rsp+98h] [rbp+10h] BYREF

  v9 = a5;
  v30 = 0LL;
  v10 = a6;
  a6 = (a6 - 8) >> 4;
  DbgPrintEx(
    0x9Au,
    2u,
    "FsLibGetAddressRangesForVolumeExtents: Begin DeviceObject: %p, Irp: %p, DsmBuffer: %p SizeOfDsm: 0x%x,ExtentsDescrip"
    "tor: %p, SizeOfExtentsDescriptor: 0x%x, MaxRuns: 0x%x\n",
    DeviceObject,
    0LL,
    a3,
    a4,
    a5,
    v10,
    a6);
  if ( a4 < 0x30 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)&a3->Type != 28 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(&a3->Size + 1) != -2147483631 )
  {
    return 3221225485LL;
  }
  IrpCount = a3->AssociatedIrp.IrpCount;
  if ( IrpCount < 0x10 || v10 < 8 )
  {
    return 3221225485LL;
  }
  DbgPrintEx(0x9Au, 2u, "FsLibGetAddressRangesForVolumeExtents: DsmBuffer's DataSetRangesLength: 0x%x\n", IrpCount);
  for ( i = (_QWORD *)((char *)&a3->Type + *(&a3->Flags + 1));
        i < (_QWORD *)((char *)&a3->Type + a3->AssociatedIrp.IrpCount + *(&a3->Flags + 1));
        i += 2 )
  {
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGetAddressRangesForVolumeExtents: * StartingOffset: 0x%llx\n"
      "                                         LengthInBytes:  0x%llx\n",
      *i,
      i[1]);
  }
  v16 = (__int64)a3->MdlAddress & 0x10000000;
  LODWORD(Size) = a4;
  v17 = FsLibIssueDeviceIoControl(DeviceObject, v12, v13, v14, v28, a3, Size, a3, a4, (ULONG_PTR *)&v30);
  if ( (int)(v17 + 0x80000000) < 0 || v17 == -2147483643 )
  {
    if ( (unsigned __int64)v30 < 0x24
      || (Flink = (unsigned int)a3->ThreadListEntry.Flink,
          SystemBuffer_high = HIDWORD(a3->AssociatedIrp.SystemBuffer),
          v30 < (unsigned __int64)((unsigned int)SystemBuffer_high + Flink))
      || Flink < 0x20 )
    {
      DbgPrintEx(
        0x9Au,
        2u,
        "FsLibGetAddressRangesForVolumeExtents: IOCTL_STORAGE_MANAGE_DATA_SET_ATTRIBUTES Bad IoStatusInformation: 0x%I64x\n",
        v30);
      v17 = -1073741822;
    }
    else
    {
      MdlAddress_high = HIDWORD(a3->MdlAddress);
      if ( (int)MdlAddress_high >= 0 )
      {
        v21 = (char *)a3 + SystemBuffer_high;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGetAddressRangesForVolumeExtents: Dsm: Status: 0x%08x, TotalNumberOfRanges: 0x%x, NumberOfRangesReturned: 0x%x\n",
          v17,
          *(_DWORD *)((char *)&a3->MdlAddress + SystemBuffer_high),
          *(_DWORD *)((char *)&a3->MdlAddress + SystemBuffer_high + 4));
        v22 = v9[1];
        for ( j = 0; j < *((_DWORD *)v21 + 3); ++j )
        {
          v24 = &v21[16 * j];
          v25 = *((_QWORD *)v24 + 2);
          if ( v25 != -1 && ((v25 & 0xFFF) != 0 || (*((_DWORD *)v24 + 6) & 0xFFF) != 0) )
          {
            v17 = -1073741811;
            DbgPrintEx(
              0x9Au,
              2u,
              "FsLibGetAddressRangesForVolumeExtents: Page unalinged address range. StartAddress: 0x%I64x, Length: 0x%I64x\n",
              v25,
              *((_QWORD *)v24 + 3));
            goto LABEL_34;
          }
          if ( v22 < a6 )
          {
            if ( v25 == -1 )
            {
              *(_QWORD *)&v9[4 * v22 + 2] = 0x8000000000000000uLL;
              v26 = *(_QWORD *)&v21[16 * j + 24];
            }
            else
            {
              *(_QWORD *)&v9[4 * v22 + 2] = *(__int64 *)&v21[16 * j + 16] >> 12;
              v26 = *((_QWORD *)v24 + 3);
            }
            *(_QWORD *)&v9[4 * v22 + 4] = v26 >> 12;
            DbgPrintEx(
              0x9Au,
              2u,
              "FsLibGetAddressRangesForVolumeExtents: StartAddress: 0x%I64x, Length: 0x%I64x, BasePage: 0x%I64x, PageCoun"
              "t: 0x%I64x, ExtentsDescriptorIndex: 0x%x\n",
              *((_QWORD *)v24 + 2),
              *((_QWORD *)v24 + 3),
              *(_QWORD *)&v9[4 * v22 + 2],
              *(_QWORD *)&v9[4 * v22 + 4],
              v22);
          }
          ++v22;
        }
        v9[1] = v22;
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGetAddressRangesForVolumeExtents: NumberOfValidRuns: 0x%08x, Status: 0x%08x, MaxRuns: 0x%08x\n",
          v22,
          v17,
          a6);
        if ( v17 == -2147483643 )
        {
          if ( !v16 )
          {
            v9[1] += *((_DWORD *)v21 + 2) - *((_DWORD *)v21 + 3);
            DbgPrintEx(
              0x9Au,
              2u,
              "FsLibGetAddressRangesForVolumeExtents: As per disk's estimate - NumberOfValidRuns: 0x%08x\n",
              v9[1]);
          }
          v17 = 0;
        }
      }
      else
      {
        DbgPrintEx(
          0x9Au,
          2u,
          "FsLibGetAddressRangesForVolumeExtents: IOCTL_STORAGE_MANAGE_DATA_SET_ATTRIBUTES failed with OperationStatus: 0x%08x\n",
          MdlAddress_high);
      }
    }
  }
  else
  {
    DbgPrintEx(
      0x9Au,
      2u,
      "FsLibGetAddressRangesForVolumeExtents: IOCTL_STORAGE_MANAGE_DATA_SET_ATTRIBUTES failed with Status: 0x%08x\n",
      v17);
  }
LABEL_34:
  DbgPrintEx(0x9Au, 2u, "FsLibGetAddressRangesForVolumeExtents: End. Status: 0x%08x\n", v17);
  return v17;
}
