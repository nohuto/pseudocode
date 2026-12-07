/*
 * XREFs of FsRtlGetSectorSizeInformation
 * Callers:
 *     RawQueryVolumeInformation
 * Callees:
 *     __security_check_cookie
 *     FsRtlIssueDeviceIoControl
 *     memset
 */

NTSTATUS FsRtlGetSectorSizeInformation(PDEVICE_OBJECT DeviceObject, PFILE_FS_SECTOR_SIZE_INFORMATION SectorSizeInfo)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // eax
  ULONG v6; // r10d
  ULONG v7; // ecx
  ULONG v8; // r9d
  ULONG Flags; // eax
  int v10; // esi
  unsigned int v11; // r8d
  ULONG v12; // edx
  ULONG v13; // eax
  unsigned __int64 IosbInformation[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[18]; // [rsp+50h] [rbp-B0h] BYREF
  int InputBuffer; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v17; // [rsp+E4h] [rbp-1Ch]
  __int64 v18; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v19; // [rsp+F8h] [rbp-8h]
  unsigned int v20; // [rsp+108h] [rbp+8h]
  __int64 v21; // [rsp+110h] [rbp+10h] BYREF
  int v22; // [rsp+118h] [rbp+18h]
  __int64 v23; // [rsp+120h] [rbp+20h] BYREF
  int v24; // [rsp+128h] [rbp+28h]
  __int128 OutputBuffer; // [rsp+130h] [rbp+30h] BYREF
  __int64 v26; // [rsp+140h] [rbp+40h]
  __int128 v27; // [rsp+148h] [rbp+48h] BYREF

  IosbInformation[0] = 0LL;
  HIDWORD(v17) = 0;
  v20 = 0;
  v26 = 0LL;
  OutputBuffer = 0LL;
  v19 = 0LL;
  memset(v15, 0, 0x8CuLL);
  *(_OWORD *)&SectorSizeInfo->LogicalBytesPerSector = 0LL;
  *(_QWORD *)&SectorSizeInfo->Flags = 0LL;
  SectorSizeInfo->ByteOffsetForPartitionAlignment = 0;
  result = FsRtlIssueDeviceIoControl(DeviceObject, 0x70000u, 2u, 0LL, 0, &OutputBuffer, 0x18u, 0LL);
  if ( result >= 0 )
  {
    if ( !HIDWORD(v26) || ((HIDWORD(v26) - 1) & HIDWORD(v26)) != 0 )
    {
      return STATUS_BAD_DEVICE_TYPE;
    }
    else
    {
      v17 = 0LL;
      InputBuffer = 6;
      v20 = 0;
      v18 = 0x100000002LL;
      v19 = 0LL;
      v5 = FsRtlIssueDeviceIoControl(DeviceObject, 0x2D1400u, 2u, &InputBuffer, 0xCu, &v18, 0x1Cu, IosbInformation);
      v6 = HIDWORD(v26);
      if ( v5 < 0
        || IosbInformation[0] < 0x1C
        || (unsigned int)v18 < 0x1C
        || HIDWORD(v18) < IosbInformation[0]
        || !DWORD2(v19)
        || DWORD2(v19) != HIDWORD(v26)
        || (v7 = HIDWORD(v19), HIDWORD(v19) < DWORD2(v19))
        || !HIDWORD(v19)
        || ((HIDWORD(v19) - 1) & HIDWORD(v19)) != 0
        || HIDWORD(v19) % DWORD2(v19)
        || (v8 = v20, v20 % DWORD2(v19)) )
      {
        v7 = HIDWORD(v26);
        v18 = 0LL;
        HIDWORD(v19) = HIDWORD(v26);
        v8 = -1;
        *(_QWORD *)&v19 = 0LL;
        DWORD2(v19) = HIDWORD(v26);
        v20 = -1;
      }
      SectorSizeInfo->LogicalBytesPerSector = HIDWORD(v26);
      SectorSizeInfo->PhysicalBytesPerSectorForAtomicity = v7;
      SectorSizeInfo->PhysicalBytesPerSectorForPerformance = v7;
      SectorSizeInfo->Flags = 3;
      SectorSizeInfo->ByteOffsetForSectorAlignment = v8;
      SectorSizeInfo->ByteOffsetForPartitionAlignment = -1;
      SectorSizeInfo->FileSystemEffectivePhysicalBytesPerSectorForAtomicity = v6;
      if ( v8 != -1 )
      {
        SectorSizeInfo->ByteOffsetForSectorAlignment = v8;
        Flags = SectorSizeInfo->Flags;
        v10 = v8 % v7;
        if ( v8 % v7 )
        {
          Flags = 2;
        }
        SectorSizeInfo->Flags = Flags;
        memset(v15, 0, sizeof(v15));
        if ( FsRtlIssueDeviceIoControl(DeviceObject, 0x70048u, 2u, 0LL, 0, v15, 0x90u, 0LL) >= 0 )
        {
          v11 = HIDWORD(v19);
          v12 = v15[1] % (__int64)HIDWORD(v19);
          v13 = HIDWORD(v19) - v12;
          SectorSizeInfo->ByteOffsetForPartitionAlignment = v12;
          if ( v13 % v11 != v10 )
          {
            SectorSizeInfo->Flags &= ~2u;
          }
        }
      }
      v17 = 0LL;
      v21 = 0LL;
      v22 = 0;
      InputBuffer = 7;
      if ( FsRtlIssueDeviceIoControl(DeviceObject, 0x2D1400u, 2u, &InputBuffer, 0xCu, &v21, 0xCu, IosbInformation) >= 0
        && IosbInformation[0] >= 0xC
        && (unsigned int)v21 >= 0xC
        && !(_BYTE)v22
        && HIDWORD(v21) >= IosbInformation[0] )
      {
        SectorSizeInfo->Flags |= 4u;
      }
      v17 = 0LL;
      v23 = 0LL;
      v24 = 0;
      InputBuffer = 8;
      if ( FsRtlIssueDeviceIoControl(DeviceObject, 0x2D1400u, 2u, &InputBuffer, 0xCu, &v23, 0xCu, IosbInformation) >= 0
        && IosbInformation[0] >= 0xC
        && (unsigned int)v23 >= 0xC
        && (_BYTE)v24
        && HIDWORD(v23) >= IosbInformation[0] )
      {
        SectorSizeInfo->Flags |= 8u;
      }
      v17 = 0LL;
      InputBuffer = 55;
      v27 = 0LL;
      if ( FsRtlIssueDeviceIoControl(DeviceObject, 0x2D1400u, 2u, &InputBuffer, 0xCu, &v27, 0x10u, IosbInformation) >= 0
        && IosbInformation[0] == 16
        && (BYTE8(v27) & 1) != 0 )
      {
        SectorSizeInfo->Flags |= 0x10u;
      }
      return 0;
    }
  }
  return result;
}
