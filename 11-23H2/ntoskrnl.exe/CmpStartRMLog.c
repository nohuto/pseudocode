/*
 * XREFs of CmpStartRMLog
 * Callers:
 *     CmpInitCmRM
 *     CmpStartRMLogs
 * Callees:
 *     CmpQueryFileSecurityDescriptor
 *     CmpQueryNameString
 *     CmpRmAnalysisPhase
 *     CmpRmReDoPhase
 *     CmpRmUnDoPhase
 *     CmpStartCLFSLog
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlFreeUnicodeString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall CmpStartRMLog(char *a1, _OWORD *a2)
{
  unsigned int v2; // edi
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v6; // rcx
  CLFS_INFORMATION *Pool2; // r13
  bool v8; // zf
  int LogFileInformation; // ebx
  __int64 v10; // rax
  ULONGLONG *v11; // r12
  __int64 v12; // r8
  struct _PRIVILEGE_SET *v13; // r14
  PVOID *v14; // r15
  int i; // eax
  CLFS_INFORMATION *v16; // rax
  CLFS_INFORMATION *v17; // rbx
  FILE_OBJECT *v18; // rcx
  PVOID v19; // rcx
  NTSTATUS v20; // eax
  PVOID v22; // rcx
  NTSTATUS v23; // ecx
  CLFS_LSN LastLsn; // rax
  CLFS_LSN v25; // rbx
  FILE_OBJECT *v26; // rcx
  __int64 v27; // r8
  int ppvReadContext; // [rsp+20h] [rbp-99h]
  int ppvReadContexta; // [rsp+20h] [rbp-99h]
  CLFS_LSN plsn1; // [rsp+50h] [rbp-69h] BYREF
  PVOID pvCursorContext; // [rsp+58h] [rbp-61h] BYREF
  ULONG pcbReadBuffer; // [rsp+60h] [rbp-59h] BYREF
  UNICODE_STRING GuidString; // [rsp+68h] [rbp-51h] BYREF
  ULONG pcbRestartBuffer; // [rsp+78h] [rbp-41h] BYREF
  PVOID pvReadContext; // [rsp+80h] [rbp-39h] BYREF
  PCUNICODE_STRING Source; // [rsp+88h] [rbp-31h]
  UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-29h] BYREF
  PVOID ppvRestartBuffer; // [rsp+A0h] [rbp-19h] BYREF
  CLFS_LSN plsn; // [rsp+A8h] [rbp-11h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+B0h] [rbp-9h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+B8h] [rbp-1h] BYREF
  PVOID ppvReadBuffer; // [rsp+C0h] [rbp+7h] BYREF
  CLFS_LSN plsnRecord; // [rsp+C8h] [rbp+Fh] BYREF
  CLS_LSN pvRestartBuffer; // [rsp+D0h] [rbp+17h] BYREF
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp+1Fh] BYREF
  struct _PRIVILEGE_SET *pcbInfoBuffer; // [rsp+120h] [rbp+67h] BYREF
  char v47; // [rsp+130h] [rbp+77h]
  ULONG pcbWritten; // [rsp+138h] [rbp+7Fh] BYREF

  v2 = 0;
  v47 = 1;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  pvCursorContext = 0LL;
  plsn1.ullOffset = 0LL;
  pcbWritten = 0;
  pvRestartBuffer.ullOffset = 0LL;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  --CurrentThread->KernelApcDisable;
  v6 = (_ERESOURCE *)*((_QWORD *)a1 + 16);
  GuidString.Buffer = 0LL;
  pcbInfoBuffer = 0LL;
  ExAcquireResourceExclusiveLite(v6, 1u);
  if ( (*((_DWORD *)a1 + 26) & 1) != 0 )
  {
    goto LABEL_47;
  }
  Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  if ( !Pool2 )
  {
    v2 = -1073741670;
LABEL_47:
    ExReleaseResourceLite(*((PERESOURCE *)a1 + 16));
    KeLeaveCriticalRegion();
    return v2;
  }
  *((_DWORD *)a1 + 26) |= 2u;
  v8 = a1 == CmRmSystem;
  *((_QWORD *)a1 + 15) = CLFS_LSN_INVALID_EXT;
  if ( v8 )
  {
    Source = &CmpLogPath;
    if ( a2 )
    {
      *(_OWORD *)(*(_QWORD *)(qword_140C028D0 + 64) + 128LL) = *a2;
    }
    LogFileInformation = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(qword_140C028D0 + 64) + 128LL), &GuidString, 1u);
    if ( LogFileInformation >= 0 )
    {
      v11 = (ULONGLONG *)(a1 + 72);
      *((_QWORD *)a1 + 9) = 5242880LL;
      v10 = qword_140C028D0;
LABEL_9:
      LogFileInformation = CmpQueryFileSecurityDescriptor(*(HANDLE *)(v10 + 1544), &pcbInfoBuffer);
      if ( LogFileInformation < 0 )
      {
        v13 = 0LL;
      }
      else
      {
        v13 = pcbInfoBuffer;
        v14 = (PVOID *)(a1 + 96);
        for ( i = CmpStartCLFSLog(
                    Source,
                    &GuidString,
                    v12,
                    pcbInfoBuffer,
                    ppvReadContext,
                    v11,
                    (int *)a1 + 17,
                    (FILE_OBJECT **)a1 + 11,
                    (PVOID *)a1 + 12);
              ;
              i = CmpStartCLFSLog(
                    Source,
                    &GuidString,
                    v27,
                    v13,
                    ppvReadContexta,
                    v11,
                    (int *)a1 + 17,
                    (FILE_OBJECT **)a1 + 11,
                    (PVOID *)a1 + 12) )
        {
          LogFileInformation = i;
          if ( i < 0 )
          {
            break;
          }
          LODWORD(pcbInfoBuffer) = 120;
          v16 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
          v17 = v16;
          if ( v16 )
          {
            ClfsGetLogFileInformation(*((PLOG_FILE_OBJECT *)a1 + 11), v16, (PULONG)&pcbInfoBuffer);
            ExFreePoolWithTag(v17, 0);
          }
          v18 = (FILE_OBJECT *)*((_QWORD *)a1 + 11);
          pcbWritten = 120;
          LogFileInformation = ClfsGetLogFileInformation(v18, Pool2, &pcbWritten);
          *((_QWORD *)a1 + 15) = Pool2->BaseLsn.ullOffset;
          if ( LogFileInformation < 0 )
          {
            break;
          }
          if ( ClfsReadRestartArea(*v14, &ppvRestartBuffer, &pcbRestartBuffer, &plsn, &pvCursorContext) == STATUS_LOG_NO_RESTART
            || !ppvRestartBuffer )
          {
            plsn1 = Pool2->BaseLsn;
          }
          else
          {
            plsn1 = *(CLFS_LSN *)ppvRestartBuffer;
            if ( ClfsLsnEqual(&plsn, &plsn1) )
            {
              v22 = *v14;
              plsnFirst = plsn1;
              pvReadContext = 0LL;
              ppvReadBuffer = 0LL;
              pcbReadBuffer = 0;
              plsnUndoNext.ullOffset = 0LL;
              plsnPrevious.ullOffset = 0LL;
              plsnRecord.ullOffset = 0LL;
              LOBYTE(pcbInfoBuffer) = 0;
              if ( ClfsReadLogRecord(
                     v22,
                     &plsnFirst,
                     ClfsContextForward,
                     &ppvReadBuffer,
                     &pcbReadBuffer,
                     (PCLFS_RECORD_TYPE)&pcbInfoBuffer,
                     &plsnUndoNext,
                     &plsnPrevious,
                     &pvReadContext) >= 0 )
              {
                LOBYTE(pcbInfoBuffer) = 1;
                v23 = ClfsReadNextLogRecord(
                        pvReadContext,
                        &ppvReadBuffer,
                        &pcbReadBuffer,
                        (PCLFS_RECORD_TYPE)&pcbInfoBuffer,
                        0LL,
                        &plsnUndoNext,
                        &plsnPrevious,
                        &plsnRecord);
                if ( v23 == STATUS_END_OF_FILE )
                {
                  LastLsn = Pool2->LastLsn;
                }
                else
                {
                  LastLsn = plsn1;
                  if ( v23 >= 0 )
                  {
                    LastLsn = plsnRecord;
                  }
                }
                plsn1 = LastLsn;
              }
              if ( pvReadContext )
              {
                ClfsTerminateReadLog(pvReadContext);
              }
            }
          }
          if ( pvCursorContext )
          {
            ClfsTerminateReadLog(pvCursorContext);
            pvCursorContext = 0LL;
          }
          if ( !ClfsLsnEqual(&plsn1, &Pool2->LastLsn) && (*((_DWORD *)a1 + 26) & 4) != 0 )
          {
            v25 = plsn1;
            if ( (int)CmpRmAnalysisPhase((__int64)a1, plsn1) >= 0 )
            {
              CmpRmReDoPhase((__int64)a1, v25);
              CmpRmUnDoPhase((__int64)a1);
            }
            *((_DWORD *)a1 + 26) &= ~4u;
          }
          v19 = *v14;
          pvRestartBuffer = Pool2->LastLsn;
          v20 = ClfsWriteRestartArea(v19, &pvRestartBuffer, 8u, 0LL, 0, &pcbWritten, 0LL);
          LogFileInformation = v20;
          if ( !v47 || v20 != STATUS_LOG_FULL && *((_DWORD *)a1 + 17) <= 0xAu )
          {
            break;
          }
          v47 = 0;
          if ( pvCursorContext )
          {
            ClfsTerminateReadLog(pvCursorContext);
            pvCursorContext = 0LL;
          }
          ClfsDeleteLogByPointer(*((PLOG_FILE_OBJECT *)a1 + 11));
          ClfsDeleteMarshallingArea(*v14);
          v26 = (FILE_OBJECT *)*((_QWORD *)a1 + 11);
          *v14 = 0LL;
          ClfsCloseLogFileObject(v26);
          *((_DWORD *)a1 + 17) = 0;
          *((_QWORD *)a1 + 11) = 0LL;
        }
        if ( pvCursorContext )
        {
          ClfsTerminateReadLog(pvCursorContext);
        }
        if ( LogFileInformation < 0 )
        {
          if ( *v14 )
          {
            *v14 = 0LL;
          }
        }
        else
        {
          *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 26) & 0xFFFFFFFC | 1;
        }
      }
      goto LABEL_27;
    }
  }
  else
  {
    LogFileInformation = CmpQueryNameString(*(void **)(*((_QWORD *)a1 + 10) + 1544LL), &UnicodeString);
    if ( LogFileInformation >= 0 )
    {
      Source = &UnicodeString;
      if ( a2 )
      {
        *(_OWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 64LL) + 128LL) = *a2;
      }
      LogFileInformation = RtlStringFromGUIDEx(
                             (PGUID)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 64LL) + 128LL),
                             &GuidString,
                             1u);
      if ( LogFileInformation >= 0 )
      {
        v10 = *((_QWORD *)a1 + 10);
        v11 = (ULONGLONG *)(a1 + 72);
        *((_QWORD *)a1 + 9) = 0x100000LL;
        goto LABEL_9;
      }
    }
  }
  v13 = pcbInfoBuffer;
LABEL_27:
  ExReleaseResourceLite(*((PERESOURCE *)a1 + 16));
  KeLeaveCriticalRegion();
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( GuidString.Buffer )
  {
    RtlFreeUnicodeString(&GuidString);
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)LogFileInformation;
}
