/*
 * XREFs of USBPORTRTPM_ReInitializingController @ 0x1C0042DE0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_EnableInterrupts @ 0x1C0041940 (USBPORTRTPM_EnableInterrupts.c)
 *     USBPORTRTPM_EnableTimerWork @ 0x1C0041A2C (USBPORTRTPM_EnableTimerWork.c)
 */

__int64 __fastcall USBPORTRTPM_ReInitializingController(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 968);
  v2 = USBPORTRTPM_EnableInterrupts(v1);
  USBPORTRTPM_EnableTimerWork(v1);
  return v2;
}
