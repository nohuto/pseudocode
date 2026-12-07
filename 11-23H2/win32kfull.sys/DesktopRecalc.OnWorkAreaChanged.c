/*
 * XREFs of ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?StartRecalc@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall DesktopRecalc::OnWorkAreaChanged(DesktopRecalc *this, struct CMonitorTopology *a2)
{
  const struct _GUID *v3; // r9
  volatile signed __int32 *v4; // rbx
  char v5; // dl
  char v6; // [rsp+68h] [rbp+10h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v6);
  v3 = CRapidHpdInfo::s_pRapidHpdInfo;
  v4 = 0LL;
  if ( CRapidHpdInfo::s_pRapidHpdInfo )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v5,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        7u,
        0xCu,
        (GUID *)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids,
        *(_DWORD *)(*(_QWORD *)CRapidHpdInfo::s_pRapidHpdInfo[2].Data4 + 4LL));
    }
    v4 = *(volatile signed __int32 **)CRapidHpdInfo::s_pRapidHpdInfo[2].Data4;
    _InterlockedIncrement(v4);
    CRapidHpdInfo::Delete(2);
    if ( v4 )
    {
      this = (DesktopRecalc *)v4;
    }
  }
  DesktopRecalc::StartRecalc(0LL, this, 0LL, v3);
  if ( v4 && _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
  {
    Win32FreePool((void *)v4);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v6);
}
