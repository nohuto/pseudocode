/*
 * XREFs of HamRpcSrvRetrieveDynamicIdForHostId
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvRetrieveDynamicIdForHostId@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAEKK_KPEAU_GUID@@@Z
 */

__int64 __fastcall HamRpcSrvRetrieveDynamicIdForHostId(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5,
        struct _GUID *a6)
{
  return HamSrvRetrieveDynamicIdForHostId(
           (struct _HOST_ACTIVITY_MANAGER *)((char *)RmSvcGlobals + 2248),
           a2,
           a3,
           a4,
           a5,
           a6);
}
