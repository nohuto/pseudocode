/*
 * XREFs of ?COMPARTMENTBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 * Callers:
 *     ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisIfCompartmentNotificationWorker
 *     ndisIfCreateCompartment
 *     ndisIfDeleteCompartment
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

void __fastcall COMPARTMENTBLOCK_DECREMENT_REF(struct _NDIS_IF_COMPARTMENT_BLOCK *a1)
{
  _KEVENT *v1; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 11, 0xFFFFFFFF) == 1 )
  {
    v1 = (_KEVENT *)*((_QWORD *)a1 + 214);
    if ( v1 )
    {
      KeSetEvent(v1, 0, 0);
    }
  }
}
