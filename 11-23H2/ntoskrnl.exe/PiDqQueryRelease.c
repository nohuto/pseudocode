/*
 * XREFs of PiDqQueryRelease
 * Callers:
 *     PiDqDispatch
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqObjectManagerUnregisterQuery
 * Callees:
 *     ExFreePoolWithTag
 *     McTemplateK0p_EtwWriteTransfer
 *     PiDqQueryFreeActiveData
 *     SeReleaseSubjectContext
 */

void __fastcall PiDqQueryRelease(PVOID P)
{
  void *v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 53, 0xFFFFFFFF) == 1 )
  {
    if ( (byte_140C0E20A & 0x40) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        (__int64)P,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DevQuery_QueryStop,
        *((const GUID **)P + 3),
        P);
    }
    PiDqQueryFreeActiveData((__int64)P);
    v2 = (void *)*((_QWORD *)P + 3);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'cprk');
    }
    if ( *((_QWORD *)P + 2) )
    {
      MesHandleFree();
    }
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)P + 1);
    ExFreePoolWithTag(P, 'XpnP');
  }
}
