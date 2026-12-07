/*
 * XREFs of ?UpdateJob@@YAXPEAUtagW32JOB@@@Z
 * Callers:
 *     UserJobCallout
 * Callees:
 *     ?JobCalloutAddProcess@@YAHPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     ?SetProcessFlags@@YAXPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall UpdateJob(struct tagW32JOB *a1)
{
  char v2; // dl
  __int64 i; // rbx

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      17,
      4u,
      8u,
      0x11u,
      (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
      a1);
  }
  for ( i = gppiList; i; i = *(_QWORD *)(i + 376) )
  {
    if ( PsGetProcessJob(*(_QWORD *)i) == *((_QWORD *)a1 + 1) )
    {
      if ( *(_QWORD *)(i + 768) )
      {
        SetProcessFlags(a1, (struct tagW32JOB **)i);
      }
      else
      {
        JobCalloutAddProcess(a1, (struct tagPROCESSINFO *)i);
      }
    }
  }
}
