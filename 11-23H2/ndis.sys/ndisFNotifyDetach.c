/*
 * XREFs of ?ndisFNotifyDetach@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFForwardNetPnPEventToFilter@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall ndisFNotifyDetach(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rax
  KIRQL v3; // dl
  KIRQL NewIrql[4]; // [rsp+20h] [rbp-79h] BYREF
  _DWORD v5[3]; // [rsp+24h] [rbp-75h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v6; // [rsp+30h] [rbp-69h] BYREF

  v6.PortNumber = 0;
  v6.Header = (_NDIS_OBJECT_HEADER)10748288;
  v6.NetPnPEvent.NetEvent = NetEventFilterPreDetach;
  memset(&v6.NetPnPEvent.NetEvent + 1, 0, 0xA4uLL);
  FilterDriver = a1->FilterDriver;
  if ( (FilterDriver->DefaultFilterCharacteristics.MajorNdisVersion > 6u
     || FilterDriver->DefaultFilterCharacteristics.MajorNdisVersion == 6
     && FilterDriver->DefaultFilterCharacteristics.MinorNdisVersion >= 0x1Eu)
    && (a1->Flags & 0x10000) == 0 )
  {
    v5[0] = 0;
    if ( ndisReferenceRefEx(&a1->PnPRef.SpinLock, 0x15u, (enum _NDIS_REFERENCE_STATUS *)v5) )
    {
      ndisFForwardNetPnPEventToFilter(a1, &v6);
      ndisDereferenceRef(&a1->PnPRef.SpinLock, 0x15u);
    }
  }
  NewIrql[0] = 0;
  NDIS_ACQUIRE_FILTER_SPIN_LOCK(a1, NewIrql);
  v3 = NewIrql[0];
  a1->Flags |= 0x10000u;
  a1->LockThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v3);
}
