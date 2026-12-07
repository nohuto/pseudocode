/*
 * XREFs of EtwpFinalizeHeader
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpCreateLogFile
 *     EtwpLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddLastDroppedEvent
 *     EtwpIsWow64Logger
 *     EtwpQueryUsedProcessorCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQuerySystemTimePrecise
 *     ZwQueryVolumeInformationFile
 *     ZwReadFile
 *     ZwSetInformationFile
 *     ZwWriteFile
 */

NTSTATUS __fastcall EtwpFinalizeHeader(__int64 a1, char a2)
{
  _QWORD *v2; // r13
  char v4; // r12
  NTSTATUS result; // eax
  ULONG Length; // r15d
  unsigned int v7; // esi
  LARGE_INTEGER *Buffer; // rdi
  void *v9; // rcx
  NTSTATUS v10; // r14d
  LARGE_INTEGER v11; // rax
  unsigned int HighPart; // r15d
  unsigned int v13; // ecx
  ULONG LowPart; // eax
  NTSTATUS v15; // eax
  int v16; // edx
  int v17; // edx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  void *v20; // rcx
  LARGE_INTEGER ByteOffset; // [rsp+60h] [rbp-21h] BYREF
  int v23; // [rsp+68h] [rbp-19h]
  unsigned __int64 FileInformation; // [rsp+70h] [rbp-11h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK v26; // [rsp+88h] [rbp+7h] BYREF
  __int128 FsInformation; // [rsp+98h] [rbp+17h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+27h]

  v28 = 0LL;
  v2 = (_QWORD *)(a1 + 96);
  FsInformation = 0LL;
  IoStatusBlock = 0LL;
  if ( (_QWORD *)*v2 != v2
    || *(_QWORD *)(a1 + 1040) != a1 + 1040
    || *(_DWORD *)(a1 + 120)
    || (v4 = 0, *(_QWORD *)(a1 + 1328)) )
  {
    v4 = 1;
  }
  result = ZwQueryVolumeInformationFile(
             *(HANDLE *)(a1 + 800),
             &IoStatusBlock,
             &FsInformation,
             0x18u,
             FileFsSizeInformation);
  if ( result >= 0 )
  {
    v23 = HIDWORD(v28);
    Length = ~(HIDWORD(v28) - 1) & (HIDWORD(v28) + 383);
    LODWORD(FileInformation) = ~(HIDWORD(v28) - 1);
    v7 = Length;
    if ( v4 )
    {
      v7 = *(_DWORD *)(a1 + 4);
    }
    Buffer = (LARGE_INTEGER *)ExAllocatePool2(POOL_FLAG_PAGED, (v7 + 4095LL) & 0xFFFFFFFFFFFFF000uLL, 'PwtE');
    if ( !Buffer )
    {
      return STATUS_NO_MEMORY;
    }
    v9 = *(void **)(a1 + 800);
    ByteOffset.QuadPart = 0LL;
    v10 = ZwReadFile(v9, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_26;
    }
    v11.QuadPart = Length;
    ByteOffset.QuadPart = Length;
    if ( !a2 )
    {
      Buffer[17].HighPart = *(_DWORD *)(a1 + 248);
      Buffer[14].HighPart = EtwpQueryUsedProcessorCount(a1);
      Buffer[19].LowPart += *(_DWORD *)(a1 + 240);
      KeQuerySystemTimePrecise(Buffer + 15);
      if ( EtwpIsWow64Logger(a1) )
      {
        Buffer[46].HighPart += v16;
      }
      else
      {
        Buffer[47].HighPart += v16;
      }
      Buffer[14].LowPart = (unsigned __int16)NtBuildNumber;
      v11 = ByteOffset;
    }
    HighPart = Buffer->HighPart;
    if ( HighPart > v11.LowPart )
    {
      if ( !v4 )
      {
LABEL_23:
        ByteOffset.QuadPart = 0LL;
        LowPart = Buffer[6].LowPart;
        if ( LowPart >= v7 )
        {
          LowPart = v7;
        }
        v15 = ZwWriteFile(
                *(HANDLE *)(a1 + 800),
                0LL,
                0LL,
                0LL,
                &IoStatusBlock,
                Buffer,
                FileInformation & (LowPart + v23 - 1),
                &ByteOffset,
                0LL);
        v10 = v15;
        if ( !a2 && v15 >= 0 )
        {
          v17 = *(_DWORD *)(a1 + 12);
          if ( (v17 & 0x20) != 0 )
          {
            v18 = *(unsigned int *)(a1 + 292)
                * ((-(__int64)((*(_DWORD *)(a1 + 12) & 0x2000) != 0) & 0xFFFFFFFFFFF00400uLL) + 0x100000);
            v26 = 0LL;
            if ( (v17 & 0x4000000) != 0 && (v17 & 1) != 0 )
            {
              v19 = *(_QWORD *)(a1 + 216);
            }
            else
            {
              v19 = *(unsigned int *)(a1 + 4) * (unsigned __int64)*(unsigned int *)(a1 + 248);
            }
            if ( v19 < v18 )
            {
              v20 = *(void **)(a1 + 800);
              FileInformation = v19;
              v10 = ZwSetInformationFile(v20, &v26, &FileInformation, 8u, FileEndOfFileInformation);
            }
          }
        }
LABEL_26:
        ExFreePoolWithTag(Buffer, 0);
        return v10;
      }
      v13 = Buffer->HighPart;
      if ( HighPart >= v7 )
      {
        v13 = v7;
      }
      v10 = ZwReadFile(
              *(HANDLE *)(a1 + 800),
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              (char *)Buffer + v11.QuadPart,
              FileInformation & (v13 - v11.LowPart + v23 - 1),
              &ByteOffset,
              0LL);
      if ( v10 < 0 )
      {
        goto LABEL_26;
      }
    }
    if ( v4 && HighPart < v7 && HighPart >= 0x178 )
    {
      Buffer[6].LowPart = HighPart;
      if ( *(_QWORD *)(a1 + 1328) )
      {
        EtwpAddLastDroppedEvent(a1, (__int64)Buffer, v7);
      }
      if ( (_QWORD *)*v2 != v2 || *(_DWORD *)(a1 + 120) )
      {
        EtwpAddDebugInfoEvents(a1, (__int64)Buffer, v7, (__int64 *)&Buffer[11], 3);
      }
      if ( *(_QWORD *)(a1 + 1040) != a1 + 1040 )
      {
        EtwpAddBinaryInfoEvents(a1, (__int64)Buffer, v7, 2);
      }
    }
    goto LABEL_23;
  }
  return result;
}
