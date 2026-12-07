/*
 * XREFs of NtfsEnumOnMountToDeleteWorker
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppdw_EtwWriteTransfer
 *     memset
 */

void __fastcall NtfsEnumOnMountToDeleteWorker(__int64 a1)
{
  const UNICODE_STRING *v1; // rsi
  unsigned int v3; // eax
  SIZE_T v4; // r12
  unsigned int *v5; // rbx
  NTSTATUS v6; // edi
  BOOLEAN v7; // r13
  size_t i; // rdi
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  int v11; // edi
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  unsigned int *v14; // rdi
  NTSTATUS v15; // eax
  int v16; // r14d
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER AllocationSizea; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER AllocationSizeb; // [rsp+20h] [rbp-E0h]
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesa[2]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING Destination; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String2; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES v30; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+118h] [rbp+18h] BYREF
  HANDLE FileHandle; // [rsp+170h] [rbp+70h] BYREF
  HANDLE Handle; // [rsp+180h] [rbp+80h] BYREF
  unsigned int *PoolWithTag; // [rsp+188h] [rbp+88h]

  v1 = *(const UNICODE_STRING **)(a1 + 96);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  Destination = 0LL;
  FileHandle = 0LL;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&v30, 0, 44);
  IoStatusBlock = 0LL;
  String2 = 0LL;
  DestinationString = 0LL;
  v3 = v1[496].Length + 36;
  Destination.MaximumLength = v1[496].Length + 36;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v3, 'fFtN');
  if ( Destination.Buffer )
  {
    RtlAppendUnicodeStringToString(&Destination, v1 + 496);
    RtlAppendUnicodeStringToString(&Destination, &stru_1C00742F0);
    RtlAppendUnicodeToString(&Destination, L"\\");
    RtlInitUnicodeString(&DestinationString, L".");
    LODWORD(v4) = 320;
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PoolType, 0x140uLL, 'fFtN');
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = IoCreateFileSpecifyDeviceObjectHint(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x14u,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_OPEN,
             FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x101u,
             (PVOID)&v1[-24]);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20000000) != 0 )
      {
        FileAttributes[0] = Destination.Length >> 1;
        LODWORD(AllocationSize) = v6;
        McTemplateU0ppdw_EtwWriteTransfer(
          FileAttributes[0],
          &fsctrl_c43879,
          v1,
          KeGetCurrentThread(),
          AllocationSize,
          *(_QWORD *)FileAttributes,
          Destination.Buffer);
      }
      if ( v6 >= 0 )
      {
        v7 = 1;
        v27 = 320LL;
        for ( i = 320LL; ; i = v27 )
        {
          while ( 1 )
          {
            memset(v5, 0, i);
            v9 = ZwQueryDirectoryFile(
                   FileHandle,
                   0LL,
                   0LL,
                   0LL,
                   &IoStatusBlock,
                   v5,
                   v4,
                   FileNamesInformation,
                   0,
                   0LL,
                   v7);
            v11 = v9;
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20000000) != 0 )
            {
              LODWORD(AllocationSizea) = v9;
              McTemplateU0ppd_EtwWriteTransfer(v10, &fsctrl_c43915, v1, KeGetCurrentThread(), AllocationSizea);
            }
            if ( v11 != -2147483643 )
            {
              break;
            }
            ExFreePoolWithTag(v5, 0);
            v4 = (unsigned int)(2 * v4);
            v27 = v4;
            i = v4;
            PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PoolType, v4, 'fFtN');
            v5 = PoolWithTag;
            if ( !PoolWithTag )
            {
              goto LABEL_13;
            }
          }
          if ( v11 < 0 )
          {
            break;
          }
          v14 = v5;
          v7 = 0;
          do
          {
            String2.Buffer = (PWCH)(v14 + 3);
            String2.MaximumLength = *((_WORD *)v14 + 4);
            String2.Length = *((_WORD *)v14 + 4);
            if ( !RtlPrefixUnicodeString(&DestinationString, &String2, 1u) )
            {
              v30.RootDirectory = FileHandle;
              v30.Length = 48;
              v30.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              v30.ObjectName = &String2;
              *(_OWORD *)&v30.SecurityDescriptor = 0LL;
              v15 = IoCreateFileSpecifyDeviceObjectHint(
                      &Handle,
                      DELETE,
                      &v30,
                      &IoStatusBlock,
                      0LL,
                      0x80u,
                      FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                      FILE_OPEN,
                      FILE_SYNCHRONOUS_IO_NONALERT|FILE_DELETE_ON_CLOSE,
                      0LL,
                      0,
                      CreateFileTypeNone,
                      0LL,
                      0x101u,
                      (PVOID)&v1[-24]);
              v16 = v15;
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20000000) != 0 )
              {
                FileAttributesa[0] = String2.Length >> 1;
                LODWORD(AllocationSizeb) = v15;
                McTemplateU0ppdw_EtwWriteTransfer(
                  (__int64)String2.Buffer,
                  &fsctrl_c43991,
                  v1,
                  KeGetCurrentThread(),
                  AllocationSizeb,
                  *(_QWORD *)FileAttributesa,
                  String2.Buffer);
              }
              if ( v16 >= 0 )
              {
                v17 = ZwClose(Handle);
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20000000) != 0 )
                {
                  LODWORD(AllocationSizeb) = v17;
                  McTemplateU0ppd_EtwWriteTransfer(v18, &fsctrl_c44004, v1, KeGetCurrentThread(), AllocationSizeb);
                }
              }
            }
            v19 = *v14;
            v14 = (unsigned int *)((char *)v14 + v19);
          }
          while ( (_DWORD)v19 );
          v5 = PoolWithTag;
        }
LABEL_13:
        v12 = ZwClose(FileHandle);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20000000) != 0 )
        {
          LODWORD(AllocationSizea) = v12;
          McTemplateU0ppd_EtwWriteTransfer(v13, &fsctrl_c44022, v1, KeGetCurrentThread(), AllocationSizea);
        }
      }
    }
    if ( Destination.Buffer )
    {
      ExFreePoolWithTag(Destination.Buffer, 0);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
}
