/*
 * XREFs of ?HampDepGroupRemoveDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1@Z
 * Callers:
 *     ?HamSrvRemoveHostDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1@Z
 * Callees:
 *     ?HampDepGroupRemoveDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall HampDepGroupRemoveDynamicDependency(
        struct _HOST_ACTIVITY_MANAGER *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  _RTL_SRWLOCK *v4; // rbx
  int Host; // eax
  _RTL_SRWLOCK *v7; // rdi
  unsigned int v8; // esi
  int v9; // eax
  bool v10; // zf
  _RTL_SRWLOCK *v12; // [rsp+20h] [rbp-28h] BYREF
  _RTL_SRWLOCK *v13; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  Host = RmHamFindHost((__int64)a1, a2, 0, &v12);
  v7 = v12;
  v8 = Host;
  if ( Host >= 0 )
  {
    v9 = RmHamFindHost((__int64)a1, a3, 0, &v13);
    v4 = v13;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v8 = HampDepGroupRemoveDependency(v7, v13, 1);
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
