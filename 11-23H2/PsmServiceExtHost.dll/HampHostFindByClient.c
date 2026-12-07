/*
 * XREFs of ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 * Callers:
 *     ?HamSrvCreateExtendedExecution@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_EXTENDED_EXECUTION_REASON@@PEBGPEA_K@Z
 *     ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 *     ?HamSrvTerminateSelf@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HAM_TERMINATE_TYPE@@@Z
 *     ?HamSrvTerminateSelfOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 *     ?HamSrvTryEstimateRemainingQuiesceTime@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAK@Z
 * Callees:
 *     ?HampClientAcquireLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientReleaseLockShared@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 */

__int64 __fastcall HampHostFindByClient(
        __int64 a1,
        __int64 a2,
        struct _RM_HAM_ACTIVITY_HOST **a3,
        unsigned __int64 *a4)
{
  char v6; // r14
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  v6 = a2;
  HampClientAcquireLockShared((_RTL_SRWLOCK *)a1, a2);
  v9 = *(void **)(a1 + 192);
  if ( v9 )
  {
    v10 = RmpSystemDuplicateHandle(v9, 0x1000u, &Handle);
    HampClientReleaseLockShared((_RTL_SRWLOCK *)a1, v11);
    if ( v10 >= 0 )
    {
      v10 = HampHostFindByProcessHandle(
              (*(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *(unsigned __int8 *)(a1 + 164) - 16,
              Handle,
              v6,
              a3,
              a4);
      if ( v10 >= 0 )
      {
        v10 = 0;
      }
    }
  }
  else
  {
    v10 = -1073741816;
    HampClientReleaseLockShared((_RTL_SRWLOCK *)a1, v8);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)v10;
}
