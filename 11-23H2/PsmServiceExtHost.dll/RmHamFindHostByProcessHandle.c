/*
 * XREFs of ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampDepGroupAddProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampDepGroupRemoveProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 *     ?HampHostFindByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 *     ?RmAvailabilityCheck@ResourceManager@ExecutionModel@@QEAAJKPEAU_ResourceInfo@2@W4Enum@Priority@2@K@Z
 *     ?RmHamFindHostByPid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostFindByHostId@@YAJPEAU_RM_SERVICE_GLOBALS@@_KW4_HOST_GROUP@@PEAPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempGetTokenHostInfo
 */

__int64 __fastcall RmHamFindHostByProcessHandle(__int64 a1, void *a2, char a3, _QWORD *a4)
{
  NTSTATUS TokenHostInfo; // ebx
  int v8; // eax
  struct _RM_OBJECT_HEADER *v9; // rdi
  HANDLE TokenHandle; // [rsp+20h] [rbp-268h] BYREF
  struct _RM_OBJECT_HEADER *v12; // [rsp+28h] [rbp-260h] BYREF
  char v13[544]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v14; // [rsp+250h] [rbp-38h]

  v12 = 0LL;
  TokenHandle = 0LL;
  TokenHostInfo = NtOpenProcessToken(a2, 8u, &TokenHandle);
  if ( TokenHostInfo >= 0 )
  {
    TokenHostInfo = CempGetTokenHostInfo(TokenHandle, v13);
  }
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  if ( TokenHostInfo >= 0 )
  {
    v8 = RmpActivityHostFindByHostId((_RTL_SRWLOCK *)(a1 - 2248), v14, a3, &v12);
    v9 = v12;
    TokenHostInfo = v8;
    if ( v8 >= 0 )
    {
      RmpAcquireGlobalLock();
      if ( (unsigned int)RmHamHostReferenceUnsafe((struct _RM_OBJECT_HEADER *)((char *)v9 + 64)) )
      {
        RmpReleaseGlobalLock();
        *a4 = (char *)v9 + 64;
        TokenHostInfo = 0;
      }
      else
      {
        TokenHostInfo = STATUS_NOT_FOUND;
        RmpReleaseGlobalLock();
      }
    }
    if ( v9 )
    {
      RmpObjectRelease(v9);
    }
  }
  return (unsigned int)TokenHostInfo;
}
