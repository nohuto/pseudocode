/*
 * XREFs of RIMIDEInjectKeyboardFromKeybdInputStruct
 * Callers:
 *     NtUserInjectKeyboardInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEInjectKeyboardInput
 *     RIMIsRunningOnDesktop
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_i
 */

__int64 __fastcall RIMIDEInjectKeyboardFromKeybdInputStruct(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // r15d
  char *v7; // rbx
  int *v8; // rsi
  int v9; // r9d
  ULONG64 v10; // rcx
  __int64 v11; // r9
  bool v12; // zf
  char v13; // al
  unsigned int v14; // r9d
  int v15; // r10d
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // dx
  __int16 *v19; // r8
  __int16 v20; // dx
  __int16 v21; // ax
  __int16 v22; // ax
  ULONG64 v23; // rcx
  int v24; // esi
  char v26; // dl
  char v27; // dl
  char v28; // dl
  char v29; // dl
  __int16 v30; // ax
  char v31; // dl
  char v32; // dl
  int v33; // [rsp+28h] [rbp-140h]
  int v34; // [rsp+50h] [rbp-118h]
  _QWORD v35[24]; // [rsp+60h] [rbp-108h] BYREF

  memset(v35, 0, sizeof(v35));
  if ( a3 > 0x10 )
  {
    v34 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1462);
  }
  InputTraceLogging::RIM::InjectInput(-(__int64)(a1 != 0) & (a1 + 72), 2LL, a3);
  v6 = 0;
  if ( a3 )
  {
    v7 = (char *)v35 + 4;
    v8 = (int *)(a2 + 4);
    while ( 1 )
    {
      v9 = *v8;
      v10 = 0xFFFFF78000000320uLL;
      if ( (*v8 & 4) != 0 && (*((_WORD *)v8 - 2) || (v9 & 0xFFFF7FC9) != 0) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v26 = 0;
        }
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v26,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            2u,
            1u,
            0x1Cu,
            (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
            *v8);
        }
        goto LABEL_53;
      }
      if ( (v9 & 8) == 0 && *((_WORD *)v8 - 2) > 0xFEu )
      {
        break;
      }
      if ( v8[1] )
      {
        v10 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        if ( v8[1] > (unsigned int)v10 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v27 = 0;
          }
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v27,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              2u,
              1u,
              0x1Eu,
              (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
              v8[1],
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
              v34);
          }
          goto LABEL_53;
        }
      }
      v11 = *(_QWORD *)(v8 + 3);
      if ( v11 && (*v8 & 0x8000) == 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v28 = 0;
        }
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_i(
            WPP_GLOBAL_Control->Logger,
            v28,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v11,
            2u,
            v33,
            0x1Fu,
            (LPGUID)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
        }
        goto LABEL_53;
      }
      if ( *(_DWORD *)(a1 + 472) || (v12 = !RIMIsRunningOnDesktop(v10), v13 = 0, v12) )
      {
        v13 = 1;
      }
      v14 = *v8;
      v15 = *v8 & 0x8000;
      if ( !v15 || (v12 = v13 == 0, v16 = -3, v12) )
      {
        v16 = -2;
      }
      *((_WORD *)v7 - 2) = v16;
      v17 = 8 * (v14 & 0x10);
      if ( (v14 & 4) != 0 )
      {
        v19 = (__int16 *)(v8 - 1);
        v18 = v17 | 0x20;
      }
      else
      {
        v18 = 8 * (v14 & 0x10);
        v19 = (__int16 *)(v8 - 1);
        if ( *((_WORD *)v8 - 2) && (v14 & 8) == 0 )
        {
          v18 = v17 | 0x40;
        }
      }
      v20 = (2 * (v14 & 1)) | (v14 >> 1) & 1 | v18;
      if ( v15 )
      {
        v30 = *((_WORD *)v8 + 6);
        if ( v30 == 256 )
        {
          v20 |= 0x100u;
        }
        else if ( v30 == 512 )
        {
          v20 |= 0x200u;
        }
      }
      *(_WORD *)v7 = v20;
      if ( (v20 & 0x40) != 0 )
      {
        v21 = *v19;
      }
      else
      {
        v21 = *((_WORD *)v8 - 1);
      }
      *((_WORD *)v7 - 1) = v21;
      if ( (v14 & 0x20) != 0 )
      {
        v22 = *((_WORD *)v8 + 7);
      }
      else
      {
        v22 = 0;
      }
      *((_WORD *)v7 + 1) = v22;
      LODWORD(v23) = v8[1];
      if ( !(_DWORD)v23 )
      {
        v23 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      }
      *((_DWORD *)v7 + 1) = v23;
      ++v6;
      v7 += 12;
      v8 += 6;
      if ( v6 >= a3 )
      {
        goto LABEL_26;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v31 = 0;
    }
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v31,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x1Du,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
        *((unsigned __int16 *)v8 - 2));
    }
LABEL_53:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v29 = 0;
    }
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x20u,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
    }
    return (unsigned int)-1073741811;
  }
  else
  {
LABEL_26:
    v24 = RIMIDEInjectKeyboardInput(a1, v35, a3);
    if ( v24 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v32 = 0;
      }
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v32,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x21u,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
          v24);
      }
    }
  }
  return (unsigned int)v24;
}
