/*
 * XREFs of WfpCreateProcessNotifyRoutine
 * Callers:
 *     CreateProcessNotifyRoutineEx
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpAppTriggerCopySid
 *     WfpIncrementTriggerCountAndQ
 *     WfpLookupFilePathEntry
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

NTSTATUS __fastcall WfpCreateProcessNotifyRoutine(PEPROCESS Process, __int64 a2, __int64 a3)
{
  _KPROCESS *v3; // r15
  _FILE_OBJECT *v4; // rcx
  __int64 v5; // r12
  NTSTATUS FileNameInformationUnsafe; // eax
  __int64 v7; // rcx
  __int64 v8; // r13
  int v9; // ebx
  PFLT_FILE_NAME_INFORMATION v10; // rsi
  __int64 MaximumLength; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  PVOID v14; // rdi
  __int64 v15; // rbx
  USHORT v16; // ax
  NTSTATUS v17; // eax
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
  _KPROCESS **v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r14
  ULONG_PTR v35; // r8
  __int64 v36; // rcx
  int v37; // r15d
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
  bool v51; // zf
  __int64 v52; // rax
  __int64 v53; // rax
  NTSTATUS v54; // eax
  NTSTATUS v55; // ebx
  int v56; // r8d
  __int64 v57; // rcx
  WCHAR *v58; // rcx
  signed __int64 v59; // r8
  __int64 v60; // rdx
  WCHAR v61; // ax
  const WCHAR *v62; // rdx
  const char *v63; // rdx
  int v64; // r8d
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PWCH v66; // rbx
  _LOOKASIDE_LIST_EX *v67; // rax
  void **p_SourceString; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v69; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v70; // rbx
  _LIST_ENTRY *Flink; // rdx
  ULONG ReturnLength; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v73; // [rsp+68h] [rbp-98h]
  PCWSTR SourceString; // [rsp+70h] [rbp-90h] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+80h] [rbp-80h] BYREF
  __int64 v77; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  PUNICODE_STRING pImageFileName; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v80; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  PFLT_FILE_NAME_INFORMATION FileNameInformation; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-38h] BYREF
  PVOID v85; // [rsp+D0h] [rbp-30h]
  const void *v86[2]; // [rsp+D8h] [rbp-28h] BYREF
  _KPROCESS *v87; // [rsp+E8h] [rbp-18h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-10h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v90[16]; // [rsp+140h] [rbp+40h] BYREF
  _LOCK_STATE_EX v93; // [rsp+1E0h] [rbp+E0h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+1E8h] [rbp+E8h] BYREF

  v3 = Process;
  v4 = *(_FILE_OBJECT **)(a3 + 40);
  FileHandle = 0LL;
  v5 = 0LL;
  v85 = 0LL;
  v77 = 0LL;
  DestinationString = 0LL;
  if ( v4 && (v4->Flags & 0x4000) == 0 )
  {
LABEL_3:
    v80 = 0LL;
    FileNameInformation = 0LL;
    FileNameInformationUnsafe = FltGetFileNameInformationUnsafe(v4, 0LL, 0x101u, &FileNameInformation);
    v8 = 8LL;
    v9 = FileNameInformationUnsafe;
    if ( FileNameInformationUnsafe )
    {
      WfpReportSysErrorAsNtStatus(v7, "FltGetFileNameInformationUnsafe", FileNameInformationUnsafe);
      v15 = WfpReportSysErrorAsNtStatus(v57, "WfpAleQueryNormalizedImageFileName", v9);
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
        v58 = (WCHAR *)SourceString;
        v59 = (char *)L"Unknown" - (char *)SourceString;
        v60 = 8LL;
        while ( v60 != -2147483638 )
        {
          v61 = *(WCHAR *)((char *)v58 + v59);
          if ( v61 )
          {
            *v58++ = v61;
            if ( --v60 )
            {
              continue;
            }
          }
          if ( !v60 )
          {
            *(v58 - 1) = 0;
            v15 = WfpReportSysErrorAsNtStatus((__int64)v58, "RtlStringCbCopyW", -2147483643);
            goto LABEL_14;
          }
          break;
        }
        v62 = SourceString;
        *v58 = 0;
        v5 = processPathLookasideListSmall;
        RtlInitUnicodeString(&DestinationString, v62);
      }
      goto LABEL_14;
    }
    MaximumLength = FileNameInformation->Name.MaximumLength;
    if ( (unsigned __int16)MaximumLength > 0x200u )
    {
      v15 = WfpPoolAllocNonPaged(MaximumLength + 2, 'PelA', &v80);
      v19 = v10;
      if ( v15 )
      {
LABEL_14:
        if ( v19 )
        {
          FltReleaseFileNameInformation(v19);
        }
LABEL_16:
        if ( v15 )
        {
          v63 = "WfpAleCaptureImageFileName";
          goto LABEL_103;
        }
        TokenHandle = 0LL;
        v15 = 0LL;
        ReturnLength = 0;
        Pool2 = 0LL;
        v84 = 0LL;
        v21 = 0LL;
        TokenInformation = 0;
        v77 = 0LL;
        v22 = PsReferencePrimaryToken(v3);
        if ( ObOpenObjectByPointer(v22, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &TokenHandle) < 0 )
        {
LABEL_20:
          if ( TokenHandle )
          {
            ObCloseHandle(TokenHandle, 0);
          }
          if ( v22 )
          {
            PsDereferencePrimaryToken(v22);
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 'npvA');
          }
          if ( !v15 )
          {
            Buffer = DestinationString.Buffer;
            *(_WORD *)&LockState.OldIrql = 0;
            v24 = 0LL;
            LockState.Flags = 0;
            v25 = 0LL;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v87 = v3;
            v27 = (char *)processTableLookasideList + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
            if ( !v27[176] )
            {
              PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v27 + 64));
            }
            v29 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
            if ( !v29 )
            {
              v53 = WfpReportSysErrorAsNtStatus(v28, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
              v37 = v53;
              if ( v53 )
              {
                WfpReportError(v53, "WfpAllocateFromPerProcessorLookasideList");
LABEL_110:
                WfpReportError(v37, "WfpAleInsertProcessInformation");
                goto LABEL_111;
              }
              v3 = Process;
            }
            memset(v29 + 8, 0, 0x78uLL);
            v30 = &v87;
            do
            {
              v31 = *(unsigned __int8 *)v30;
              v30 = (_KPROCESS **)((char *)v30 + 1);
              v24 = v31 + 37 * v24;
              --v8;
            }
            while ( v8 );
            v32 = (v24 << gAleNumHashEntryBits) | 3;
            *(_QWORD *)v29 = v3;
            RtlInitUnicodeString((PUNICODE_STRING)(v29 + 8), Buffer);
            *((_QWORD *)v29 + 4) = a2;
            *((_QWORD *)v29 + 6) = v77;
            *((_QWORD *)v29 + 3) = v5;
            *((_QWORD *)v29 + 15) = v32;
            LOBYTE(v32) = KeGetCurrentIrql() == 2;
            NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
            if ( !(_BYTE)v32 && gWfpPerProContext )
            {
              v33 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              *(_QWORD *)(v33 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
            {
              v34 = WfpReportSysErrorAsNtStatus(v36, "RtlCreateHashTable", -1073741801);
            }
            v37 = v34;
            if ( v34 )
            {
              WfpReportError(v34, "WfpHashtableInsert");
            }
            else
            {
              v51 = gAleDebugEnabled == 0;
              v38 = v29 + 72;
              *((_DWORD *)v29 + 18) = 1;
              *((_WORD *)v29 + 38) = 1;
              v39 = v29 + 96;
              *((_QWORD *)v29 + 10) = v29;
              *((_QWORD *)v29 + 11) = WfpAlepProcessInformationCleanup;
              if ( v51 )
              {
                *v39 = 0xBADBADFABADBADFAuLL;
              }
              else if ( WfpPoolAllocNonPaged(0x50uLL, 'refA', (_QWORD *)v29 + 12) )
              {
                *v39 = 0xBADBADFABADBADFAuLL;
              }
              v73 = (volatile signed __int32 *)(v29 + 72);
              *v38 += 4;
              ObfReferenceObject(*(PVOID *)v29);
              v73 = (volatile signed __int32 *)(v29 + 72);
              v25 = v29;
              *v38 += 4;
            }
            if ( gWfpPerProContext )
            {
              v40 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
              if ( **v40 == 4 )
              {
                **v40 = 0;
              }
            }
            NdisReleaseRWLock(gAleHashtableLock, &LockState);
            if ( !v34 )
            {
              v41 = (void *)*((_QWORD *)v25 + 6);
              *((_DWORD *)v25 + 14) = 0;
              v86[0] = (const void *)*((unsigned __int16 *)v25 + 5);
              v86[1] = *((const void **)v25 + 2);
              if ( v41 )
              {
                if ( WfpLookupSidTableAndUpdateCount(v41, 1, (__int64 *)v25 + 8, (unsigned int *)v86) )
                {
                  *((_DWORD *)v25 + 14) = 1;
                  goto LABEL_56;
                }
                v51 = !WfpLookupFilePathTableAndUpdateCount(v86, 1, (__int64 *)v25 + 8);
              }
              else
              {
                *(_WORD *)&v93.OldIrql = 0;
                v93.Flags = 0;
                memset(v90, 0, 0x40uLL);
                v42 = KeGetCurrentIrql() == 2;
                NdisAcquireRWLockRead(filePathTableLock, &v93, 0);
                if ( !v42 && gWfpPerProContext )
                {
                  v43 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  *(_QWORD *)(v43 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                  *(_DWORD *)v43 = 4;
                }
                if ( !numFilePathTableEntries )
                {
                  if ( gWfpPerProContext )
                  {
                    v44 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                    if ( **v44 == 4 )
                    {
                      **v44 = 0;
                    }
                  }
                  NdisReleaseRWLock(filePathTableLock, &v93);
                  goto LABEL_56;
                }
                v69 = WfpLookupFilePathEntry(v86, 0LL);
                v70 = v69;
                if ( v69 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)&v69[2].Linkage.Blink);
                  LODWORD(v90[0]) = 1;
                  v90[1] = (char *)v69 + 40;
                  WfpIncrementTriggerCountAndQ((__int64)&v69[1].Signature, v90, 0);
                  Flink = v70[1].Linkage.Flink;
                  *((_QWORD *)v25 + 8) = Flink[1].Flink;
                  _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Blink);
                }
                WfpReleaseFastWriteLock(&filePathTableLock, &v93);
                v51 = v70 == 0LL;
              }
              if ( !v51 )
              {
                *((_DWORD *)v25 + 14) = 2;
              }
LABEL_56:
              v73 = (volatile signed __int32 *)(v25 + 72);
              v45 = v25[76];
              do
              {
                v47 = *v73 & 3 | (4 * ((unsigned __int32)*v73 >> 2) - 4);
                if ( v45 && v47 < 4 )
                {
                  v47 |= 2u;
                }
                v46 = *v73;
              }
              while ( v46 != _InterlockedCompareExchange(v73, v47, v46) );
              if ( v47 < 4 && (v47 & 3) != 1 )
              {
                SourceString = (PCWSTR)*((_QWORD *)v73 + 3);
                (*((void (__fastcall **)(_QWORD))v73 + 2))(*((_QWORD *)v73 + 1));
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
              ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                  (__int64)processTableLookasideList,
                                                  HIDWORD(KeGetPcr()[1].LockArray));
              ExFreeToLookasideListEx(ListIndex, v29);
            }
            goto LABEL_110;
          }
          v63 = "WfpCapturePackageSid";
LABEL_103:
          WfpReportError(v15, v63);
          goto LABEL_111;
        }
        ZwQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
        if ( !TokenInformation )
        {
LABEL_19:
          v77 = v21;
          goto LABEL_20;
        }
        v49 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, 0LL, 0, &ReturnLength);
        if ( v49 == STATUS_BUFFER_TOO_SMALL )
        {
          Pool2 = (PSID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'npvA');
          if ( !Pool2 )
          {
            v64 = -1073741670;
LABEL_101:
            v15 = WfpReportSysErrorAsNtStatus(v50, "WfpCapturePackageSid", v64);
            goto LABEL_20;
          }
          v49 = ZwQueryInformationToken(TokenHandle, TokenAppContainerSid, Pool2, ReturnLength, &ReturnLength);
          if ( v49 >= 0 )
          {
            if ( *Pool2 )
            {
              v15 = WfpAppTriggerCopySid(*Pool2, &v84);
              if ( v15 )
              {
                goto LABEL_20;
              }
              v21 = v84;
            }
            goto LABEL_19;
          }
        }
        v64 = v49;
        goto LABEL_101;
      }
      v14 = v80;
    }
    else
    {
      v12 = processPathLookasideListLarge
          + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
      if ( !*(_BYTE *)(v12 + 176) )
      {
        PplpLazyInitializeLookasideList(processPathLookasideListLarge, v12 + 64);
      }
      v14 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64));
      v80 = v14;
      if ( v14 )
      {
        v15 = 0LL;
      }
      else
      {
        v52 = WfpReportSysErrorAsNtStatus(v13, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
        v15 = v52;
        if ( v52 )
        {
          WfpReportError(v52, "WfpAllocateFromPerProcessorLookasideList");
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
    {
      v15 = WfpReportSysErrorAsNtStatus(v18, "RtlDowncaseUnicodeString", v17);
    }
    goto LABEL_13;
  }
  pImageFileName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v54 = SeLocateProcessImageName(v3, &pImageFileName);
  if ( v54 >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = pImageFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v55 = ZwCreateFile(
            &FileHandle,
            FILE_GENERIC_READ,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0x80u,
            FILE_SHARE_READ,
            FILE_OPEN,
            0,
            0LL,
            0);
    ExFreePoolWithTag(pImageFileName, 0);
    if ( v55 < 0 )
    {
      v56 = v55;
      goto LABEL_76;
    }
    Object = 0LL;
    v54 = ObReferenceObjectByHandle(FileHandle, 0x400u, 0LL, 0, &Object, 0LL);
    v85 = Object;
    v4 = (_FILE_OBJECT *)Object;
    if ( v54 >= 0 )
    {
      goto LABEL_3;
    }
  }
  v56 = v54;
LABEL_76:
  if ( !WfpReportSysErrorAsNtStatus((__int64)v4, "WfpCreateProcessNotifyRoutine", v56) )
  {
    goto LABEL_62;
  }
LABEL_111:
  v66 = DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    if ( v5 )
    {
      v67 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(v5, HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v67, v66);
    }
    else
    {
      WfpPoolFree((void **)&DestinationString.Buffer);
    }
  }
  if ( v77 )
  {
    p_SourceString = (void **)&v77;
LABEL_125:
    WfpPoolFree(p_SourceString);
  }
LABEL_62:
  result = (int)v85;
  if ( v85 )
  {
    result = ObfDereferenceObject(v85);
  }
  if ( FileHandle )
  {
    return ZwClose(FileHandle);
  }
  return result;
}
