/*
 * XREFs of ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?HampClientInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@KW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@PEAXPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@KKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HamSrvDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 *     AslPathWildcardFindFirst
 *     AslpEnvResolveVars
 *     AslpFileQueryVersionString
 *     AslStringDuplicate
 *     SdbpGetPathAppPatchPreRS3
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall RtlStringCchCopyW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    return RtlStringCopyWorkerW(a1, a2, (__int64)a3, (__int64)a3);
  }
  result = 3221225485LL;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
