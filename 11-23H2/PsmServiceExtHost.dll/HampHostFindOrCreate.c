/*
 * XREFs of ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 * Callees:
 *     ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 */

__int64 __fastcall HampHostFindOrCreate(
        struct _RM_ACTIVITY_HOST *a1,
        __int64 a2,
        char a3,
        char a4,
        struct _RM_HAM_ACTIVITY_HOST **a5)
{
  int Host; // eax
  struct _RM_HAM_ACTIVITY_HOST *v6; // rbx
  int v7; // edi
  struct _RM_HAM_ACTIVITY_HOST *v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0LL;
  Host = RmHamFindOrCreateHost(a1, a2, a3, a4, (__int64 *)&v10);
  v6 = v10;
  v7 = Host;
  if ( Host >= 0 )
  {
    v7 = HampHostCheckCompletePackageInsertion((_RTL_SRWLOCK *)v10);
    if ( v7 >= 0 )
    {
      *a5 = v6;
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    RmpAcquireGlobalLock();
    if ( (*((_QWORD *)v6 + 75))-- == 1LL )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(((unsigned __int64)v6 - 64) & -(__int64)(v6 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  return (unsigned int)v7;
}
