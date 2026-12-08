/*
 * XREFs of PopResizeHiberFile
 * Callers:
 *     PopAdjustHiberFile
 *     PopEnlargeHiberFile
 * Callees:
 *     FsRtlIssueFileNotificationFsctl
 *     KeWaitForSingleObject
 *     PopSanityCheckHiberFile
 *     PopSetHiberFileMcb
 *     PopValidateHiberFileSize
 *     ZwSetInformationFile
 */

__int64 __fastcall PopResizeHiberFile(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // rbx
  int Status; // ecx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  __int64 FileInformation; // [rsp+40h] [rbp-20h] BYREF
  ULONG_PTR v11; // [rsp+48h] [rbp-18h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+18h] BYREF
  ULONG_PTR v14; // [rsp+88h] [rbp+28h] BYREF

  v8 = 0LL;
  P = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v4 = a1;
  IoStatusBlock = 0LL;
  if ( !FileObject )
  {
LABEL_2:
    Status = -1073741823;
    goto LABEL_17;
  }
  if ( qword_140C3CE10 == a1 )
  {
LABEL_16:
    Status = 0;
    goto LABEL_17;
  }
  if ( (int)PopValidateHiberFileSize(a1, &v8, a3) < 0 )
  {
    v4 = v8;
  }
  v14 = v4;
  if ( v4 <= 0 )
  {
    goto LABEL_2;
  }
  FileInformation = v4;
  Status = ZwSetInformationFile(PopHiberInfo, &IoStatusBlock, &FileInformation, 8u, FileAllocationInformation);
  if ( Status == 259 )
  {
    KeWaitForSingleObject((char *)FileObject + 152, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    v11 = v14;
    Status = ZwSetInformationFile(PopHiberInfo, &IoStatusBlock, &v11, 8u, FileEndOfFileInformation);
    if ( Status == 259 )
    {
      KeWaitForSingleObject((char *)FileObject + 152, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      Status = PopSanityCheckHiberFile(PopHiberInfo, (PFILE_OBJECT)FileObject, &v14, (__int64 **)&P, &NumberOfBytes);
      if ( Status >= 0 )
      {
        Status = PopSetHiberFileMcb(P, (unsigned int)NumberOfBytes);
        if ( Status >= 0 )
        {
          qword_140C3CE10 = v14;
          FsRtlIssueFileNotificationFsctl(
            (PFILE_OBJECT)FileObject,
            v6,
            (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_HIBERNATION_FILE);
          goto LABEL_16;
        }
      }
    }
  }
LABEL_17:
  *a2 = qword_140C3CE10;
  return (unsigned int)Status;
}
