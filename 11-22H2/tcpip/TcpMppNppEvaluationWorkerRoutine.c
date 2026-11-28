/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C01507E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C015066C (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C0151130 (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C02209A8,
      dword_1C02209AC,
      dword_1C02209A4,
      dword_1C022099C,
      dword_1C0220998,
      dword_1C0220994);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C02209B0, 0);
}
