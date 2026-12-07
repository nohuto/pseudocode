/*
 * XREFs of TppStartThreadData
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

struct _TEB *__fastcall TppStartThreadData(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _TEB *result; // rax
  _QWORD *v5; // r11
  _DWORD *ThreadPoolData; // r10
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // r8

  result = NtCurrentTeb();
  v5 = 0LL;
  ThreadPoolData = result->ThreadPoolData;
  if ( ThreadPoolData )
  {
    v8 = ThreadPoolData[3];
    ++*((_QWORD *)ThreadPoolData + 2);
    v9 = ((_BYTE)v8 - 1) & 1;
    ThreadPoolData[3] = v9;
    v10 = 8LL * v9;
    v5 = &ThreadPoolData[v10 + 8];
    *(_QWORD *)&ThreadPoolData[v10 + 10] = a3;
    *(_QWORD *)&ThreadPoolData[v10 + 12] = a4;
    *v5 = a2;
    result = (struct _TEB *)SharedUserData.InterruptTimeBias;
    *(_QWORD *)&ThreadPoolData[v10 + 14] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                         - SharedUserData.InterruptTimeBias;
  }
  *a1 = v5;
  return result;
}
