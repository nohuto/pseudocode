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
  _QWORD *v14; // rdi
  int v15; // eax
  unsigned int v16; // eax
  char *v17; // rdx
  ULONG v19; // [rsp+20h] [rbp-E0h]
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v24[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v25; // [rsp+80h] [rbp-80h] BYREF
  __int128 v26; // [rsp+90h] [rbp-70h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-60h]
  __int128 v28; // [rsp+B0h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+C0h] [rbp-40h] BYREF
  PVOID *p_Object; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]

  Object = 0LL;
  v25 = 0LL;
  v6 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22[1] = v22;
  v22[0] = v22;
  *(_OWORD *)v24 = 0LL;
  *(_OWORD *)P = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  CmpInitializeThreadInfo((__int64)&v25);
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
        v9 = CmpNameFromAttributes(NewFile, PreviousMode, (UNICODE_STRING *)v24);
        if ( v9 >= 0 )
        {
          v9 = CmpNameFromAttributes(OldFile, PreviousMode, (UNICODE_STRING *)P);
          if ( v9 >= 0 )
          {
            v12 = CmObReferenceObjectByHandle(TargetHandle, 0, v11, PreviousMode, &Object, 0LL);
            v14 = Object;
            v9 = v12;
            if ( v12 >= 0 )
            {
              if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) == 0 )
              {
                if ( !CmpCallBackCount
                  || CmpIsRegistryLockAcquired()
                  || (*(_QWORD *)&v26 = v14,
                      *((_QWORD *)&v26 + 1) = P,
                      *(_QWORD *)&v27 = v24,
                      v15 = CmpCallCallBacksEx(45, &v26, 0LL, 1, 46, 0LL, (__int64)v22),
                      v9 = v15,
                      v15 >= 0) )
                {
                  v16 = CmReplaceKey(*(_QWORD *)(v14[1] + 32LL), v13, (UNICODE_STRING *)v24, (const void **)P);
                  v9 = CmPostCallbackNotificationEx(46, (__int64)v14, v16, (__int64)&v26, 0LL, v22);
                  if ( v9 == STATUS_CALLBACK_BYPASS )
                  {
                    v9 = 0;
                  }
                }
                else if ( v15 == -1073740541 )
                {
                  v9 = 0;
                }
              }
              else
              {
                v9 = STATUS_ACCESS_DENIED;
              }
            }
            if ( v14 )
            {
              ObfDereferenceObject(v14);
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
  if ( v24[1] )
  {
    ExFreePoolWithTag(v24[1], 0);
  }
  if ( v6 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v25);
  if ( v9 >= 0 )
  {
    if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
    {
      v31 = 8LL;
      p_Object = (PVOID *)&v21;
      v17 = byte_140036A33;
      v19 = 3;
      goto LABEL_35;
    }
  }
  else if ( (unsigned int)dword_140C04390 > 5 && tlgKeywordOn((__int64)&dword_140C04390, 0x400000000000LL) )
  {
    LODWORD(Object) = v9;
    p_Object = &Object;
    v17 = byte_140036A69;
    v33 = 8LL;
    v32 = &v21;
    v31 = 4LL;
    v19 = 4;
LABEL_35:
    v21 = 0x1000000LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04390, (unsigned __int8 *)v17, 0LL, 0LL, v19, &v29);
  }
  return v9;
}
