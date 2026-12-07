/*
 * XREFs of _anonymous_namespace_::GetArrangedOptions
 * Callers:
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall anonymous_namespace_::GetArrangedOptions(
        struct tagWND *a1,
        struct tagRECT *a2,
        CMonitorTopology::MonitorData *this)
{
  struct tagRECT v5; // xmm6
  __int64 v6; // r9
  unsigned int v7; // edi
  char v8; // bl
  char v9; // dl
  char v10; // r8
  char v11; // dl
  char v12; // r8
  char v13; // dl
  char v14; // r8
  char v15; // dl
  struct tagRECT v17; // [rsp+40h] [rbp-48h] BYREF
  struct tagRECT v18; // [rsp+50h] [rbp-38h] BYREF

  v5 = *WindowMargins::ReduceRect(&v18, a2, a1, (const struct tagRECT *)*((unsigned __int16 *)this + 20));
  v18 = v5;
  CMonitorTopology::MonitorData::LogicalWorkArea(this, &v17, (const struct tagWND *)a2);
  v7 = 0;
  v8 = 1;
  if ( _mm_cvtsi128_si32((__m128i)v5) == v17.left )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v10 = 0;
    }
    if ( v9 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        v6,
        5u,
        4u,
        0x1Du,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    v7 = 2;
  }
  if ( v18.right == v17.right )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v6,
        5u,
        4u,
        0x1Eu,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    v7 |= 8u;
  }
  if ( v18.top == v17.top )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v6,
        5u,
        4u,
        0x1Fu,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    v7 |= 4u;
  }
  if ( v18.bottom == v17.bottom )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v15 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v8,
        v6,
        5u,
        4u,
        0x20u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    v7 |= 0x10u;
  }
  return v7;
}
