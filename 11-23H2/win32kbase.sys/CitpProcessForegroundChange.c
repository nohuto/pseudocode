/*
 * XREFs of ?CitpProcessForegroundChange@@YAHPEAUtagPROCESSINFO@@PEAUtagWND@@0PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 * Callers:
 *     CitModerncoreProcessForegroundChange
 *     CitProcessForegroundChange
 * Callees:
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CitpProcessForegroundChange(
        struct tagPROCESSINFO *a1,
        struct tagWND *a2,
        struct tagPROCESSINFO *a3,
        struct tagSHELL_INPUT_USAGE_DATA_INFO *a4)
{
  struct _CIT_IMPACT_CONTEXT *v7; // rbx

  if ( a3 )
  {
    PsUpdateComponentPower(*(_QWORD *)a3, 4LL, 0LL);
  }
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 3) & 0x1000) != 0 )
    {
      a1 = 0LL;
      a2 = 0LL;
    }
    else
    {
      PsUpdateComponentPower(*(_QWORD *)a1, 4LL, 1LL);
    }
  }
  v7 = xmmword_1C028BD20;
  if ( !xmmword_1C028BD20 )
  {
    return 0LL;
  }
  if ( qword_1C028E2C0 && (unsigned int)qword_1C028E2C0() && !*((_WORD *)v7 + 57) )
  {
    if ( dword_1C027E4DC < SharedUserData.TelemetryCoverageRound )
    {
      EtwTelemetryCoverageReport((__int64)&off_1C027E4D0);
    }
    *((_BYTE *)v7 + 112) |= 4u;
    ++*((_WORD *)v7 + 57);
  }
  *((_QWORD *)v7 + 16) = a1;
  return CitpSetForegroundProcess(
           v7,
           (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
           a1,
           a2,
           a4);
}
