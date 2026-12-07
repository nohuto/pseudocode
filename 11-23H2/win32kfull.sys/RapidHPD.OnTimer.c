/*
 * XREFs of ?OnTimer@RapidHPD@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4CompareResult@1@W4CompareType@1@@Z
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnRapidHpdComparisonFailed@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

void __fastcall RapidHPD::OnTimer(RapidHPD *this)
{
  int v1; // ebx
  unsigned int v2; // esi
  char v3; // di
  char v4; // dl
  unsigned int v5; // eax
  const struct _GUID *v6; // r8
  const struct _GUID *v7; // r9
  char v8; // dl
  __int64 v9; // [rsp+40h] [rbp-28h]
  char v10; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0;
  if ( CRapidHpdInfo::s_pRapidHpdInfo )
  {
    v2 = ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64)
       - CRapidHpdInfo::s_pRapidHpdInfo->Data1;
    if ( v2 >= CRapidHpdInfo::s_timeoutMs )
    {
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v10);
      v3 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v4 = 0;
      }
      if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          7u,
          0xEu,
          (GUID *)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids,
          v2,
          *(_DWORD *)&CRapidHpdInfo::s_pRapidHpdInfo[1].Data2);
      }
      v5 = CMonitorTopology::CompareToCurrent(*(CMonitorTopology **)CRapidHpdInfo::s_pRapidHpdInfo[2].Data4, 0);
      v7 = (const struct _GUID *)v5;
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v8 = 0;
        }
        LOBYTE(v6) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v9) = v5;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            (char)v6,
            gFullLog,
            4u,
            7u,
            0x10u,
            (GUID *)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids,
            v9);
        }
        DesktopRecalc::OnRapidHpdComparisonFailed(
          *(DesktopRecalc **)CRapidHpdInfo::s_pRapidHpdInfo[2].Data4,
          (struct CMonitorTopology *)CRapidHpdInfo::s_pRapidHpdInfo[1].Data4,
          v6,
          v7);
        v1 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v3 = 0;
        }
        if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v3,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids,
            4u,
            7u,
            0xFu,
            (LPGUID)&WPP_cdd13d021a4138299c50903c2e0608fa_Traceguids);
        }
      }
      CRapidHpdInfo::Delete(v1);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v10);
    }
  }
}
