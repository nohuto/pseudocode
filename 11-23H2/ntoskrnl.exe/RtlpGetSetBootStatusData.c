/*
 * XREFs of RtlpGetSetBootStatusData
 * Callers:
 *     RtlGetSetBootStatusData
 * Callees:
 *     memmove
 *     RtlBootStatusItemInfo
 *     RtlpRecordBootStatusData
 *     ZwFlushBuffersFile
 *     ZwReadFile
 *     ZwWriteFile
 */

int __fastcall RtlpGetSetBootStatusData(HANDLE FileHandle, char a2, int a3, void *a4, unsigned int a5, _DWORD *a6)
{
  int result; // eax
  NTSTATUS v11; // ebx
  __int64 Length; // r14
  int Information; // edi
  size_t Size; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-20h] BYREF
  struct _IO_STATUS_BLOCK v17; // [rsp+70h] [rbp-10h] BYREF

  Size = 0LL;
  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  v17 = 0LL;
  result = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, (char *)&Size + 4, 4u, &ByteOffset, 0LL);
  if ( result >= 0 )
  {
    result = RtlBootStatusItemInfo(a3, &ByteOffset, &Size);
    v11 = result;
    if ( result >= 0 )
    {
      ByteOffset.HighPart = 0;
      Length = (unsigned int)Size;
      Information = Size;
      if ( (unsigned int)Size + (unsigned __int64)ByteOffset.LowPart > HIDWORD(Size) )
      {
        return -1073741735;
      }
      if ( a5 < (unsigned int)Size )
      {
        return -1073741789;
      }
      if ( a2 )
      {
        if ( BootStatFileHandleAcquired && BootStatFileHandle == FileHandle && BootStatDataCache )
        {
          IoStatusBlock.Information = (unsigned int)Size;
          memmove(a4, (char *)BootStatDataCache + ByteOffset.LowPart, (unsigned int)Size);
          goto LABEL_20;
        }
        v11 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a4, Size, &ByteOffset, 0LL);
      }
      else
      {
        if ( BootStatFileHandleAcquired && BootStatFileHandle == FileHandle && BootStatDataCache )
        {
          memmove((char *)BootStatDataCache + ByteOffset.LowPart, a4, (unsigned int)Size);
        }
        v11 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a4, Length, &ByteOffset, 0LL);
        if ( v11 >= 0 && !BootStatDisableFlush )
        {
          v11 = ZwFlushBuffersFile(FileHandle, &v17);
        }
        RtlpRecordBootStatusData(1, (__int64)a4, ByteOffset.QuadPart, Length);
      }
      if ( v11 < 0 )
      {
        return v11;
      }
      Information = IoStatusBlock.Information;
LABEL_20:
      if ( a6 )
      {
        *a6 = Information;
      }
      return v11;
    }
  }
  return result;
}
