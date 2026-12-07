/*
 * XREFs of ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HostStateNotification@ResourceManager@ExecutionModel@@UEAAXPEBGPEAT_RM_SID@@KQEAKQEA_KKW4_PSM_INTERNAL_HOST_STATE@@@Z
 *     ?RmHamFindHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableFindObjectByHandle@@YAJPEAU_RM_OBJECT_TABLE@@PEA_KPEAPEAU_RM_OBJECT_HEADER@@@Z
 */

__int64 __fastcall RmpActivityHostFindByHostId(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        char a3,
        struct _RM_OBJECT_HEADER **a4)
{
  int ObjectByHandle; // ebx
  struct _RM_OBJECT_HEADER *v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  ObjectByHandle = RmpObjectTableFindObjectByHandle(a1 + 2, &v9, &v8);
  if ( ObjectByHandle >= 0 )
  {
    if ( *((_BYTE *)v8 + 656) == a3 || a3 == 2 )
    {
      *a4 = v8;
      return 0;
    }
    else
    {
      ObjectByHandle = -1073741776;
      if ( v8 )
      {
        RmpObjectRelease(v8);
      }
    }
  }
  return (unsigned int)ObjectByHandle;
}
