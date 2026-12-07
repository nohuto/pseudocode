/*
 * XREFs of ?HampDepGroupRemoveProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 * Callers:
 *     ?HamSrvRemoveDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAX1@Z
 * Callees:
 *     ?HampDepGroupRemoveDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall HampDepGroupRemoveProcessDependency(struct _HOST_ACTIVITY_MANAGER *a1, void *a2, void *a3)
{
  _RTL_SRWLOCK *v4; // rbx
  int HostByProcessHandle; // eax
  _RTL_SRWLOCK *v7; // rdi
  unsigned int v8; // esi
  int v9; // eax
  bool v10; // zf
  _RTL_SRWLOCK *v12; // [rsp+20h] [rbp-28h] BYREF
  _RTL_SRWLOCK *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  HostByProcessHandle = RmHamFindHostByProcessHandle((__int64)a1, a2, 0, &v12);
  v7 = v12;
  v8 = HostByProcessHandle;
  if ( HostByProcessHandle >= 0 )
  {
    v9 = RmHamFindHostByProcessHandle((__int64)a1, a3, 0, &v13);
    v4 = v13;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v8 = HampDepGroupRemoveDependency(v7, v13, 0);
    }
  }
  if ( v7 )
  {
    RmpAcquireGlobalLock();
    v10 = v7[75].Ptr-- == (PVOID)1;
    if ( v10 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v7[-8] & -(__int64)(v7 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  if ( v4 )
  {
    RmpAcquireGlobalLock();
    v10 = v4[75].Ptr-- == (PVOID)1;
    if ( v10 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v4[-8] & -(__int64)(v4 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  return v8;
}
