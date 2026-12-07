/*
 * XREFs of TpWaitForIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppBarrierAdjust
 *     TppETWCallbackCancel
 *     TppIopValidateIo
 */

void TpWaitForIoCompletion(PTP_IO Io, LOGICAL CancelPendingCallbacks)
{
  _BYTE *v4; // rcx

  if ( (unsigned int)TppIopValidateIo((__int64)Io, 0, 0) )
  {
    if ( CancelPendingCallbacks )
    {
      CancelPendingCallbacks = _InterlockedExchange((volatile __int32 *)Io + 70, 0);
    }
    TppBarrierAdjust((_RTL_SRWLOCK *)Io + 7, -CancelPendingCallbacks, 1);
    if ( CancelPendingCallbacks )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v4 = (char *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v4 = (_BYTE *)(&SharedUserData + 902);
      }
      if ( *v4 )
      {
        TppETWCallbackCancel(
          *((_QWORD *)Io + 18),
          (__int64)Io + 200,
          (__int64)Io + 80,
          *((_QWORD *)Io + 11),
          *((_QWORD *)Io + 13),
          CancelPendingCallbacks);
      }
    }
  }
}
