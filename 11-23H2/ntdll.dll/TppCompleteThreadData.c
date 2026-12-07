/*
 * XREFs of TppCompleteThreadData
 * Callers:
 *     RtlpTpIoCallback
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 *     TppExecuteWaitCallback
 *     TppJobpExecuteCallback
 *     TppSimplepExecuteCallback
 *     TppTimerpExecuteCallback
 * Callees:
 *     <none>
 */

void __fastcall TppCompleteThreadData(__int64 a1)
{
  if ( a1 )
  {
    if ( (signed __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias) >= *(_QWORD *)(a1 + 24) )
    {
      *(_QWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                           - SharedUserData.InterruptTimeBias
                           - *(_QWORD *)(a1 + 24);
    }
  }
}
