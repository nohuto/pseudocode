/*
 * XREFs of NtManagePartition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     memset
 *     MiCreatePagingFile
 *     MiOpenSpecialPurposeMemory
 *     MiQuerySpecialPurposeMemoryInformation
 *     MmManagePartitionCharges
 *     MmManagePartitionCombineMemory
 *     MmManagePartitionCreateLargePages
 *     MmManagePartitionGetMemoryEvents
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMemoryInformation
 *     MmManagePartitionMoveMemory
 *     MmManagePartitionNodeInformation
 *     MmManagePartitionSetMemoryThresholds
 *     MmManagePartitionUpdateAttributes
 *     ProbeForWrite
 *     PsDereferencePartition
 *     PsReferencePartitionByHandle
 */

NTSTATUS NtManagePartition(
        HANDLE TargetHandle,
        HANDLE SourceHandle,
        PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  __int64 v6; // rbx
  char PreviousMode; // si
  __int64 v9; // r13
  char v10; // cl
  int v11; // r15d
  NTSTATUS v12; // edi
  int v13; // edx
  int LargePages; // eax
  char *v16; // rcx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  __int64 *v22; // rcx
  int v23; // ebx
  char v24; // r8
  unsigned int v25; // r9d
  int v26; // ebx
  int v27; // ebx
  char v28; // [rsp+30h] [rbp-158h]
  char v29; // [rsp+31h] [rbp-157h]
  _SLIST_HEADER **v30; // [rsp+38h] [rbp-150h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-148h] BYREF
  HANDLE v32; // [rsp+48h] [rbp-140h]
  __int64 Src[30]; // [rsp+58h] [rbp-130h] BYREF

  v6 = (unsigned int)PartitionInformationClass;
  v32 = SourceHandle;
  memset(Src, 0, sizeof(Src));
  v29 = 0;
  v28 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v31 = 0LL;
  v30 = 0LL;
  if ( (unsigned int)v6 >= 0xE )
  {
    v12 = STATUS_INVALID_INFO_CLASS;
    goto LABEL_22;
  }
  v9 = (unsigned int)v6;
  v10 = HIBYTE(PspPartitionInfoDetails[v6]);
  if ( (v10 & 0x10) == 0 && PartitionInformationLength != WORD2(PspPartitionInfoDetails[v6]) )
  {
    v12 = STATUS_INFO_LENGTH_MISMATCH;
    goto LABEL_22;
  }
  if ( (v10 & 1) != 0 )
  {
    if ( PreviousMode && PartitionInformationLength )
    {
      if ( ((BYTE6(PspPartitionInfoDetails[v6]) - 1LL) & (unsigned __int64)PartitionInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v16 = (char *)PartitionInformation + PartitionInformationLength;
      if ( (unsigned __int64)v16 > 0x7FFFFFFF0000LL || v16 < PartitionInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    memmove(Src, PartitionInformation, PartitionInformationLength);
  }
  v11 = PspPartitionInfoDetails[v6];
  if ( (_DWORD)v6 == 11 && LODWORD(Src[0]) == 2 )
  {
    v11 = 2;
  }
  v12 = PsReferencePartitionByHandle((unsigned __int64)TargetHandle, v11, PreviousMode, 1884123984, &v30);
  if ( v12 >= 0 )
  {
    v28 = 1;
    if ( (PspPartitionInfoDetails[v6] & 0x400000000000000LL) != 0 )
    {
      v12 = PsReferencePartitionByHandle((unsigned __int64)v32, v11, PreviousMode, 1884123984, &v31);
      if ( v12 < 0 )
      {
        goto LABEL_22;
      }
      v29 = 1;
      if ( v31 == (__int64 *)v30 && ((_DWORD)v6 != 1 || (Src[1] & 0x40000000000LL) == 0) )
      {
        v12 = STATUS_INVALID_PARAMETER;
        goto LABEL_22;
      }
    }
    else if ( v32 )
    {
      v12 = STATUS_INVALID_PARAMETER_2;
      goto LABEL_22;
    }
    v13 = 4579;
    if ( (*((_DWORD *)&(*v30)->HeaderX64 + 1) & 0x80u) != 0 )
    {
      v12 = (unsigned int)v6 <= 0xC && _bittest(&v13, v6) ? 0 : -1073741637;
      if ( v12 < 0 )
      {
        goto LABEL_22;
      }
    }
    if ( v31 && (*(_DWORD *)(*v31 + 4) & 0x80u) != 0 )
    {
      v12 = (unsigned int)v6 <= 0xC && _bittest(&v13, v6) ? 0 : -1073741637;
      if ( v12 < 0 )
      {
        goto LABEL_22;
      }
    }
    if ( (int)v6 > 7 )
    {
      v17 = v6 - 8;
      if ( !v17 )
      {
        LargePages = MmManagePartitionCreateLargePages(v30, (__int64)Src, PreviousMode);
        goto LABEL_17;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        LargePages = MiQuerySpecialPurposeMemoryInformation(
                       (__int64)*v30,
                       PartitionInformation,
                       PartitionInformationLength,
                       PreviousMode);
        goto LABEL_17;
      }
      v26 = v18 - 1;
      if ( !v26 )
      {
        LargePages = MiOpenSpecialPurposeMemory((__int64)*v30, (__int64)Src, PreviousMode);
        goto LABEL_17;
      }
      v27 = v26 - 1;
      v22 = (__int64 *)v30;
      if ( !v27 )
      {
        LargePages = MmManagePartitionCharges((__int64 *)v30, (int *)Src, (__int64)PartitionInformation, PreviousMode);
        goto LABEL_17;
      }
      if ( v27 != 1 )
      {
        LargePages = MmManagePartitionSetMemoryThresholds((__int64 *)v30, (__int64)Src);
        goto LABEL_17;
      }
      v25 = 0;
      v24 = PreviousMode;
    }
    else
    {
      if ( (_DWORD)v6 == 7 )
      {
        LargePages = MmManagePartitionNodeInformation((__int64 *)v30, (unsigned int *)Src, PreviousMode);
        goto LABEL_17;
      }
      if ( !(_DWORD)v6 )
      {
        LargePages = MmManagePartitionMemoryInformation((unsigned __int16 **)v30, (__int64)Src);
LABEL_17:
        v12 = LargePages;
        if ( LargePages >= 0 && (PspPartitionInfoDetails[v9] & 0x200000000000000LL) != 0 )
        {
          if ( PreviousMode )
          {
            ProbeForWrite(PartitionInformation, PartitionInformationLength, BYTE6(PspPartitionInfoDetails[v9]));
          }
          memmove(PartitionInformation, Src, PartitionInformationLength);
        }
        goto LABEL_22;
      }
      v19 = v6 - 1;
      if ( !v19 )
      {
        LargePages = MmManagePartitionMoveMemory((__int64 *)v30, v31, (__int64)Src, PreviousMode);
        goto LABEL_17;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        LargePages = MiCreatePagingFile(
                       PartitionInformation,
                       (LARGE_INTEGER *)PartitionInformation + 2,
                       (unsigned __int64 *)PartitionInformation + 3,
                       PreviousMode,
                       Src[4],
                       (__int64)*v30);
        goto LABEL_17;
      }
      v21 = v20 - 1;
      v22 = (__int64 *)v30;
      if ( !v21 )
      {
        LargePages = MmManagePartitionCombineMemory(
                       (unsigned __int16 **)v30,
                       (__int64)Src,
                       (__int64)PartitionInformation,
                       PreviousMode);
        goto LABEL_17;
      }
      v23 = v21 - 1;
      if ( !v23 )
      {
        LargePages = MmManagePartitionInitialAddMemory(
                       (__int64 *)v30,
                       (__int64)Src,
                       (__int64)PartitionInformation,
                       PreviousMode);
        goto LABEL_17;
      }
      v24 = PreviousMode;
      if ( v23 == 1 )
      {
        LargePages = MmManagePartitionGetMemoryEvents((PVOID **)v30, (__int64)Src, PreviousMode);
        goto LABEL_17;
      }
      v25 = 1;
    }
    LargePages = MmManagePartitionUpdateAttributes(v22, Src, v24, v25);
    goto LABEL_17;
  }
LABEL_22:
  if ( v28 )
  {
    PsDereferencePartition((__int64)v30);
  }
  if ( v29 )
  {
    PsDereferencePartition((__int64)v31);
  }
  return v12;
}
