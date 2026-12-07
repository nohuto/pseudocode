/*
 * XREFs of HUBPSM30_IssuingAttachDeviceToDsm
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_AttachDevice
 */

__int64 __fastcall HUBPSM30_IssuingAttachDeviceToDsm(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  *(_DWORD *)(*(_QWORD *)(v1 + 1328) + 1456LL) |= 0x20800u;
  return HUBMISC_AttachDevice(v1);
}
