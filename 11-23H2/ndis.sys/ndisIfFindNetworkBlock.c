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
  struct _NDIS_IF_NETWORK_BLOCK *v1; // rbx
  struct _NDIS_IF_NETWORK_BLOCK *v3; // rdi
  int v4; // eax

  v1 = (struct _NDIS_IF_NETWORK_BLOCK *)qword_1C00F5DB8;
  v3 = 0LL;
  while ( v1 != (struct _NDIS_IF_NETWORK_BLOCK *)&qword_1C00F5DB8 )
  {
    v4 = ndisCompareGuid((__int64)v1 + 32, a1);
    if ( !v4 )
    {
      return v1;
    }
    if ( v4 > 0 )
    {
      return v3;
    }
    v1 = *(struct _NDIS_IF_NETWORK_BLOCK **)v1;
  }
  return v3;
}
