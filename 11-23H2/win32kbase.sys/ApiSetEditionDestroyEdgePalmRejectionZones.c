/*
 * XREFs of ApiSetEditionDestroyEdgePalmRejectionZones
 * Callers:
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionDestroyEdgePalmRejectionZones(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028EB50 && (int)qword_1C028EB50() >= 0 && qword_1C028EB58 )
  {
    return (unsigned int)qword_1C028EB58(a1);
  }
  return v1;
}
