/*
 * XREFs of NtReplaceKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpNameFromAttributes
 *     CmPostCallbackNotificationEx
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmReplaceKey
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtReplaceKey(POBJECT_ATTRIBUTES NewFile, HANDLE TargetHandle, POBJECT_ATTRIBUTES OldFile)
{
  char v6; // si
  KPROCESSOR_MODE PreviousMode; // di
  BOOLEAN UnloadRundown; // r13
  NTSTATUS v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // eax
  char *v19; // rdx
  ULONG v21; // [rsp+20h] [rbp-E0h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v26[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-60h]
  __int128 v30; // [rsp+B0h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v31; // [rsp+C0h] [rbp-40h] BYREF
  PVOID *p_Object; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]

  Object = 0LL;
  v27 = 0LL;
  v6 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v24[1] = v24;
  v24[0] = v24;
  *(_OWORD *)v26 = 0LL;
  *(_OWORD *)P = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  CmpInitializeThreadInfo((__int64)&v27);
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    v9 = CmCheckNoTxContext();
    if ( v9 >= 0 )
    {
      if ( SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
      {
        CurrentThread = KeGetCurrentThread();
        v6 = 1;
        --CurrentThread->KernelApcDisable;
        v9 = CmpNameFromAttributes(NewFile, PreviousMode, (UNICODE_STRING *)v26);
        if ( v9 >= 0 )
        {
          v9 = CmpNameFromAttributes(OldFile, PreviousMode, (UNICODE_STRING *)P);
          if ( v9 >= 0 )
          {
            v12 = CmObReferenceObjectByHandle(TargetHandle, 0, v11, PreviousMode, &Object, 0LL);
            v15 = Object;
            v9 = v12;
            if ( v12 >= 0 )
            {
              v16 = *(unsigned int *)(*((_QWORD *)Object + 1) + 8LL);
              if ( (v16 & 0x80u) == 0LL )
              {
                if ( !CmpCallBackCount
                  || (unsigned int)CmpIsRegistryLockAcquired(v16, v13, v14)
                  || (*(_QWORD *)&v28 = v15,
                      *((_QWORD *)&v28 + 1) = P,
                      *(_QWORD *)&v29 = v26,
                      v17 = CmpCallCallBacksEx(45, &v28, 0LL, 1, 46, 0LL, (__int64)v24),
                      v9 = v17,
                      v17 >= 0) )
                {
                  v18 = CmReplaceKey(*(_QWORD *)(v15[1] + 32LL), v13, (UNICODE_STRING *)v26, (const void **)P);
                  v9 = CmPostCallbackNotificationEx(46, (__int64)v15, v18, (__int64)&v28, 0LL, v24);
                  if ( v9 == STATUS_CALLBACK_BYPASS )
                  {
                    v9 = 0;
                  }
                }
                else if ( v17 == -1073740541 )
                {
                  v9 = 0;
                }
              }
              else
              {
                v9 = STATUS_ACCESS_DENIED;
              }
            }
            if ( v15 )
            {
              ObfDereferenceObject(v15);
            }
          }
        }
      }
      else
      {
        v9 = STATUS_PRIVILEGE_NOT_HELD;
      }
    }
  }
  else
  {
    v9 = STATUS_TOO_LATE;
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v26[1] )
  {
    ExFreePoolWithTag(v26[1], 0);
  }
  if ( v6 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v27);
  if ( v9 >= 0 )
  {
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
    {
      v33 = 8LL;
      p_Object = (PVOID *)&v23;
      v19 = byte_140036A33;
      v21 = 3;
      goto LABEL_35;
    }
  }
  else if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
  {
    LODWORD(Object) = v9;
    p_Object = &Object;
    v19 = byte_140036A69;
    v35 = 8LL;
    v34 = &v23;
    v33 = 4LL;
    v21 = 4;
LABEL_35:
    v23 = 0x1000000LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, (unsigned __int8 *)v19, 0LL, 0LL, v21, &v31);
  }
  return v9;
}
