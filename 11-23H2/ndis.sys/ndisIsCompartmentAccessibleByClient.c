/*
 * XREFs of ?ndisIsCompartmentAccessibleByClient@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_NDIS_NSI_CLIENT_INFO@@E@Z
 * Callers:
 *     ?ndisNsiEnumerateAllCompartments@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiEnumerateAllNetworks@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllTimestampingInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetCompartmentInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiGetNetworkInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetInterfaceInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisConvertIdentifierIsCompartmentVisibile
 *     ndisEnumerateInterfaces
 *     ndisEnumerateInterfaces32
 * Callees:
 *     <none>
 */

bool __fastcall ndisIsCompartmentAccessibleByClient(
        const struct _NDIS_IF_COMPARTMENT_BLOCK *a1,
        const struct _NDIS_NSI_CLIENT_INFO *a2,
        char a3)
{
  int v3; // r10d
  __int64 v6; // rcx

  v3 = *((_DWORD *)a2 + 1);
  if ( v3 == *((_DWORD *)a1 + 4) )
  {
    return 1;
  }
  if ( a3 || *(_DWORD *)a2 == -1 )
  {
    v6 = *((_QWORD *)a2 + 1) - *(_QWORD *)((char *)a1 + 1684);
    if ( !v6 )
    {
      v6 = *((_QWORD *)a2 + 2) - *(_QWORD *)((char *)a1 + 1692);
    }
    if ( !v6 )
    {
      return 1;
    }
  }
  if ( (*((_DWORD *)a1 + 420) & 2) != 0 )
  {
    return 0;
  }
  return v3 == 1;
}
