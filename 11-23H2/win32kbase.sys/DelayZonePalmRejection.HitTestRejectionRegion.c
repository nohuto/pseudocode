/*
 * XREFs of ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 * Callers:
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callees:
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetIsProcessForeground
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

bool __fastcall DelayZonePalmRejection::HitTestRejectionRegion(
        DelayZonePalmRejection *this,
        void *a2,
        POINT a3,
        POINT a4,
        bool *a5,
        struct CDelayZonePanelTelemetryData *a6)
{
  char *v6; // r15
  bool v7; // bp
  char *v8; // rsi
  char v13; // r14
  int v14; // eax
  unsigned int v15; // ecx
  const char *v16; // r9

  v6 = (char *)this + 72;
  v7 = 0;
  v8 = (char *)*((_QWORD *)this + 9);
  if ( v8 == (char *)this + 72 )
  {
    return 0;
  }
  v13 = 1;
  while ( 1 )
  {
    v14 = (int)qword_1C028E2D0;
    if ( qword_1C028E2D0 )
    {
      v14 = qword_1C028E2D0();
    }
    if ( (((v14 != 0) + 1) & *((_DWORD *)v8 + 23)) == 0 )
    {
      goto LABEL_14;
    }
    if ( !v8[60] )
    {
      break;
    }
    if ( *((void **)v8 + 12) == a2 )
    {
      v7 = PtInRect((const RECT *)(v8 + 24), a4);
      goto LABEL_13;
    }
LABEL_14:
    v8 = *(char **)v8;
    if ( v8 == v6 )
    {
      return v7;
    }
  }
  v15 = *((_DWORD *)v8 + 16);
  if ( v15 && !(unsigned int)ApiSetIsProcessForeground(v15) )
  {
    goto LABEL_14;
  }
  v7 = CPalmRejectZoneInfo::HitTestDelayZonePalmRejectionRegion((CPalmRejectZoneInfo *)v8, a3, (RECT *)a6);
LABEL_13:
  if ( !v7 )
  {
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = "true";
    if ( !v8[60] )
    {
      v16 = "false";
    }
    WPP_RECORDER_AND_TRACE_SF_sd(
      WPP_GLOBAL_Control->Logger,
      v13,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      (int)v16,
      4u,
      4u,
      0x1Fu,
      (LPGUID)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
      v16,
      *((_DWORD *)v8 + 14));
  }
  *a5 = v8[60];
  return v7;
}
