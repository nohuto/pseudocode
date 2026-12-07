/*
 * XREFs of ?RmpActivityHostResourceSetsChanged@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?CompleteAcquire@ResourceSet@ExecutionModel@@QEAAXK@Z
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?ReleaseResourcesInternal@ResourceSet@ExecutionModel@@UEAAJXZ
 *     ?RmHamHostUpdateSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?CheckPendingInternalResourceRequestsAsync@ResourceManager@ExecutionModel@@QEAAXXZ
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?RmpActivityHostComputeDigest@@YA?AT_RM_POLICY_DIGEST@@PEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostIsRevocable@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 */

void __fastcall RmpActivityHostResourceSetsChanged(struct _RM_ACTIVITY_HOST *a1)
{
  __int16 v1; // bx
  __int16 v3; // ax
  __int64 v4; // rcx
  int v5; // ebx
  __int16 v6; // ax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v1 = *((_WORD *)a1 + 592);
  v3 = RmpActivityHostComputeDigest((__int64)a1);
  *((_WORD *)a1 + 592) = v3;
  v4 = *((_QWORD *)a1 + 7);
  v5 = v1 & 0x80;
  if ( v5 )
  {
    v6 = v3 & 0x80;
    if ( !v6 )
    {
      --*(_DWORD *)(v4 + 212);
      goto LABEL_8;
    }
  }
  else
  {
    v6 = v3 & 0x80;
  }
  if ( !v5 && v6 )
  {
    ++*(_DWORD *)(v4 + 212);
  }
LABEL_8:
  HampHostAcquireLockSharedEx((_RTL_SRWLOCK *)a1 + 8, 0LL);
  v7 = *((_DWORD *)a1 + 186);
  HampHostReleaseLockSharedEx((_RTL_SRWLOCK *)a1 + 8, v8);
  *((_DWORD *)a1 + 364) = v7;
  QueryUnbiasedInterruptTime((PULONGLONG)a1 + 181);
  if ( RmpActivityHostIsRevocable((_RTL_SRWLOCK *)a1) )
  {
    SetEvent(*(HANDLE *)(*((_QWORD *)a1 + 7) + 88LL));
  }
  v9 = *((_QWORD *)a1 + 6);
  *((_QWORD *)a1 + 154) = 0LL;
  ExecutionModel::ResourceManager::CheckPendingInternalResourceRequestsAsync(*(ExecutionModel::ResourceManager **)(v9 + 3536));
}
