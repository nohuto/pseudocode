/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C013CD10
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C013CB98 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C013D660 (WPP_SF_DDDDDD.c)
 */

__int64 TcpMppNppEvaluationWorkerRoutine()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  TcpMppNppEvaluationHelper();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_DDDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v0,
      v1,
      (unsigned int)dword_1C0218588,
      dword_1C021858C,
      dword_1C0218584,
      dword_1C021857C,
      dword_1C0218578,
      dword_1C0218574);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C0218590, 0);
}
