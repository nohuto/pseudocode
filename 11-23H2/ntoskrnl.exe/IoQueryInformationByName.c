/*
 * XREFs of IoQueryInformationByName
 * Callers:
 *     NtQueryInformationByName
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IopCleanupExtraCreateParameters
 *     IopValidateQueryInformationParameters
 *     memmove
 *     memset
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS IoQueryInformationByName(
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Options,
        PIO_DRIVER_CREATE_CONTEXT DriverContext)
{
  unsigned int v9; // ebx
  char v10; // r12
  char v11; // r13
  char PreviousMode; // al
  FILE_INFORMATION_CLASS v13; // edi
  NTSTATUS result; // eax
  __int64 v15; // rax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v17; // edi
  void *v18; // rsi
  struct _ECP_LIST *ExtraCreateParameter; // rcx
  size_t Size; // r8
  _OWORD v23[14]; // [rsp+60h] [rbp-248h] BYREF
  __int64 v24; // [rsp+140h] [rbp-168h] BYREF
  _BYTE v25[272]; // [rsp+150h] [rbp-158h] BYREF

  memset(v25, 0, sizeof(v25));
  v9 = 0;
  v10 = 0;
  v11 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (Options & 0x100) == 0 )
  {
    v11 = PreviousMode;
  }
  v13 = FileInformationClass;
  result = IopValidateQueryInformationParameters(
             v11,
             (__int64)KeGetCurrentThread(),
             (unsigned __int64)IoStatusBlock,
             (unsigned __int64)FileInformation,
             Length,
             FileInformationClass);
  if ( result >= 0 )
  {
    if ( !v11 && FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
    {
      v13 = FileCaseSensitiveInformation;
      v10 = 1;
    }
    if ( ((v13 - 68) & 0xFFFFFFFC) != 0 || v13 == FileMemoryPartitionInformation )
    {
      return STATUS_INVALID_PARAMETER;
    }
    memset(v23, 0, sizeof(v23));
    LODWORD(v23[0]) = 14680072;
    WORD3(v23[4]) = 7;
    DWORD2(v23[5]) = 1;
    LODWORD(v23[4]) = 2113536;
    BYTE9(v23[8]) = 1;
    LOBYTE(v23[13]) = 1;
    *(_QWORD *)&v23[9] = v25;
    *(_QWORD *)&v23[3] = ObjectAttributes;
    DWORD2(v23[9]) = 32;
    *((_QWORD *)&v23[12] + 1) = __PAIR64__(Length, v13);
    memset(&v23[10], 0, 32);
    LOWORD(v23[10]) = 40;
    v15 = 1LL;
    *(_QWORD *)&v23[12] = 1LL;
    if ( v10 )
    {
      DWORD1(v23[5]) |= 1u;
    }
    if ( DriverContext )
    {
      ExtraCreateParameter = DriverContext->ExtraCreateParameter;
      if ( ExtraCreateParameter )
      {
        result = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)ExtraCreateParameter);
        if ( result < 0 )
        {
          return result;
        }
      }
      Size = DriverContext->Size;
      if ( Size > 0x28 )
      {
        Size = 40LL;
      }
      memmove(&v23[10], DriverContext, Size);
      v15 = *(_QWORD *)&v23[12];
    }
    if ( v15 == 1 )
    {
      *(_QWORD *)&v23[12] = PsGetCurrentSilo();
    }
    if ( (unsigned __int64)FileInformation <= 0x7FFFFFFEFFFFLL )
    {
      *(_QWORD *)&v23[7] = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, '  oI');
      if ( !*(_QWORD *)&v23[7] )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      *(_QWORD *)&v23[7] = FileInformation;
    }
    CurrentThread = KeGetCurrentThread();
    ++CurrentThread->OtherOperationCount;
    __incgsdword(0x2EE4u);
    v17 = ObOpenObjectByNameEx(
            (__int64)ObjectAttributes,
            (__int64)IoFileObjectType,
            v11,
            0LL,
            128,
            (__int64)v23,
            *(PESILO *)&v23[12],
            &v24);
    IopCleanupExtraCreateParameters((__int64)v23);
    if ( LODWORD(v23[2]) == -1096154543 )
    {
      v17 = v23[1];
    }
    v18 = *(void **)&v23[7];
    if ( FileInformation != *(PVOID *)&v23[7] )
    {
      if ( v17 >= 0 )
      {
        memmove(FileInformation, *(const void **)&v23[7], HIDWORD(v23[12]));
      }
      ExFreePoolWithTag(v18, 0);
    }
    IoStatusBlock->Status = v17;
    if ( v17 >= 0 )
    {
      v9 = HIDWORD(v23[12]);
    }
    IoStatusBlock->Information = v9;
    return v17;
  }
  return result;
}
