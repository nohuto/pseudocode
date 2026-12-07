/*
 * XREFs of xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callers:
 *     xxxDeferredDesktopRotation
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     SelectWindowRgn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxBroadcastDisplaySettingsChange
 *     xxxSendNotifyMessage
 */

void __fastcall xxxDesktopsRecalcAndBroadcastDisplayChange(
        __int64 a1,
        struct tagWINDOWSTATION *a2,
        unsigned __int16 a3,
        int a4,
        struct CMonitorTopology *a5)
{
  char WorkAreasFromShell; // r15
  BOOL v10; // esi
  char v11; // dl
  struct tagWND *i; // rbx
  char v13; // dl
  char v14; // [rsp+80h] [rbp+18h] BYREF

  WorkAreasFromShell = xxxGetWorkAreasFromShell();
  v10 = a2 != 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
  if ( a2 )
  {
    DesktopRecalc::OnMonitorRectsChanged(
      *(DesktopRecalc **)(a1 + 40),
      a2,
      a5,
      (struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
  }
  else
  {
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
        3u,
        7u,
        0xAu,
        (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
    }
    for ( i = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) + 112LL);
          i;
          i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 21LL) & 8) != 0 )
      {
        SelectWindowRgn(i, 2LL, 0);
      }
    }
  }
  xxxBroadcastDisplaySettingsChange(a1, *(_WORD *)(gpsi + 6996LL) != a3, v10, a4);
  if ( WorkAreasFromShell )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids,
        4u,
        7u,
        0xBu,
        (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
    }
    xxxSendNotifyMessage(-1LL, 26LL, 47LL, 0LL, 1);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
}
