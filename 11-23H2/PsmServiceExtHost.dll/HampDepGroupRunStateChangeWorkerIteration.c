/*
 * XREFs of ?HampDepGroupRunStateChangeWorkerIteration@@YAJPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupAddDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAU_HAM_ADD_DEPENDENCY_PARAMETERS@@PEAPEAU_HAM_HOST_DEPENDENCY@@PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereferenceMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupEvaluateDependencies@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupGetFirstDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupGetNextDependency@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU1@@Z
 *     ?HampDepGroupIsCurrentThreadWorker@@YAKPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupLockAndReferenceMembers@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampDepGroupPopulateIndependentHostList@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@PEAU_HAM_DEP_HOST_STACK@@@Z
 *     ?HampDepGroupProcessActivityActionForGroup@@YAJPEAU_HAM_DEPENDENCY_GROUP@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HampDepGroupProcessDonations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupUnlockMembers@@YAXPEAU_HAM_DEPENDENCY_WORKER_CONTEXT@@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampDepGroupRunStateChangeWorkerIteration(struct _HAM_DEPENDENCY_GROUP *a1)
{
  __int64 v2; // r14
  struct _HAM_HOST_DEPENDENCY *i; // rax
  struct _HAM_HOST_DEPENDENCY *v4; // rdi
  int v5; // edi
  __int64 v6; // rax
  unsigned int v8; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-BCh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h] BYREF
  struct _HAM_DEPENDENCY_WORKER_CONTEXT *v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR v13; // [rsp+70h] [rbp-90h] BYREF
  _RTL_RB_TREE v14; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+A8h] [rbp-58h]
  int v18; // [rsp+ACh] [rbp-54h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+B0h] [rbp-50h] BYREF
  void *v20; // [rsp+C0h] [rbp-40h]
  int v21; // [rsp+C8h] [rbp-38h]
  int v22; // [rsp+CCh] [rbp-34h]
  unsigned int *v23; // [rsp+D0h] [rbp-30h]
  int v24; // [rsp+D8h] [rbp-28h]
  int v25; // [rsp+DCh] [rbp-24h]
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+E0h] [rbp-20h]
  int v27; // [rsp+E8h] [rbp-18h]
  int v28; // [rsp+ECh] [rbp-14h]
  __int64 *v29; // [rsp+F0h] [rbp-10h]
  int v30; // [rsp+F8h] [rbp-8h]
  int v31; // [rsp+FCh] [rbp-4h]

  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 64LL;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v16 = &unk_1800C2315;
    UserData.Reserved = 2;
    v17 = 30;
    v18 = 1;
    v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  if ( !HampDepGroupIsCurrentThreadWorker(a1) )
  {
    __int2c();
  }
  HampDepGroupLockAndReferenceMembers((_RTL_SRWLOCK *)a1, (struct _HAM_DEPENDENCY_WORKER_CONTEXT *)v12);
  v2 = *((_QWORD *)a1 + 14);
  HampDepGroupPopulateIndependentHostList(v12, &v14);
  HampDepGroupReleaseLockExclusive(a1);
  HampDepGroupEvaluateDependencies(a1, &v14);
  for ( i = HampDepGroupGetFirstDependency(a1); ; i = HampDepGroupGetNextDependency(v4) )
  {
    v4 = i;
    if ( !i )
    {
      break;
    }
    if ( (*((_BYTE *)i + 32) & 7) == 5 )
    {
      HampHostQueueTerminateEx(*((_QWORD *)i + 7), *((_DWORD *)i + 21), *((_DWORD *)i + 20), 0LL, 2, 0, 0LL, &v9);
    }
  }
  HampDepGroupProcessDonations(a1);
  HampDepGroupUnlockMembers(v12);
  HampDepGroupProcessActivityActionForGroup(a1, 3u);
  HampDepGroupProcessActivityActionForGroup(a1, 2u);
  v5 = HampDepGroupProcessActivityActionForGroup(a1, 1u);
  if ( v5 < 0 )
  {
    HampDepGroupProcessActivityActionForGroup(a1, 4u);
  }
  else
  {
    v5 = 0;
  }
  HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  *((_QWORD *)a1 + 13) = v2;
  HampDepGroupReleaseLockExclusive(a1);
  HampDepGroupDereferenceMembers(v12);
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v6 = *(_QWORD *)a1;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    *(_QWORD *)&EventDescriptor.Id = v6;
    v29 = &v11;
    p_EventDescriptor = &EventDescriptor;
    v23 = &v8;
    *(_DWORD *)&v13.Level = 516;
    v19.Ptr = (ULONGLONG)off_1800DB220;
    v30 = 8;
    v27 = 8;
    v13.Keyword = 8LL;
    v11 = v2;
    v8 = v5;
    v24 = 4;
    *(_DWORD *)&v13.Id = 184549376;
    v19.Size = *(unsigned __int16 *)off_1800DB220;
    v20 = &unk_1800C22D1;
    v19.Reserved = 2;
    v21 = 56;
    v22 = 1;
    v9 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &v13, 0LL, 0LL, 5u, &v19);
  }
  return (unsigned int)v5;
}
