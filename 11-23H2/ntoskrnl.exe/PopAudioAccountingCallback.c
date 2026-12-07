/*
 * XREFs of PopAudioAccountingCallback
 * Callers:
 *     PopWnfAudioCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PopAudioAccountingCallback(char a1)
{
  __int64 result; // rax

  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( a1 )
  {
    qword_140CF7D18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    if ( qword_140CF7CC8 )
    {
      if ( qword_140CF7CC8 <= (unsigned __int64)qword_140CF7D18 )
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140CF7D18;
      }
      else
      {
        result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140CF7CC8;
      }
      qword_140CF7D20 += result;
    }
    qword_140CF7D18 = 0LL;
  }
  return result;
}
