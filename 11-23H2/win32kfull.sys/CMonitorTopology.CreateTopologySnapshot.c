/*
 * XREFs of ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 * Callers:
 *     ?UpdateCurrent@CTopologyManager@@SAXXZ
 * Callees:
 *     ?GetMonitorId@CMonitorTopology@@CAXPEAUtagMONITOR@@PEAUMonitorId@1@@Z
 *     AreHashesEqual
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dqddddddddd
 */

struct CMonitorTopology *CMonitorTopology::CreateTopologySnapshot(void)
{
  char v0; // bl
  _DWORD *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  _DWORD *v5; // rdi
  unsigned int v6; // r9d
  int v7; // r8d
  char v8; // dl
  _DWORD *v9; // r14
  unsigned int v10; // ebp
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r9
  char v14; // dl
  __int64 v15; // r15
  char *v17; // r12
  int v18; // [rsp+20h] [rbp-D8h]
  int v19; // [rsp+28h] [rbp-D0h]
  int v20; // [rsp+30h] [rbp-C8h]
  int v21; // [rsp+38h] [rbp-C0h]
  _DWORD *v22; // [rsp+A0h] [rbp-58h]

  v0 = 1;
  if ( (unsigned int)(*(_DWORD *)*gpDispInfo - 1) > 0xFFFD )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 306);
  }
  v1 = (_DWORD *)Win32AllocPoolZInit((unsigned int)(72 * (*(_DWORD *)*gpDispInfo - 1) + 88), 1919775573LL);
  v22 = v1;
  v5 = v1;
  if ( v1 )
  {
    *v1 = 1;
    v6 = dword_1C035F1A8 + 100 * (*(_DWORD *)SGDGetUserSessionState(v3, v2, v4) - dword_1C035F1A8 / 0x64u);
    v7 = dword_1C035F1A8 + 1;
    v5[1] = v6;
    dword_1C035F1A8 = v7;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        7u,
        0x10u,
        (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
        v6);
    }
    v9 = v5 + 4;
    v10 = 0;
    v5[2] = *(_DWORD *)*gpDispInfo;
    v11 = *(_QWORD *)(gpDispInfo + 104LL);
    while ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 40);
      if ( (*(_DWORD *)(v12 + 24) & 1) != 0 )
      {
        *(_OWORD *)(v9 + 2) = *(_OWORD *)(v12 + 28);
        *(_OWORD *)(v9 + 6) = *(_OWORD *)(*(_QWORD *)(v11 + 40) + 44LL);
        *((_WORD *)v9 + 20) = *(_WORD *)(*(_QWORD *)(v11 + 40) + 60LL);
        v9[17] = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(gpDispInfo + 104LL) + 40LL) + 62LL);
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(gpDispInfo + 104LL) + 40LL) + 62LL) != *(_WORD *)(*(_QWORD *)(v11 + 40)
                                                                                                + 62LL) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 358);
        }
        if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(gpDispInfo + 104LL) + 40LL) + 62LL) > *(_WORD *)(*(_QWORD *)(v11 + 40)
                                                                                               + 60LL) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 360);
        }
        if ( (unsigned int)HdevFromMonitor(v11) != -1 )
        {
          *(_QWORD *)v9 = *(_QWORD *)v11;
        }
        CMonitorTopology::GetMonitorId((struct tagMONITOR *)v11, (struct CMonitorTopology::MonitorId *)(v9 + 11));
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dqddddddddd(
            WPP_GLOBAL_Control->Logger,
            v14,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v13,
            v18,
            v19,
            v20,
            v21);
        }
        v15 = v10;
        if ( BYTE1(v5[18 * v10 + 20]) && v10 )
        {
          v17 = (char *)(v5 + 15);
          do
          {
            if ( AreHashesEqual(v17, &v5[18 * v10 + 15]) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 392);
            }
            v17 += 72;
            --v15;
          }
          while ( v15 );
          v5 = v22;
        }
        ++v10;
      }
      v11 = *(_QWORD *)(v11 + 56);
      v9 += 18;
    }
    if ( v5[2] != v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 399);
    }
    if ( !v5[2] )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 400);
    }
    return (struct CMonitorTopology *)v5;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v0 = 0;
    }
    if ( v0 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v0,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        2u,
        7u,
        0xFu,
        (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
        *(_DWORD *)*gpDispInfo);
    }
    return 0LL;
  }
}
