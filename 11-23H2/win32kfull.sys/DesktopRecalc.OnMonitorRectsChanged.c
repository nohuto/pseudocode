/*
 * XREFs of ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 * Callers:
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ProcessModeChange@RapidHPD@@YA_NW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 *     ?StartRecalc@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall DesktopRecalc::OnMonitorRectsChanged(
        DesktopRecalc *this,
        struct tagWINDOWSTATION *a2,
        struct CMonitorTopology *a3,
        struct _DXGK_SET_DISPLAY_CONFIG_PARAMS_EX *a4)
{
  CRapidHpdInfo *v7; // rcx
  struct CMonitorTopology *v8; // r15
  __int64 v9; // r9
  char v10; // dl
  const struct _GUID *v11; // r9
  volatile signed __int32 *v12; // rbx
  char v13; // di
  char v14; // dl
  char v15; // [rsp+90h] [rbp+18h] BYREF

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v15);
  v7 = 0LL;
  if ( a3 )
  {
    v7 = (CRapidHpdInfo *)*(unsigned int *)a3;
  }
  v8 = (struct CMonitorTopology *)(((unsigned __int64)a3 + 4) & -(__int64)(a3 != 0LL));
  if ( RapidHPD::ProcessModeChange(v7, (const struct _GUID *)v8, a2) )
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
        v9,
        4u,
        7u,
        0x61u,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        98LL,
        4u,
        7u,
        0x62u,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
    v11 = CRapidHpdInfo::s_pRapidHpdInfo;
    v12 = 0LL;
    if ( CRapidHpdInfo::s_pRapidHpdInfo )
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v14,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          3u,
          7u,
          0xCu,
          (GUID *)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids,
          *(_DWORD *)(*(_QWORD *)CRapidHpdInfo::s_pRapidHpdInfo[2].Data4 + 4LL));
      }
      v12 = *(volatile signed __int32 **)CRapidHpdInfo::s_pRapidHpdInfo[2].Data4;
      _InterlockedAdd(v12, 1u);
      CRapidHpdInfo::Delete(2);
      if ( v12 )
      {
        a2 = (struct tagWINDOWSTATION *)v12;
      }
    }
    DesktopRecalc::StartRecalc(this, a2, v8, v11);
    if ( v12 && _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
    {
      Win32FreePool((void *)v12);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v15);
}
