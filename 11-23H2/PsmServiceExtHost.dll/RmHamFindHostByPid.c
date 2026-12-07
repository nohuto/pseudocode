/*
 * XREFs of ?RmHamFindHostByPid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampManagerTerminateHostIfSuspended@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@W4_HOST_GROUP@@PEAE@Z
 *     ?RmAcquireResources@ResourceManager@ExecutionModel@@QEAAJKPEAU_ResourceInfo@2@W4Enum@Priority@2@K_KPEAXKW44PendType@2@_NPEA_NPEAPEAUResourceHandle__@2@@Z
 * Callees:
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpSystemOpenProcess@@YAJPEAPEAXKK@Z
 */

__int64 __fastcall RmHamFindHostByPid(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int HostByProcessHandle; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-18h] BYREF

  Handle = 0LL;
  HostByProcessHandle = RmpSystemOpenProcess(&Handle, 0x1000u, a2);
  if ( HostByProcessHandle >= 0 )
  {
    HostByProcessHandle = RmHamFindHostByProcessHandle(a1, Handle, 0, a4);
    if ( HostByProcessHandle >= 0 )
    {
      HostByProcessHandle = 0;
    }
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)HostByProcessHandle;
}
