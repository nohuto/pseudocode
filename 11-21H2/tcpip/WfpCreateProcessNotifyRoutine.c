/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C005E9D0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C005E880 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C0060AC0 (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0060BB4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0060C7C (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015E668 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C015E838 (WfpLookupFilePathEntry.c)
 */

NTSTATUS __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, _SLIST_ENTRY *a2, __int64 a3)
{
  struct _KPROCESS *v3; // r14
  _FILE_OBJECT *v4; // rcx
  __int64 v5; // r12
  unsigned int FileNameInformationUnsafe; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r13
  PFLT_FILE_NAME_INFORMATION v10; // rsi
  __int64 MaximumLength; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  PSLIST_ENTRY v15; // rdi
  __int64 v16; // rbx
  USHORT v17; // ax
  unsigned int v18; // eax
  __int64 v19; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v20; // rdi
  PSID *Pool2; // rdi
  _SLIST_ENTRY *v22; // rsi
  PACCESS_TOKEN v23; // r14
  PSLIST_ENTRY v24; // rsi
  const WCHAR *Buffer; // r15
  unsigned __int64 v26; // rdx
  char *v27; // r14
  PSLIST_ENTRY v28; // rdi
  __int64 v29; // rdx
  __int64 (__fastcall *v30)(__int64, __int64, __int64, char *); // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r14
  PEPROCESS *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // r15
  ULONG_PTR v41; // r8
  _DWORD *v42; // rbx
  _SLIST_ENTRY *v43; // rsi
  _DWORD **v44; // rax
  __int64 v45; // rdx
  _SLIST_ENTRY *Next; // rcx
  bool v47; // bl
  __int64 v48; // rcx
  _DWORD **v49; // rax
  char v50; // r9
  signed __int32 v51; // edx
  unsigned __int32 v52; // ecx
  NTSTATUS result; // eax
  NTSTATUS v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rdx
  bool v57; // zf
  __int64 v58; // rax
  NTSTATUS v59; // eax
  NTSTATUS v60; // ebx
  __int64 v61; // r8
  __int64 v62; // rcx
  const WCHAR *v63; // r9
  WCHAR *v64; // rcx
  signed __int64 v65; // r8
  __int64 v66; // rdx
  WCHAR v67; // ax
  const char *v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rcx
  _SLIST_ENTRY *v71; // rdi
  __int64 v72; // rax
  __int64 ListIndex; // rbx
  __int64 v74; // rax
  __int64 v75; // rbx
  __int64 v76; // rdx
  PCWSTR *p_SourceString; // rcx
  __int64 v78; // rbx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v80; // [rsp+68h] [rbp-98h]
  int TokenInformation; // [rsp+70h] [rbp-90h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v83; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR SourceString; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-60h] BYREF
  _SLIST_ENTRY *v87; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+C0h] [rbp-40h] BYREF
  _SLIST_ENTRY *v91; // [rsp+C8h] [rbp-38h]
  PVOID v92; // [rsp+D0h] [rbp-30h]
  _DWORD v93[2]; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_ENTRY *v94; // [rsp+E0h] [rbp-20h]
  PEPROCESS v95; // [rsp+E8h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v98[16]; // [rsp+140h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v101; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1E8h] [rbp+E8h] BYREF

  v3 = Process;
  v4 = *(_FILE_OBJECT **)(a3 + 40);
  FileHandle = 0LL;
  v5 = 0LL;
  v92 = 0LL;
  v83 = 0LL;
  DestinationString = 0LL;
  if ( !v4 || (*((_DWORD *)v4 + 20) & 0x4000) != 0 )
  {
    pImageFileName = 0LL;
    memset(&ObjectAttributes, 0, 44);
    IoStatusBlock = 0LL;
    v59 = SeLocateProcessImageName(v3, &pImageFileName);
    if ( v59 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 512;
      ObjectAttributes.ObjectName = pImageFileName;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v60 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
      ExFreePoolWithTag(pImageFileName, 0);
      if ( v60 < 0 )
      {
        v61 = (unsigned int)v60;
        goto LABEL_80;
      }
      Object = 0LL;
      v59 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
      v92 = Object;
      v4 = (_FILE_OBJECT *)Object;
      if ( v59 >= 0 )
        goto LABEL_3;
    }
    v61 = (unsigned int)v59;
LABEL_80:
    if ( !WfpReportSysErrorAsNtStatus(v4, "WfpCreateProcessNotifyRoutine", v61) )
      goto LABEL_66;
    goto LABEL_109;
  }
LABEL_3:
  v87 = 0LL;
  FileNameInformation = 0LL;
  FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
  v8 = FileNameInformationUnsafe;
  v9 = 8LL;
  if ( !FileNameInformationUnsafe )
  {
    v10 = FileNameInformation;
    if ( !FileNameInformation->Name.Length )
    {
      SourceString = 0LL;
      v16 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &SourceString);
      v20 = v10;
      if ( !v16 )
      {
        v63 = SourceString;
        v64 = (WCHAR *)SourceString;
        v65 = (char *)L"Unknown" - (char *)SourceString;
        v66 = 8LL;
        while ( v66 != -2147483638 )
        {
          v67 = *(WCHAR *)((char *)v64 + v65);
          if ( v67 )
          {
            *v64++ = v67;
            if ( --v66 )
              continue;
          }
          if ( !v66 )
          {
            *(v64 - 1) = 0;
            v16 = WfpReportSysErrorAsNtStatus(v64, "RtlStringCbCopyW", 2147483653LL);
            goto LABEL_16;
          }
          break;
        }
        *v64 = 0;
        v5 = processPathLookasideListSmall;
        RtlInitUnicodeString(&DestinationString, v63);
      }
      goto LABEL_16;
    }
    MaximumLength = FileNameInformation->Name.MaximumLength;
    if ( (unsigned __int16)MaximumLength > 0x200u )
    {
      v16 = WfpPoolAllocNonPaged(MaximumLength + 2, 1348824129LL, &v87);
      v20 = v10;
      if ( v16 )
        goto LABEL_16;
      v15 = v87;
    }
    else
    {
      v12 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v13 = v12 + processPathLookasideListLarge + 64;
      if ( !*(_BYTE *)(v13 + 112) )
        PplpLazyInitializeLookasideList(processPathLookasideListLarge, v12 + processPathLookasideListLarge + 64);
      ++*(_DWORD *)(v13 + 20);
      v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v13);
      if ( !v15 )
      {
        ++*(_DWORD *)(v13 + 24);
        v15 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64))(v13 + 48))(
                              *(unsigned int *)(v13 + 36),
                              *(unsigned int *)(v13 + 44),
                              *(unsigned int *)(v13 + 40),
                              v13);
      }
      v87 = v15;
      if ( v15 )
      {
        v16 = 0LL;
      }
      else
      {
        v58 = WfpReportSysErrorAsNtStatus(v14, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
        v16 = v58;
        if ( v58 )
        {
          WfpReportError(v58, "WfpAllocateFromPerProcessorLookasideList");
LABEL_15:
          v20 = v10;
LABEL_16:
          if ( v20 )
            FltReleaseFileNameInformation(v20);
          v3 = Process;
          goto LABEL_19;
        }
      }
      v5 = processPathLookasideListLarge;
      memset(v15, 0, 0x202uLL);
    }
    v17 = v10->Name.MaximumLength;
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.MaximumLength = v17;
    DestinationString.Buffer = (PWCH)v15;
    v18 = RtlDowncaseUnicodeString(&DestinationString, &v10->Name, 0);
    if ( v18 )
      v16 = WfpReportSysErrorAsNtStatus(v19, "RtlDowncaseUnicodeString", v18);
    goto LABEL_15;
  }
  WfpReportSysErrorAsNtStatus(v7, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
  v16 = WfpReportSysErrorAsNtStatus(v62, "WfpAleQueryNormalizedImageFileName", v8);
LABEL_19:
  if ( v16 )
  {
    v68 = "WfpAleCaptureImageFileName";
LABEL_105:
    v70 = v16;
LABEL_108:
    WfpReportError(v70, v68);
    goto LABEL_109;
  }
  TokenHandle = 0LL;
  v16 = 0LL;
  ReturnLength = 0;
  Pool2 = 0LL;
  v91 = 0LL;
  v22 = 0LL;
  TokenInformation = 0;
  v83 = 0LL;
  v23 = PsReferencePrimaryToken(v3);
  if ( ObOpenObjectByPointer(v23, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
    goto LABEL_23;
  ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
  {
LABEL_22:
    v83 = v22;
    goto LABEL_23;
  }
  v54 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
  if ( v54 != -1073741789 )
    goto LABEL_102;
  Pool2 = (PSID *)ExAllocatePool2(64LL, ReturnLength, 1852864065LL);
  if ( !Pool2 )
  {
    v69 = 3221225626LL;
LABEL_103:
    v16 = WfpReportSysErrorAsNtStatus(v55, "WfpCapturePackageSid", v69);
    goto LABEL_23;
  }
  v54 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, Pool2, ReturnLength, &ReturnLength);
  if ( v54 < 0 )
  {
LABEL_102:
    v69 = (unsigned int)v54;
    goto LABEL_103;
  }
  if ( !*Pool2 )
    goto LABEL_22;
  v16 = WfpAppTriggerCopySid(*Pool2);
  if ( !v16 )
  {
    v22 = v91;
    goto LABEL_22;
  }
LABEL_23:
  if ( TokenHandle )
    ObCloseHandle(TokenHandle, 0);
  if ( v23 )
    PsDereferencePrimaryToken(v23);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x6E707641u);
  if ( v16 )
  {
    v68 = "WfpCapturePackageSid";
    goto LABEL_105;
  }
  v24 = 0LL;
  Buffer = DestinationString.Buffer;
  v95 = Process;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v26 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v27 = (char *)processTableLookasideList + v26 + 64;
  if ( !v27[112] )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)processTableLookasideList + v26 + 64);
  ++*((_DWORD *)v27 + 5);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !v28 )
  {
    v29 = *((unsigned int *)v27 + 11);
    v30 = (__int64 (__fastcall *)(__int64, __int64, __int64, char *))*((_QWORD *)v27 + 6);
    v31 = *((unsigned int *)v27 + 10);
    v32 = *((unsigned int *)v27 + 9);
    ++*((_DWORD *)v27 + 6);
    v28 = (PSLIST_ENTRY)v30(v32, v29, v31, v27);
    if ( !v28 )
    {
      v34 = WfpReportSysErrorAsNtStatus(v33, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      v35 = v34;
      if ( v34 )
      {
        WfpReportError(v34, "WfpAllocateFromPerProcessorLookasideList");
LABEL_107:
        v68 = "WfpAleInsertProcessInformation";
        v70 = v35;
        goto LABEL_108;
      }
    }
  }
  memset(v28, 0, 0x80uLL);
  v36 = &v95;
  do
  {
    v37 = *(unsigned __int8 *)v36;
    v36 = (PEPROCESS *)((char *)v36 + 1);
    v16 = v37 + 37 * v16;
    --v9;
  }
  while ( v9 );
  v38 = (v16 << gAleNumHashEntryBits) | 3;
  v28->Next = (_SLIST_ENTRY *)Process;
  RtlInitUnicodeString((PUNICODE_STRING)(&v28->Next + 1), Buffer);
  v28[2].Next = a2;
  v28[3].Next = v83;
  *((_QWORD *)&v28[1].Next + 1) = v5;
  *((_QWORD *)&v28[7].Next + 1) = v38;
  LOBYTE(v38) = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( !(_BYTE)v38 && gWfpPerProContext )
  {
    v39 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v39 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v39 = 4;
  }
  v40 = 0LL;
  v41 = *((_QWORD *)&v28[7].Next + 1);
  if ( !v41 )
  {
    v41 = -1LL;
    *((_QWORD *)&v28[7].Next + 1) = -1LL;
  }
  if ( RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&v28[6].Next + 1), v41, 0LL)
    || (v72 = WfpReportSysErrorAsNtStatus(0xBADBADFABADBADFAuLL, "RtlCreateHashTable", 3221225495LL),
        v40 = v72,
        (v35 = v72) == 0) )
  {
    v57 = gAleDebugEnabled == 0;
    v42 = &v28[4].Next + 1;
    *((_DWORD *)&v28[4].Next + 2) = 1;
    *((_WORD *)&v28[4].Next + 6) = 1;
    v43 = v28 + 6;
    v28[5].Next = v28;
    v35 = v40;
    *((_QWORD *)&v28[5].Next + 1) = WfpAlepProcessInformationCleanup;
    if ( v57 )
    {
      v43->Next = (_SLIST_ENTRY *)0xBADBADFABADBADFALL;
    }
    else if ( WfpPoolAllocNonPaged(80LL, 1919247937LL, &v28[6]) )
    {
      v43->Next = (_SLIST_ENTRY *)0xBADBADFABADBADFALL;
    }
    v80 = (volatile signed __int32 *)(&v28[4].Next + 1);
    *v42 += 4;
    ObfReferenceObject(v28->Next);
    v80 = (volatile signed __int32 *)(&v28[4].Next + 1);
    v24 = v28;
    *v42 += 4;
  }
  else
  {
    WfpReportError(v72, "WfpHashtableInsert");
  }
  if ( gWfpPerProContext )
  {
    v44 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v44 == 4 )
      **v44 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v40 )
  {
    if ( v28 )
    {
      LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
      ListIndex = PplpRetrieveListIndex(processTableLookasideList, v45);
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v28);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(v28, ListIndex);
      }
      if ( !v35 )
      {
LABEL_51:
        Next = v24[3].Next;
        *((_DWORD *)&v24[3].Next + 2) = 0;
        v93[0] = *((unsigned __int16 *)&v24->Next + 5);
        v94 = v24[1].Next;
        v93[1] = 0;
        if ( Next )
        {
          if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(Next) )
          {
            *((_DWORD *)&v24[3].Next + 2) = 1;
            goto LABEL_60;
          }
          LOBYTE(v56) = 1;
          v57 = (unsigned __int8)WfpLookupFilePathTableAndUpdateCount(v93, v56, &v24[4]) == 0;
        }
        else
        {
          *(_WORD *)&v101.OldIrql = 0;
          v101.Flags = 0;
          memset(v98, 0, 0x40uLL);
          v47 = KeGetCurrentIrql() == 2;
          NdisAcquireRWLockRead(filePathTableLock, &v101, 0);
          if ( !v47 && gWfpPerProContext )
          {
            v48 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            *(_QWORD *)(v48 + 8) = MEMORY[0xFFFFF78000000008];
            *(_DWORD *)v48 = 4;
          }
          if ( !numFilePathTableEntries )
          {
            if ( gWfpPerProContext )
            {
              v49 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v49 == 4 )
                **v49 = 0;
            }
            NdisReleaseRWLock(filePathTableLock, &v101);
            goto LABEL_60;
          }
          v74 = WfpLookupFilePathEntry(v93, 0LL);
          v75 = v74;
          if ( v74 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v74 + 56));
            LODWORD(v98[0]) = 1;
            v98[1] = v74 + 40;
            WfpIncrementTriggerCountAndQ(v74 + 40, v98, 0LL);
            v76 = *(_QWORD *)(v75 + 24);
            v24[4].Next = *(_SLIST_ENTRY **)(v76 + 16);
            _InterlockedIncrement((volatile signed __int32 *)(v76 + 24));
          }
          WfpReleaseFastWriteLock(&filePathTableLock, &v101);
          v57 = v75 == 0;
        }
        if ( !v57 )
          *((_DWORD *)&v24[3].Next + 2) = 2;
LABEL_60:
        v80 = (volatile signed __int32 *)(&v24[4].Next + 1);
        v50 = *((_BYTE *)&v24[4].Next + 12);
        do
        {
          v52 = *v80 & 3 | (4 * ((unsigned __int32)*v80 >> 2) - 4);
          if ( v50 && v52 < 4 )
            v52 |= 2u;
          v51 = *v80;
        }
        while ( v51 != _InterlockedCompareExchange(v80, v52, v51) );
        if ( v52 < 4 && (v52 & 3) != 1 )
        {
          SourceString = (PCWSTR)*((_QWORD *)v80 + 3);
          (*((void (__fastcall **)(_QWORD))v80 + 2))(*((_QWORD *)v80 + 1));
          if ( gAleDebugEnabled )
          {
            if ( SourceString != (PCWSTR)0xBADBADFABADBADFALL )
            {
              p_SourceString = &SourceString;
LABEL_136:
              WfpPoolFree(p_SourceString);
              goto LABEL_66;
            }
          }
        }
        goto LABEL_66;
      }
    }
    goto LABEL_107;
  }
  if ( !v35 )
    goto LABEL_51;
LABEL_109:
  v71 = (_SLIST_ENTRY *)DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v5 )
    {
      LODWORD(v45) = HIDWORD(KeGetPcr()[1].LockArray);
      v78 = PplpRetrieveListIndex(v5, v45);
      ++*(_DWORD *)(v78 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v78) < *(_WORD *)(v78 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v78, v71);
      }
      else
      {
        ++*(_DWORD *)(v78 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v78 + 56))(v71, v78);
      }
    }
    else
    {
      WfpPoolFree(&DestinationString.Buffer);
    }
  }
  if ( v83 )
  {
    p_SourceString = (PCWSTR *)&v83;
    goto LABEL_136;
  }
LABEL_66:
  result = (int)v92;
  if ( v92 )
    result = ObfDereferenceObject(v92);
  if ( FileHandle )
    return ZwClose(FileHandle);
  return result;
}
