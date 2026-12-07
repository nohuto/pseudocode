/*
 * XREFs of TpWaitForWork
 * Callers:
 *     LdrpDetectDetour
 *     RtlpFcFreeChangeRegistration
 * Callees:
 *     TppWorkpValidateWork
 *     TppWorkWait
 */

void TpWaitForWork(PTP_WORK Work, LOGICAL CancelPendingCallbacks)
{
  if ( (unsigned int)TppWorkpValidateWork((__int64)Work, 0, 0) )
  {
    TppWorkWait((_RTL_SRWLOCK *)Work, CancelPendingCallbacks);
  }
}
