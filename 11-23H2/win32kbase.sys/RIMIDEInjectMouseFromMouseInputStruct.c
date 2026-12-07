/*
 * XREFs of RIMIDEInjectMouseFromMouseInputStruct
 * Callers:
 *     NtUserInjectMouseInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEBuildButtonFlagsFromRawButtonsAndMouseInputStruct
 *     RIMIDEBuildRawButtonsFromMouseInputStruct
 *     RIMIDEInjectMouseInput
 *     RIMIDEValidateMouseInputStruct
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDEInjectMouseFromMouseInputStruct(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  unsigned int v6; // ebp
  char *v7; // rsi
  __int16 *v8; // r14
  __int64 v9; // xmm1_8
  unsigned int v10; // edi
  int v11; // ebx
  __int16 v12; // dx
  __int16 v13; // cx
  int v14; // eax
  __int16 v15; // ax
  int v16; // eax
  int v17; // ebx
  char v18; // dl
  char v20; // dl
  __int64 v21; // [rsp+50h] [rbp-1D8h]
  _OWORD v23[24]; // [rsp+60h] [rbp-1C8h] BYREF

  v4 = a2;
  memset(v23, 0, sizeof(v23));
  if ( a3 > 0x10 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1531);
  }
  InputTraceLogging::RIM::InjectInput((a1 + 72) & -(__int64)(a1 != 0), 3LL, a3);
  v6 = 0;
  if ( a3 )
  {
    v7 = (char *)v23 + 2;
    v8 = (__int16 *)(v4 + 8);
    while ( 1 )
    {
      if ( v6 )
      {
        v9 = *((_QWORD *)v23 + 3 * v6 - 1);
        *(_OWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x354) = *(_OWORD *)((char *)&v23[-1] + 24 * v6 - 8);
        *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x364) = v9;
      }
      v21 = v4 + 32LL * v6;
      if ( !(unsigned int)RIMIDEValidateMouseInputStruct(v21) )
      {
        break;
      }
      v10 = *((_DWORD *)v8 + 1);
      v11 = *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x35C);
      *((_WORD *)v7 - 1) = -2;
      v12 = (v10 >> 15) & 1 | 8;
      if ( (v10 & 0x2000) == 0 )
      {
        v12 = (v10 >> 15) & 1;
      }
      v13 = v12 | 2;
      if ( (v10 & 0x4000) == 0 )
      {
        v13 = v12;
      }
      *(_WORD *)v7 = v13;
      v14 = RIMIDEBuildRawButtonsFromMouseInputStruct(v11, v21);
      *(_DWORD *)(v7 + 6) = v14;
      *((_WORD *)v7 + 1) = RIMIDEBuildButtonFlagsFromRawButtonsAndMouseInputStruct(v11, v14, v21);
      v15 = 0;
      if ( (v10 & 0x1800) != 0 )
      {
        v15 = *v8;
      }
      v4 = a2;
      ++v6;
      *((_WORD *)v7 + 2) = v15;
      *(_DWORD *)(v7 + 10) = *((_DWORD *)v8 - 2);
      *(_DWORD *)(v7 + 14) = *((_DWORD *)v8 - 1);
      v16 = *((_DWORD *)v8 + 2);
      v8 += 16;
      *(_DWORD *)(v7 + 18) = v16;
      v7 += 24;
      if ( v6 >= a3 )
      {
        goto LABEL_15;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x22u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    return (unsigned int)-1073741811;
  }
  else
  {
LABEL_15:
    v17 = RIMIDEInjectMouseInput(a1, v23, a3);
    if ( v17 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v18 = 0;
      }
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x23u,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
          v17);
      }
    }
  }
  return (unsigned int)v17;
}
