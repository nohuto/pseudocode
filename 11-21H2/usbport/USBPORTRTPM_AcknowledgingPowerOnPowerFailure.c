/*
 * XREFs of USBPORTRTPM_AcknowledgingPowerOnPowerFailure @ 0x1C0019110
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_AcknowledgePower @ 0x1C0041820 (USBPORTRTPM_AcknowledgePower.c)
 */

__int64 __fastcall USBPORTRTPM_AcknowledgingPowerOnPowerFailure(__int64 a1)
{
  USBPORTRTPM_AcknowledgePower(*(_QWORD *)(a1 + 968));
  return 2009LL;
}
