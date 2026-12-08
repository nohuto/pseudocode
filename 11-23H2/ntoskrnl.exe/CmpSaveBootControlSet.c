/*
 * XREFs of CmpSaveBootControlSet
 * Callers:
 *     CmpAcceptBoot
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmObReferenceObjectByHandle
 *     CmpAbortRollbackPacket
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpCopySyncTree
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateSubtree
 *     CmpLockRegistryExclusive
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRebuildKcbCache
 *     CmpReleaseShutdownRundown
 *     CmpRetryBackOff
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ObfDereferenceObject
 *     RtlUnicodeStringPrintf
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQuerySecurityObject
 */

__int64 __fastcall CmpSaveBootControlSet(unsigned __int16 a1)
{
  unsigned int v1; // r12d
  char v2; // r13
  _QWORD *v3; // rdi
  char v4; // r14
  ULONG_PTR *v5; // rsi
  struct _PRIVILEGE_SET *Pool; // r15
  int v7; // ebx
  char v8; // r12
  __int64 v9; // r8
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r15
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rax
  ULONG_PTR v19; // r10
  ULONG v20; // edx
  ULONG_PTR v21; // rcx
  int v22; // eax
  ULONG_PTR v23; // r8
  ULONG v24; // r9d
  ULONG_PTR v25; // r9
  unsigned __int8 *v26; // rdx
  BOOLEAN v28; // [rsp+48h] [rbp-C0h]
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-A0h] BYREF
  PVOID v35[3]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  __int128 v37; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v40[3]; // [rsp+E0h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v41; // [rsp+118h] [rbp+10h] BYREF
  int *v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  __int64 *v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  char v46; // [rsp+158h] [rbp+50h] BYREF

  v1 = a1;
  Disposition = 0;
  KeyHandle = 0LL;
  memset(v35, 0, sizeof(v35));
  DestinationString = 0LL;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  v3 = 0LL;
  LODWORD(v33) = 0;
  v4 = 0;
  Handle = 0LL;
  v37 = 0LL;
  v5 = 0LL;
  v30 = 0LL;
  memset(v40, 0, sizeof(v40));
  Pool = 0LL;
  Length = 0;
  v29 = 0;
  CmpInitializeDelayDerefContext(&v37);
  v28 = CmpAcquireShutdownRundown();
  if ( !v28 )
  {
    v7 = -1073741431;
    goto LABEL_34;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    if ( ZwQuerySecurityObject(KeyHandle, 4u, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
    {
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, Length, 0x20204D43u);
      if ( Pool )
      {
        if ( ZwQuerySecurityObject(KeyHandle, 4u, Pool, Length, &Length) < 0 )
        {
          CmSiFreeMemory(Pool);
          Pool = 0LL;
        }
      }
    }
    DestinationString.MaximumLength = 256;
    DestinationString.Buffer = (wchar_t *)&v46;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Registry\\Machine\\System\\ControlSet%03d", v1);
    v8 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = Pool;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v7 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( v7 >= 0 )
    {
      v7 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v9, 0, v35, 0LL);
      if ( v7 >= 0 )
      {
        v7 = CmObReferenceObjectByHandle(Handle, 0x20006u, v10, 0, (PVOID *)&v30, 0LL);
        if ( v7 >= 0 )
        {
          CmpLockRegistryExclusive();
          v3 = v35[0];
          v11 = CmpPerformKeyBodyDeletionCheck((__int64)v35[0], 0LL);
          v5 = (ULONG_PTR *)v30;
          while ( 1 )
          {
            v7 = v11;
            if ( v11 < 0 || (v7 = CmpPerformKeyBodyDeletionCheck((__int64)v5, 0LL), v7 < 0) )
            {
LABEL_27:
              v4 = 1;
              goto LABEL_34;
            }
            v13 = v5[1];
            v14 = CmpTryAcquireKcbIXLocks(v13, 1, v12, (unsigned int *)&v35[1]);
            v7 = v14;
            if ( v14 == -1073741267 )
            {
              v8 = 1;
            }
            else if ( v14 < 0 )
            {
              goto LABEL_27;
            }
            v15 = CmpPrepareToInvalidateAllHigherLayerKcbs(v13, 0, (__int64)&v35[1]);
            v7 = v15;
            if ( v15 == -1073741267 )
            {
              v8 = 1;
            }
            else if ( v15 < 0 )
            {
              goto LABEL_27;
            }
            v16 = CmpPrepareForSubtreeInvalidation(v13, 0, (__int64)&v35[1]);
            v7 = v16;
            if ( v16 != -1073741267 )
            {
              if ( v16 < 0 )
              {
                goto LABEL_27;
              }
              if ( !v8 )
              {
                break;
              }
            }
            CmpLogTransactionAbortedWithChildName(v13, 0LL, 12, v17, (unsigned int)v35[1]);
            CmpUnlockRegistry();
            v8 = 0;
            v7 = CmpAbortRollbackPacket((__int64)&v35[1], 0LL);
            if ( v7 < 0 )
            {
              goto LABEL_34;
            }
            CmpRetryBackOff(&v29);
            CmpCleanupRollbackPacket((__int64)&v35[1]);
            *(_OWORD *)&v35[1] = 0LL;
            CmpLockRegistryExclusive();
            v11 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
          }
          v30 = 8LL;
          CmpEnumerateAllHigherLayerKcbs(
            v13,
            (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanUpHigherLayerKcbCachesPreCallback,
            (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpInvalidateAllHigherLayerKcbsPostCallback,
            (__int64)&v37,
            (__int64)&v30,
            1,
            1);
          CmpInvalidateSubtree(v13, 8u, 0, (__int64)&v37, &v33);
          CmpAttachToRegistryProcess((__int64)v40);
          v2 = 1;
          v18 = v3[1];
          v19 = *(_QWORD *)(v18 + 32);
          v20 = *(_DWORD *)(v18 + 40);
          if ( Disposition == 1 )
          {
            v21 = v5[1];
            v22 = 0;
            v23 = *(_QWORD *)(v21 + 32);
            v24 = *(_DWORD *)(v21 + 40);
          }
          else
          {
            v25 = v5[1];
            v22 = 1;
            v23 = *(_QWORD *)(v25 + 32);
            v24 = *(_DWORD *)(v25 + 40);
          }
          v7 = CmpCopySyncTree(v19, v20, v23, v24, 2, v22);
          CmpRebuildKcbCache(v5[1], (__int64)&v37);
          v4 = 1;
          goto LABEL_34;
        }
        v5 = (ULONG_PTR *)v30;
      }
      v3 = v35[0];
    }
  }
LABEL_34:
  CmpDrainDelayDerefContext(&v37, 0);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64 *)v40);
  }
  CmpCleanupRollbackPacket((__int64)&v35[1]);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v28 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( v7 < 0 )
  {
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
    {
      v29 = v7;
      v26 = (unsigned __int8 *)word_140036952;
      goto LABEL_55;
    }
  }
  else if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
  {
    v26 = (unsigned __int8 *)&byte_140036997;
    v29 = v33;
LABEL_55:
    v30 = 0x1000000LL;
    v43 = 4LL;
    v42 = &v29;
    v45 = 8LL;
    v44 = &v30;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, v26, 0LL, 0LL, 4u, &v41);
  }
  return (unsigned int)v7;
}
