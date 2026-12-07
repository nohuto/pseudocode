/*
 * XREFs of ?TraceGlitch@CScheduleStatistics@@CAXIPEBVCFrameInfo@@AEB_K1@Z
 * Callers:
 *     ?RetireFrame@CPartitionVerticalBlankScheduler@@AEAAJPEAVCFrameInfo@@IPEA_N_N@Z
 * Callees:
 *     McTemplateU0xxxtxxxxxxxxqN16_EventWriteTransfer
 */

void __fastcall CScheduleStatistics::TraceGlitch(
        int a1,
        const struct CFrameInfo *a2,
        const unsigned __int64 *a3,
        const unsigned __int64 *a4)
{
  __int64 v4; // rbp
  int v5; // [rsp+28h] [rbp-A0h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 8) != 0 )
  {
    v5 = *((unsigned __int8 *)a2 + 226);
    v4 = *((_QWORD *)a2 + 13);
    McTemplateU0xxxtxxxxxxxxqN16_EventWriteTransfer(
      *a4,
      (unsigned __int64)(1000000LL * (*((_QWORD *)a2 + 9) - *((_QWORD *)a2 + 8))) % g_qpcFrequency.QuadPart,
      *(_QWORD *)a2,
      (unsigned __int64)(1000000LL * (*((_QWORD *)a2 + 9) - *((_QWORD *)a2 + 8))) / g_qpcFrequency.QuadPart,
      (unsigned __int64)(1000000LL * (*((_QWORD *)a2 + 10) - *((_QWORD *)a2 + 9))) / g_qpcFrequency.QuadPart,
      v5,
      *((_QWORD *)a2 + 11),
      v4,
      10000000 * (v4 - *((_QWORD *)a2 + 11)) / (10 * *a3),
      *((_QWORD *)a2 + 27),
      *((unsigned int *)a2 + 12),
      10000000 * (v4 - *((_QWORD *)a2 + 27)) / (10 * *a3),
      *a3,
      *a4,
      a1);
  }
}
