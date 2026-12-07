/*
 * XREFs of KiRequestTimer2Expiration
 * Callers:
 *     KeSetTimer2
 *     KiAdjustTimer2DueTimes
 * Callees:
 *     KiRequestSoftwareInterrupt
 *     KiSendSoftwareInterrupt
 *     KiSetDpcRequestFlag
 */

__int64 KiRequestTimer2Expiration()
{
  int v0; // edi
  struct _KPRCB *v1; // rbx
  __int64 result; // rax

  v0 = KiClockTimerOwner;
  v1 = (struct _KPRCB *)KiProcessorBlock[(unsigned int)KiClockTimerOwner];
  result = KiSetDpcRequestFlag((unsigned __int16 *)&v1->13244, 8);
  if ( (result & 0xA9) == 0 )
  {
    if ( KeGetCurrentPrcb() == v1 )
    {
      return KiRequestSoftwareInterrupt(v1, 2);
    }
    else
    {
      return KiSendSoftwareInterrupt(v0, 2);
    }
  }
  return result;
}
