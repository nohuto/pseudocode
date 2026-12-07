/*
 * XREFs of ?GetMonitorId@CMonitorTopology@@CAXPEAUtagMONITOR@@PEAUMonitorId@1@@Z
 * Callers:
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 * Callees:
 *     GreGetMonitorHash
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall CMonitorTopology::GetMonitorId(struct tagMONITOR *a1, struct CMonitorTopology::MonitorId *a2)
{
  __int64 v3; // r14
  char v4; // bl
  char v5; // dl
  char v6; // r8
  int MonitorHash; // esi
  __int64 v8; // rax
  _DWORD *v9; // rbp
  char v10; // dl
  char v11; // r8
  char v12; // dl
  char v13[8]; // [rsp+40h] [rbp-68h]
  __int64 v14; // [rsp+48h] [rbp-60h]
  unsigned int v15; // [rsp+B0h] [rbp+8h] BYREF
  int v16; // [rsp+B8h] [rbp+10h]

  *(_OWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  v3 = *((_QWORD *)a1 + 10);
  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      (int)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
      5u,
      7u,
      0xAu,
      (LPGUID)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
      v3);
  }
  v15 = 1;
  MonitorHash = GreGetMonitorHash(v3, (__int64)&v15, (__int64)a2);
  if ( MonitorHash == -1073741789 )
  {
    v8 = v15;
    if ( v15 <= 1 )
    {
      v16 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 193);
      v8 = v15;
    }
    v9 = (_DWORD *)Win32AllocPoolZInit(20 * v8, 1919775573LL);
    if ( !v9 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v12 = 0;
      }
      if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v15;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v12,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          2u,
          7u,
          0xCu,
          (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
          *(_QWORD *)v13);
      }
      goto LABEL_13;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        gFullLog,
        5u,
        7u,
        0xBu,
        (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
        v3,
        v15);
    }
    MonitorHash = GreGetMonitorHash(v3, (__int64)&v15, (__int64)v9);
    if ( MonitorHash >= 0 )
    {
      *(_OWORD *)a2 = *(_OWORD *)v9;
      *((_DWORD *)a2 + 4) = v9[4];
      *((_BYTE *)a2 + 20) = 1;
    }
    Win32FreePool(v9);
  }
  if ( MonitorHash >= 0 )
  {
    *((_BYTE *)a2 + 21) = 1;
    return;
  }
LABEL_13:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v15;
    *(_DWORD *)v13 = MonitorHash;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      3u,
      7u,
      0xDu,
      (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
      *(_QWORD *)v13,
      v14);
  }
}
