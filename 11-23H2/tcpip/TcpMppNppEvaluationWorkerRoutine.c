/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0150EC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0150D4C (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C0151810 (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C0221968,
      dword_1C022196C,
      dword_1C0221964,
      dword_1C022195C,
      dword_1C0221958,
      dword_1C0221954);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C0221970, 0);
}
