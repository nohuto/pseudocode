/*
 * XREFs of PiUEventFreeEventEntry
 * Callers:
 *     PiUEventDereferenceEventEntry
 *     PiUEventNotifyUserMode
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiUEventFreeEventEntry(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)P[3];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'YpnP');
  }
  v3 = (void *)P[2];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'YpnP');
  }
  v4 = (void *)P[6];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'YpnP');
  }
  ExFreePoolWithTag(P, 'YpnP');
}
