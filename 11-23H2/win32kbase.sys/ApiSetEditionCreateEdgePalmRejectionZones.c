/*
 * XREFs of ApiSetEditionCreateEdgePalmRejectionZones
 * Callers:
 *     ?OnRimDeviceOpened@CTouchProcessor@@QEAAXPEAX@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionCreateEdgePalmRejectionZones(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028EB40 && (int)qword_1C028EB40() >= 0 && qword_1C028EB48 )
  {
    return (unsigned int)qword_1C028EB48(a1);
  }
  return v1;
}
