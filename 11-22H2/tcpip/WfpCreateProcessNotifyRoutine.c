/*
 * XREFs of WfpCreateProcessNotifyRoutine @ 0x1C0055FF0
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0055EA0 (CreateProcessNotifyRoutineEx.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     WfpAppTriggerCopySid @ 0x1C00568DC (WfpAppTriggerCopySid.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpLookupSidTableAndUpdateCount @ 0x1C00569D4 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0056A64 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C016C8EC (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C016CB2C (WfpLookupFilePathEntry.c)
 */

NTSTATUS __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, __int64 a2, __int64 a3)
{
  struct _KPROCESS *v3; // r15
  _FILE_OBJECT *v4; // rcx
  __int64 v5; // r12
  unsigned int FileNameInformationUnsafe; // eax
  __int64 v7; // rcx
  __int64 v8; // r13
  unsigned int v9; // ebx
  PFLT_FILE_NAME_INFORMATION v10; // rsi
  __int64 MaximumLength; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  PVOID v14; // rdi
  __int64 v15; // rbx
  USHORT v16; // ax
  unsigned int v17; // eax
  __int64 v18; // rcx
  struct _FLT_FILE_NAME_INFORMATION *v19; // rdi
  PSID *Pool2; // rdi
  __int64 v21; // rsi
  PACCESS_TOKEN v22; // r14
  const WCHAR *Buffer; // r14
  __int64 v24; // rbx
  char *v25; // rsi
  int LockArray_high; // eax
  char *v27; // rdi
  __int64 v28; // rcx
  char *v29; // rdi
  struct _KPROCESS **v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r14
  ULONG_PTR v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r15
  _DWORD *v38; // rbx
  _QWORD *v39; // rsi
  _DWORD **v40; // rax
  void *v41; // rcx
  bool v42; // bl
  __int64 v43; // rcx
  _DWORD **v44; // rax
  char v45; // r9
  signed __int32 v46; // edx
  unsigned __int32 v47; // ecx
  NTSTATUS result; // eax
  NTSTATUS v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rdx
  bool v52; // zf
  __int64 v53; // rax
  __int64 v54; // rax
  NTSTATUS v55; // eax
  NTSTATUS v56; // ebx
  __int64 v57; // r8
  __int64 v58; // rcx
  WCHAR *v59; // rcx
  signed __int64 v60; // r8
  __int64 v61; // rdx
  WCHAR v62; // ax
  const WCHAR *v63; // rdx
  const char *v64; // rdx
  __int64 v65; // r8
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  PWCH v67; // rbx
  struct _LOOKASIDE_LIST_EX *v68; // rax
  void **p_SourceString; // rcx
  __int64 v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rdx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v74; // [rsp+68h] [rbp-98h]
  PCWSTR SourceString; // [rsp+70h] [rbp-90h] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp-80h] BYREF
  __int64 v78; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v81; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v85; // [rsp+C8h] [rbp-38h]
  PVOID v86; // [rsp+D0h] [rbp-30h]
  _DWORD v87[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v88; // [rsp+E0h] [rbp-20h]
  struct _KPROCESS *v89; // [rsp+E8h] [rbp-18h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v92[16]; // [rsp+140h] [rbp+40h] BYREF
  struct _LOCK_STATE_EX v95; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+1E8h] [rbp+E8h] BYREF

  v3 = Process;
  v4 = *(_FILE_OBJECT **)(a3 + 40);
  FileHandle = 0LL;
  v5 = 0LL;
  v86 = 0LL;
  v78 = 0LL;
  DestinationString = 0LL;
  if ( v4 && (*((_DWORD *)v4 + 20) & 0x4000) == 0 )
  {
LABEL_3:
    v81 = 0LL;
    FileNameInformation = 0LL;
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
    v8 = 8LL;
    v9 = FileNameInformationUnsafe;
    if ( FileNameInformationUnsafe )
    {
      WfpReportSysErrorAsNtStatus(v7, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
      v15 = WfpReportSysErrorAsNtStatus(v58, "WfpAleQueryNormalizedImageFileName", v9);
      goto LABEL_16;
    }
    v10 = FileNameInformation;
    if ( !FileNameInformation->Name.Length )
    {
      SourceString = 0LL;
      v15 = WfpAllocateFromPerProcessorLookasideList(processPathLookasideListSmall, &SourceString);
      v19 = v10;
      if ( !v15 )
      {
        v59 = (WCHAR *)SourceString;
        v60 = (char *)L"Unknown" - (char *)SourceString;
        v61 = 8LL;
        while ( v61 != -2147483638 )
        {
          v62 = *(WCHAR *)((char *)v59 + v60);
          if ( v62 )
          {
            *v59++ = v62;
            if ( --v61 )
              continue;
          }
          if ( !v61 )
          {
            *(v59 - 1) = 0;
            v15 = WfpReportSysErrorAsNtStatus(v59, "RtlStringCbCopyW", 2147483653LL);
            goto LABEL_14;
          }
          break;
        }
        v63 = SourceString;
        *v59 = 0;
        v5 = processPathLookasideListSmall;
        RtlInitUnicodeString(&DestinationString, v63);
      }
      goto LABEL_14;
    }
    MaximumLength = FileNameInformation->Name.MaximumLength;
    if ( (unsigned __int16)MaximumLength > 0x200u )
    {
      v15 = WfpPoolAllocNonPaged(MaximumLength + 2, 1348824129LL, &v81);
      v19 = v10;
      if ( v15 )
      {
LABEL_14:
        if ( v19 )
          FltReleaseFileNameInformation(v19);
LABEL_16:
        if ( v15 )
        {
          v64 = "WfpAleCaptureImageFileName";
          goto LABEL_103;
        }
        TokenHandle = 0LL;
        v15 = 0LL;
        ReturnLength = 0;
        Pool2 = 0LL;
        v85 = 0LL;
        v21 = 0LL;
        TokenInformation = 0;
        v78 = 0LL;
        v22 = PsReferencePrimaryToken(v3);
        if ( ObOpenObjectByPointer(v22, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
        {
LABEL_20:
          if ( TokenHandle )
            ObCloseHandle(TokenHandle, 0);
          if ( v22 )
            PsDereferencePrimaryToken(v22);
          if ( Pool2 )
            ExFreePoolWithTag(Pool2, 0x6E707641u);
          if ( !v15 )
          {
            Buffer = DestinationString.Buffer;
            *(_WORD *)&LockState.OldIrql = 0;
            v24 = 0LL;
            LockState.Flags = 0;
            v25 = 0LL;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v89 = v3;
            v27 = (char *)processTableLookasideList + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
            if ( !v27[176] )
              PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v27 + 64));
            v29 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
            if ( !v29 )
            {
              v54 = WfpReportSysErrorAsNtStatus(v28, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
              v37 = v54;
              if ( v54 )
              {
                WfpReportError(v54, "WfpAllocateFromPerProcessorLookasideList");
LABEL_110:
                WfpReportError(v37, "WfpAleInsertProcessInformation");
                goto LABEL_111;
              }
              v3 = Process;
            }
            memset(v29 + 8, 0, 0x78uLL);
            v30 = &v89;
            do
            {
              v31 = *(unsigned __int8 *)v30;
              v30 = (struct _KPROCESS **)((char *)v30 + 1);
              v24 = v31 + 37 * v24;
              --v8;
            }
            while ( v8 );
            v32 = (v24 << gAleNumHashEntryBits) | 3;
            *(_QWORD *)v29 = v3;
            RtlInitUnicodeString((PUNICODE_STRING)(v29 + 8), Buffer);
            *((_QWORD *)v29 + 4) = a2;
            *((_QWORD *)v29 + 6) = v78;
            *((_QWORD *)v29 + 3) = v5;
            *((_QWORD *)v29 + 15) = v32;
            LOBYTE(v32) = KeGetCurrentIrql() == 2;
            NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
            if ( !(_BYTE)v32 && gWfpPerProContext )
            {
              v33 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              *(_QWORD *)(v33 + 8) = MEMORY[0xFFFFF78000000008];
              *(_DWORD *)v33 = 4;
            }
            v34 = 0LL;
            v35 = *((_QWORD *)v29 + 15);
            if ( !v35 )
            {
              v35 = -1LL;
              *((_QWORD *)v29 + 15) = -1LL;
            }
            if ( !RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v29 + 104), v35, 0LL) )
              v34 = WfpReportSysErrorAsNtStatus(v36, "RtlCreateHashTable", 3221225495LL);
            v37 = v34;
            if ( v34 )
            {
              WfpReportError(v34, "WfpHashtableInsert");
            }
            else
            {
              v52 = gAleDebugEnabled == 0;
              v38 = v29 + 72;
              *((_DWORD *)v29 + 18) = 1;
              *((_WORD *)v29 + 38) = 1;
              v39 = v29 + 96;
              *((_QWORD *)v29 + 10) = v29;
              *((_QWORD *)v29 + 11) = WfpAlepProcessInformationCleanup;
              if ( v52 )
              {
                *v39 = 0xBADBADFABADBADFAuLL;
              }
              else if ( WfpPoolAllocNonPaged(80LL, 1919247937LL, v29 + 96) )
              {
                *v39 = 0xBADBADFABADBADFAuLL;
              }
              v74 = (volatile signed __int32 *)(v29 + 72);
              *v38 += 4;
              ObfReferenceObject(*(PVOID *)v29);
              v74 = (volatile signed __int32 *)(v29 + 72);
              v25 = v29;
              *v38 += 4;
            }
            if ( gWfpPerProContext )
            {
              v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v40 == 4 )
                **v40 = 0;
            }
            NdisReleaseRWLock(gAleHashtableLock, &LockState);
            if ( !v34 )
            {
              v41 = (void *)*((_QWORD *)v25 + 6);
              *((_DWORD *)v25 + 14) = 0;
              v87[0] = *((unsigned __int16 *)v25 + 5);
              v88 = *((_QWORD *)v25 + 2);
              v87[1] = 0;
              if ( v41 )
              {
                if ( (unsigned __int8)WfpLookupSidTableAndUpdateCount(v41) )
                {
                  *((_DWORD *)v25 + 14) = 1;
                  goto LABEL_56;
                }
                LOBYTE(v51) = 1;
                v52 = (unsigned __int8)WfpLookupFilePathTableAndUpdateCount(v87, v51, v25 + 64) == 0;
              }
              else
              {
                *(_WORD *)&v95.OldIrql = 0;
                v95.Flags = 0;
                memset(v92, 0, 0x40uLL);
                v42 = KeGetCurrentIrql() == 2;
                NdisAcquireRWLockRead(filePathTableLock, &v95, 0);
                if ( !v42 && gWfpPerProContext )
                {
                  v43 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  *(_QWORD *)(v43 + 8) = MEMORY[0xFFFFF78000000008];
                  *(_DWORD *)v43 = 4;
                }
                if ( !numFilePathTableEntries )
                {
                  if ( gWfpPerProContext )
                  {
                    v44 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                    if ( **v44 == 4 )
                      **v44 = 0;
                  }
                  NdisReleaseRWLock(filePathTableLock, &v95);
                  goto LABEL_56;
                }
                v70 = WfpLookupFilePathEntry(v87, 0LL);
                v71 = v70;
                if ( v70 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v70 + 56));
                  LODWORD(v92[0]) = 1;
                  v92[1] = v70 + 40;
                  WfpIncrementTriggerCountAndQ(v70 + 40, v92, 0LL);
                  v72 = *(_QWORD *)(v71 + 24);
                  *((_QWORD *)v25 + 8) = *(_QWORD *)(v72 + 16);
                  _InterlockedIncrement((volatile signed __int32 *)(v72 + 24));
                }
                WfpReleaseFastWriteLock(&filePathTableLock, &v95);
                v52 = v71 == 0;
              }
              if ( !v52 )
                *((_DWORD *)v25 + 14) = 2;
LABEL_56:
              v74 = (volatile signed __int32 *)(v25 + 72);
              v45 = v25[76];
              do
              {
                v47 = *v74 & 3 | (4 * ((unsigned __int32)*v74 >> 2) - 4);
                if ( v45 && v47 < 4 )
                  v47 |= 2u;
                v46 = *v74;
              }
              while ( v46 != _InterlockedCompareExchange(v74, v47, v46) );
              if ( v47 < 4 && (v47 & 3) != 1 )
              {
                SourceString = (PCWSTR)*((_QWORD *)v74 + 3);
                (*((void (__fastcall **)(_QWORD))v74 + 2))(*((_QWORD *)v74 + 1));
                if ( gAleDebugEnabled )
                {
                  if ( SourceString != (PCWSTR)0xBADBADFABADBADFALL )
                  {
                    p_SourceString = (void **)&SourceString;
                    goto LABEL_125;
                  }
                }
              }
              goto LABEL_62;
            }
            if ( v29 )
            {
              ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                         (__int64)processTableLookasideList,
                                                         HIDWORD(KeGetPcr()[1].LockArray));
              ExFreeToLookasideListEx(ListIndex, v29);
            }
            goto LABEL_110;
          }
          v64 = "WfpCapturePackageSid";
LABEL_103:
          WfpReportError(v15, v64);
          goto LABEL_111;
        }
        ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
        if ( !TokenInformation )
        {
LABEL_19:
          v78 = v21;
          goto LABEL_20;
        }
        v49 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
        if ( v49 == -1073741789 )
        {
          Pool2 = (PSID *)ExAllocatePool2(64LL, ReturnLength, 1852864065LL);
          if ( !Pool2 )
          {
            v65 = 3221225626LL;
LABEL_101:
            v15 = WfpReportSysErrorAsNtStatus(v50, "WfpCapturePackageSid", v65);
            goto LABEL_20;
          }
          v49 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, Pool2, ReturnLength, &ReturnLength);
          if ( v49 >= 0 )
          {
            if ( *Pool2 )
            {
              v15 = WfpAppTriggerCopySid(*Pool2);
              if ( v15 )
                goto LABEL_20;
              v21 = v85;
            }
            goto LABEL_19;
          }
        }
        v65 = (unsigned int)v49;
        goto LABEL_101;
      }
      v14 = v81;
    }
    else
    {
      v12 = processPathLookasideListLarge
          + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
      if ( !*(_BYTE *)(v12 + 176) )
        PplpLazyInitializeLookasideList(processPathLookasideListLarge, v12 + 64);
      v14 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64));
      v81 = v14;
      if ( v14 )
      {
        v15 = 0LL;
      }
      else
      {
        v53 = WfpReportSysErrorAsNtStatus(v13, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
        v15 = v53;
        if ( v53 )
        {
          WfpReportError(v53, "WfpAllocateFromPerProcessorLookasideList");
LABEL_13:
          v19 = v10;
          goto LABEL_14;
        }
      }
      v5 = processPathLookasideListLarge;
      memset(v14, 0, 0x202uLL);
    }
    v16 = v10->Name.MaximumLength;
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.MaximumLength = v16;
    DestinationString.Buffer = (PWCH)v14;
    v17 = RtlDowncaseUnicodeString(&DestinationString, &v10->Name, 0);
    if ( v17 )
      v15 = WfpReportSysErrorAsNtStatus(v18, "RtlDowncaseUnicodeString", v17);
    goto LABEL_13;
  }
  pImageFileName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v55 = SeLocateProcessImageName(v3, &pImageFileName);
  if ( v55 >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = pImageFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v56 = ZwCreateFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 1u, 0, 0LL, 0);
    ExFreePoolWithTag(pImageFileName, 0);
    if ( v56 < 0 )
    {
      v57 = (unsigned int)v56;
      goto LABEL_76;
    }
    Object = 0LL;
    v55 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
    v86 = Object;
    v4 = (_FILE_OBJECT *)Object;
    if ( v55 >= 0 )
      goto LABEL_3;
  }
  v57 = (unsigned int)v55;
LABEL_76:
  if ( !WfpReportSysErrorAsNtStatus(v4, "WfpCreateProcessNotifyRoutine", v57) )
    goto LABEL_62;
LABEL_111:
  v67 = DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v5 )
    {
      v68 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(v5, HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v68, v67);
    }
    else
    {
      WfpPoolFree((void **)&DestinationString.Buffer);
    }
  }
  if ( v78 )
  {
    p_SourceString = (void **)&v78;
LABEL_125:
    WfpPoolFree(p_SourceString);
  }
LABEL_62:
  result = (int)v86;
  if ( v86 )
    result = ObfDereferenceObject(v86);
  if ( FileHandle )
    return ZwClose(FileHandle);
  return result;
}
