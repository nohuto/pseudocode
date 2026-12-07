/*
 * XREFs of traceFrame
 * Callers:
 *     RIMFixUpCompleteFrame
 * Callees:
 *     tracePointerInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall traceFrame(__int64 a1)
{
  char v2; // dl
  unsigned int v3; // edi
  int *v4; // rbx
  char v5; // dl
  __int64 v6; // [rsp+40h] [rbp-28h]

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x2Cu,
      (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids);
  }
  v3 = 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
    v4 = (int *)(*(_QWORD *)(a1 + 232) + 16LL);
    do
    {
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v6) = *((unsigned __int16 *)v4 - 4);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x2Du,
          (GUID *)&WPP_fa356a5d835a35169fe137386a876b0b_Traceguids,
          v6);
      }
      tracePointerInfo(v4);
      ++v3;
      v4 += 48;
    }
    while ( v3 < *(_DWORD *)(a1 + 24) );
  }
}
