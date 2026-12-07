/*
 * XREFs of ?ndisIfUpdateCurrentMacAddress@@YA_NPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisIfUpdateCurrentMacAddressAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 * Callees:
 *     memcmp
 *     memmove
 */

char __fastcall ndisIfUpdateCurrentMacAddress(struct _NDIS_IF_BLOCK *a1, const struct _IF_PHYSICAL_ADDRESS_LH *a2)
{
  KIRQL v4; // al
  unsigned __int16 Length; // di
  KIRQL v6; // r12
  char v7; // bl

  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  Length = a2->Length;
  v6 = v4;
  if ( a1->ifPhysAddress.Length != a2->Length || (v7 = 0, memcmp(a1->ifPhysAddress.Address, a2->Address, a2->Length)) )
  {
    a1->ifPhysAddress.Length = Length;
    memmove(a1->ifPhysAddress.Address, a2->Address, a2->Length);
    v7 = 1;
  }
  KeReleaseSpinLock(&ndisIfListLock, v6);
  return v7;
}
