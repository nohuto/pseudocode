/*
 * XREFs of SmpEnableCachingOnDedicatedMemoryWorker
 * Callers:
 *     SmpDedicatedMemoryCachingCallback
 *     SmpEnableCachingOnDedicatedMemory
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 SmpEnableCachingOnDedicatedMemoryWorker()
{
  HANDLE v0; // r14
  NTSTATUS v1; // ebx
  NTSTATUS i; // eax
  unsigned int *Heap; // rax
  unsigned int *v4; // rdi
  NTSTATUS v5; // eax
  unsigned int *v6; // r15
  unsigned __int64 v7; // r12
  unsigned int *v8; // rsi
  ULONG PartitionInformation; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE TargetHandle; // [rsp+48h] [rbp-B8h]
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD KeyValueInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[4]; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch]
  int v19; // [rsp+88h] [rbp-78h]
  unsigned __int64 v20; // [rsp+B0h] [rbp-50h]

  ValueName.Buffer = L"DisableDedicatedMemoryCaching";
  *(_DWORD *)&ValueName.Length = 3932218;
  v0 = 0LL;
  if ( NtQueryValueKey(
         SmpMmKey,
         &ValueName,
         KeyValuePartialInformationAlign64,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && KeyValueInformation[0] == 4
    && KeyValueInformation[1] == 4
    && KeyValueInformation[2] == 1 )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    for ( i = NtManagePartition(
                (HANDLE)0xFFFFFFFFFFFFFFFELL,
                0LL,
                SystemMemoryPartitionDedicatedMemoryInformation,
                &PartitionInformation,
                4u);
          ;
          i = NtManagePartition(
                (HANDLE)0xFFFFFFFFFFFFFFFELL,
                0LL,
                SystemMemoryPartitionDedicatedMemoryInformation,
                &PartitionInformation,
                4u) )
    {
      v1 = i;
      if ( i != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      Heap = (unsigned int *)RtlAllocateHeap(
                               *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                               0,
                               PartitionInformation);
      v4 = Heap;
      if ( !Heap )
      {
        return (unsigned int)-1073741670;
      }
      v5 = NtManagePartition(
             (HANDLE)0xFFFFFFFFFFFFFFFELL,
             0LL,
             SystemMemoryPartitionDedicatedMemoryInformation,
             Heap,
             PartitionInformation);
      v1 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0LL;
        v7 = 0LL;
        v8 = v4;
        if ( !*v4 )
        {
          goto LABEL_23;
        }
        do
        {
          *((_QWORD *)&v11 + 1) = 0x1F000300000000LL;
          TargetHandle = 0LL;
          *(_QWORD *)&v11 = *((_QWORD *)v8 + 3);
          if ( NtManagePartition(
                 (HANDLE)0xFFFFFFFFFFFFFFFELL,
                 0LL,
                 SystemMemoryPartitionOpenDedicatedMemory,
                 &v11,
                 0x18u) >= 0 )
          {
            memset_0(v17, 0, 0xF0uLL);
            v18 = -1;
            v19 = -1;
            v1 = NtManagePartition(TargetHandle, 0LL, SystemMemoryPartitionInformation, v17, 0xF0u);
            NtClose(TargetHandle);
            if ( v1 < 0 )
            {
              goto LABEL_24;
            }
            if ( v20 > v7 )
            {
              v7 = v20;
              v6 = v8;
            }
          }
          v8 = (unsigned int *)((char *)v8 + *v8);
        }
        while ( *v8 );
        if ( v6 )
        {
          TargetHandle = 0LL;
          v11 = 0LL;
          *(_QWORD *)&v11 = *((_QWORD *)v6 + 3);
          HIDWORD(v11) = 2031619;
          v1 = NtManagePartition(
                 (HANDLE)0xFFFFFFFFFFFFFFFELL,
                 0LL,
                 SystemMemoryPartitionOpenDedicatedMemory,
                 &v11,
                 0x18u);
          if ( v1 >= 0 )
          {
            v0 = TargetHandle;
            v14 = 4LL;
            v1 = NtManagePartition(TargetHandle, 0LL, SystemMemoryPartitionSetAttributes, &v14, 8u);
            if ( v1 >= 0 )
            {
              v1 = 0;
            }
          }
        }
        else
        {
LABEL_23:
          v1 = STATUS_NOT_FOUND;
        }
LABEL_24:
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
        if ( v0 )
        {
          NtClose(v0);
        }
        return (unsigned int)v1;
      }
      if ( v5 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_24;
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v4);
    }
  }
  return (unsigned int)v1;
}
