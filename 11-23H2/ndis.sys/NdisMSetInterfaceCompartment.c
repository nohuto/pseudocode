/*
 * XREFs of NdisMSetInterfaceCompartment
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkId@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     __security_check_cookie
 */

__int64 __fastcall NdisMSetInterfaceCompartment(__int64 a1, const struct _GUID *a2)
{
  unsigned int v4; // edi
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlockByGuid; // rax
  KIRQL v6; // r11
  struct _GUID v9; // [rsp+20h] [rbp-28h] BYREF

  v9 = 0LL;
  v4 = 0;
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  CompartmentBlockByGuid = ndisIfFindCompartmentBlockByGuid(a2);
  if ( CompartmentBlockByGuid )
  {
    v9 = *(struct _GUID *)(*((_QWORD *)CompartmentBlockByGuid + 7) + 32LL);
    KeReleaseSpinLock(&ndisIfListLock, v6);
    if ( (int)ndisIfUpdateInterfaceIsolationNetworkId(*(struct _NDIS_IF_BLOCK **)(a1 + 4040), &v9, 1) < 0 )
    {
      return (unsigned int)-1073741823;
    }
    return v4;
  }
  else
  {
    KeReleaseSpinLock(&ndisIfListLock, v6);
    return (unsigned int)-1073741823;
  }
}
