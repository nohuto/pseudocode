/*
 * XREFs of ?ndisCloseULongRef@@YAEPEAU_ULONG_REFERENCE@@@Z
 * Callers:
 *     ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 *     ?ndisMHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ndisCloseULongRef(PKSPIN_LOCK SpinLock)
{
  char v2; // bl
  KIRQL v3; // al

  v2 = 1;
  v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_BYTE *)SpinLock + 12) )
  {
    v2 = 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 12) = 1;
  }
  KeReleaseSpinLock(SpinLock, v3);
  return v2;
}
