/*
 * XREFs of PopCleanCoolingExtension
 * Callers:
 *     PopAssociateThermalRequest
 *     PopDeactiveThermalRequest
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     PnpUnregisterPlugPlayNotification
 */

void __fastcall PopCleanCoolingExtension(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[7];
  if ( v2 )
  {
    PnpUnregisterPlugPlayNotification(v2, 1);
  }
  if ( *((_BYTE *)P + 64) )
  {
    ((void (__fastcall *)(_QWORD))P[14])(P[12]);
  }
  ExFreePoolWithTag(P, 'loCP');
}
