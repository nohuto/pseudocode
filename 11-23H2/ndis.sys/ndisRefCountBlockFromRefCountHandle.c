/*
 * XREFs of ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 * Callers:
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     NdisFreeRefCount
 *     NdisGetRefCount
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

struct _NDIS_REFCOUNT_BLOCK *__fastcall ndisRefCountBlockFromRefCountHandle(ULONG_PTR BugCheckParameter3)
{
  if ( BugCheckParameter3 - 2 <= 1 )
  {
    return 0LL;
  }
  if ( BugCheckParameter3 < 2 )
  {
    ndisBugCheckEx(0x1EuLL, 3uLL, BugCheckParameter3, 0LL);
  }
  return (struct _NDIS_REFCOUNT_BLOCK *)BugCheckParameter3;
}
