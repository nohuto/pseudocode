/*
 * XREFs of ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 * Callers:
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfUpdateInterfaceIsolationNetworkIdLocked@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisNsiGetNetworkInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisIfCreateCompartment
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfRegisterInterfaceEx
 * Callees:
 *     ndisCompareGuid
 */

struct _NDIS_IF_NETWORK_BLOCK *__fastcall ndisIfFindNetworkBlock(const struct _GUID *a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rdi
  int v4; // eax

  v1 = (__int64 *)qword_1C00F5DB8;
  v3 = 0LL;
  while ( v1 != &qword_1C00F5DB8 )
  {
    v4 = ndisCompareGuid((__int64)(v1 + 4), (__int64)a1);
    if ( !v4 )
    {
      return (struct _NDIS_IF_NETWORK_BLOCK *)v1;
    }
    if ( v4 > 0 )
    {
      return (struct _NDIS_IF_NETWORK_BLOCK *)v3;
    }
    v1 = (__int64 *)*v1;
  }
  return (struct _NDIS_IF_NETWORK_BLOCK *)v3;
}
