/*
 * XREFs of PushFrame
 * Callers:
 *     AccessBaseField
 *     Acquire
 *     LoadDDB
 *     NestAsyncEvalObject
 *     Package
 *     ParseCall
 *     PushAccFieldObj
 *     PushCall
 *     PushPost
 *     PushPreserveWriteObj
 *     PushScope
 *     PushTerm
 *     ReadObject
 *     Release
 *     SleepQueueRequest
 *     WriteField
 *     WriteObject
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall PushFrame(__int64 a1, int a2, SIZE_T a3, __int64 a4, _QWORD *a5)
{
  unsigned int v8; // ebx
  _QWORD *v9; // rax

  v8 = 0;
  v9 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, a3);
  if ( v9 )
  {
    v9[1] = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v9;
    *(_DWORD *)v9 = a2;
    v9[3] = a4;
    if ( a5 )
    {
      *a5 = v9;
    }
  }
  else
  {
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(153, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)-1072431102;
  }
  return v8;
}
