/*
 * XREFs of RawQueryVolumeInformation
 * Callers:
 *     RawDispatch
 * Callees:
 *     FsRtlGetSectorSizeInformation
 *     IofCompleteRequest
 *     RawQueryFsDeviceInfo
 *     RawQueryFsSizeInfo
 *     RawQueryFsVolumeInfo
 */

__int64 __fastcall RawQueryVolumeInformation(__int64 a1, IRP *a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 MasterIrp; // r8
  NTSTATUS v7; // eax
  NTSTATUS SectorSizeInformation; // ebx
  unsigned int v9; // eax
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a3 + 8);
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  v11 = v3;
  switch ( *(_DWORD *)(a3 + 16) )
  {
    case 1:
      v7 = RawQueryFsVolumeInfo(a1, *(_QWORD *)(a3 + 48), MasterIrp, &v11);
LABEL_3:
      v3 = v11;
      SectorSizeInformation = v7;
      break;
    case 3:
      v7 = RawQueryFsSizeInfo(a1, *(_QWORD *)(a3 + 48), MasterIrp, &v11);
      goto LABEL_3;
    case 4:
      v7 = RawQueryFsDeviceInfo(a1, *(_QWORD *)(a3 + 48), MasterIrp, &v11);
      goto LABEL_3;
    case 5:
      if ( v3 < 0x12 )
      {
        SectorSizeInformation = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        *(_DWORD *)MasterIrp = 0;
        v3 -= 18;
        *(_DWORD *)(MasterIrp + 4) = 0;
        *(_DWORD *)(MasterIrp + 8) = 6;
        SectorSizeInformation = 0;
        *(_DWORD *)(MasterIrp + 12) = *(_DWORD *)L"RAW";
        *(_WORD *)(MasterIrp + 16) = aRaw[2];
      }
      break;
    case 0xB:
      SectorSizeInformation = FsRtlGetSectorSizeInformation(
                                *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 192) + 16LL),
                                (PFILE_FS_SECTOR_SIZE_INFORMATION)MasterIrp);
      if ( SectorSizeInformation >= 0 )
      {
        v3 -= 28;
      }
      break;
    default:
      SectorSizeInformation = STATUS_INVALID_PARAMETER;
      break;
  }
  v9 = *(_DWORD *)(a3 + 8) - v3;
  a2->IoStatus.Status = SectorSizeInformation;
  a2->IoStatus.Information = v9;
  IofCompleteRequest(a2, 1);
  return (unsigned int)SectorSizeInformation;
}
