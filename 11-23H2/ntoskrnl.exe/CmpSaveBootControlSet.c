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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r15
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rax
  ULONG_PTR v22; // r10
  ULONG v23; // edx
  ULONG_PTR v24; // rcx
  int v25; // eax
  ULONG_PTR v26; // r8
  ULONG v27; // r9d
  ULONG_PTR v28; // r9
  unsigned __int8 *v29; // rdx
  char v31; // [rsp+48h] [rbp-C0h]
  int v32; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Length; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Disposition; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-A0h] BYREF
  PVOID v38[3]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  __int128 v40; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v43[3]; // [rsp+E0h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v44; // [rsp+118h] [rbp+10h] BYREF
  int *v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  __int64 *v47; // [rsp+148h] [rbp+40h]
  __int64 v48; // [rsp+150h] [rbp+48h]
  char v49; // [rsp+158h] [rbp+50h] BYREF

  v1 = a1;
  Disposition = 0;
  KeyHandle = 0LL;
  memset(v38, 0, sizeof(v38));
  DestinationString = 0LL;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  v3 = 0LL;
  LODWORD(v36) = 0;
  v4 = 0;
  Handle = 0LL;
  v40 = 0LL;
  v5 = 0LL;
  v33 = 0LL;
  memset(v43, 0, sizeof(v43));
  Pool = 0LL;
  Length = 0;
  v32 = 0;
  CmpInitializeDelayDerefContext(&v40);
  v31 = CmpAcquireShutdownRundown(v8, v7, v9);
  if ( !v31 )
  {
    v10 = -1073741431;
    goto LABEL_34;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v10 >= 0 )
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
    DestinationString.Buffer = (wchar_t *)&v49;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Registry\\Machine\\System\\ControlSet%03d", v1);
    v11 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = Pool;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v10 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( v10 >= 0 )
    {
      v10 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v12, 0, v38, 0LL);
      if ( v10 >= 0 )
      {
        v10 = CmObReferenceObjectByHandle(Handle, 0x20006u, v13, 0, (PVOID *)&v33, 0LL);
        if ( v10 >= 0 )
        {
          CmpLockRegistryExclusive();
          v3 = v38[0];
          v14 = CmpPerformKeyBodyDeletionCheck((__int64)v38[0], 0LL);
          v5 = (ULONG_PTR *)v33;
          while ( 1 )
          {
            v10 = v14;
            if ( v14 < 0 || (v10 = CmpPerformKeyBodyDeletionCheck((__int64)v5, 0LL), v10 < 0) )
            {
LABEL_27:
              v4 = 1;
              goto LABEL_34;
            }
            v16 = v5[1];
            v17 = CmpTryAcquireKcbIXLocks(v16, 1, v15, (unsigned int *)&v38[1]);
            v10 = v17;
            if ( v17 == -1073741267 )
            {
              v11 = 1;
            }
            else if ( v17 < 0 )
            {
              goto LABEL_27;
            }
            v18 = CmpPrepareToInvalidateAllHigherLayerKcbs(v16, 0, (__int64)&v38[1]);
            v10 = v18;
            if ( v18 == -1073741267 )
            {
              v11 = 1;
            }
            else if ( v18 < 0 )
            {
              goto LABEL_27;
            }
            v19 = CmpPrepareForSubtreeInvalidation(v16, 0, (__int64)&v38[1]);
            v10 = v19;
            if ( v19 != -1073741267 )
            {
              if ( v19 < 0 )
              {
                goto LABEL_27;
              }
              if ( !v11 )
              {
                break;
              }
            }
            CmpLogTransactionAbortedWithChildName(v16, 0LL, 12, v20, (unsigned int)v38[1]);
            CmpUnlockRegistry();
            v11 = 0;
            v10 = CmpAbortRollbackPacket((__int64)&v38[1], 0LL);
            if ( v10 < 0 )
            {
              goto LABEL_34;
            }
            CmpRetryBackOff(&v32);
            CmpCleanupRollbackPacket((__int64)&v38[1]);
            *(_OWORD *)&v38[1] = 0LL;
            CmpLockRegistryExclusive();
            v14 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
          }
          v33 = 8LL;
          CmpEnumerateAllHigherLayerKcbs(
            v16,
            (unsigned int (__fastcall *)(ULONG_PTR, __int64))CmpCleanUpHigherLayerKcbCachesPreCallback,
            (unsigned int (__fastcall *)(ULONG_PTR, __int64, __int64))CmpInvalidateAllHigherLayerKcbsPostCallback,
            (__int64)&v40,
            (__int64)&v33,
            1,
            1);
          CmpInvalidateSubtree(v16, 8u, 0, (__int64)&v40, &v36);
          CmpAttachToRegistryProcess((__int64)v43);
          v2 = 1;
          v21 = v3[1];
          v22 = *(_QWORD *)(v21 + 32);
          v23 = *(_DWORD *)(v21 + 40);
          if ( Disposition == 1 )
          {
            v24 = v5[1];
            v25 = 0;
            v26 = *(_QWORD *)(v24 + 32);
            v27 = *(_DWORD *)(v24 + 40);
          }
          else
          {
            v28 = v5[1];
            v25 = 1;
            v26 = *(_QWORD *)(v28 + 32);
            v27 = *(_DWORD *)(v28 + 40);
          }
          v10 = CmpCopySyncTree(v22, v23, v26, v27, 2, v25);
          CmpRebuildKcbCache(v5[1], (__int64)&v40);
          v4 = 1;
          goto LABEL_34;
        }
        v5 = (ULONG_PTR *)v33;
      }
      v3 = v38[0];
    }
  }
LABEL_34:
  CmpDrainDelayDerefContext(&v40, 0);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64 *)v43);
  }
  CmpCleanupRollbackPacket((__int64)&v38[1]);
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
  if ( v31 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
    {
      v32 = v10;
      v29 = (unsigned __int8 *)word_140036952;
      goto LABEL_55;
    }
  }
  else if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
  {
    v29 = (unsigned __int8 *)&byte_140036997;
    v32 = v36;
LABEL_55:
    v33 = 0x1000000LL;
    v46 = 4LL;
    v45 = &v32;
    v48 = 8LL;
    v47 = &v33;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, v29, 0LL, 0LL, 4u, &v44);
  }
  return (unsigned int)v10;
}
