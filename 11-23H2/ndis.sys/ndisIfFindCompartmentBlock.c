/*
 * XREFs of ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 * Callers:
 *     ?ndisGetNsiClientInfoForThread@@YAXPEAU_ETHREAD@@PEAU_NDIS_NSI_CLIENT_INFO@@@Z
 *     ?ndisIfGetCompartmentNamespaceGuid@@YAJIPEAU_GUID@@@Z
 *     ?ndisIfGetDefaultNetworkGuid@@YA?AU_GUID@@XZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisConvertIdentifierForCompartment
 *     ndisIfCreateCompartment
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfDeleteCompartment
 *     ndisIfRegisterInterfaceEx
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

struct _NDIS_IF_COMPARTMENT_BLOCK *__fastcall ndisIfFindCompartmentBlock(unsigned int a1)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *v1; // rax
  __int64 v2; // rdx

  v1 = qword_1C00F5DA8;
  v2 = 0LL;
  while ( v1 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8 )
  {
    if ( *((_DWORD *)v1 + 4) == a1 )
    {
      return v1;
    }
    if ( *((_DWORD *)v1 + 4) > a1 )
    {
      return (struct _NDIS_IF_COMPARTMENT_BLOCK *)v2;
    }
    v1 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v1;
  }
  return (struct _NDIS_IF_COMPARTMENT_BLOCK *)v2;
}
