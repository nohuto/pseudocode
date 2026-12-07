/*
 * XREFs of NtUserSetSystemContentRects
 * Callers:
 *     <none>
 * Callees:
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     CheckCapability
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall NtUserSetSystemContentRects(unsigned int a1, char *Src)
{
  __int64 v3; // r14
  int v4; // ebx
  char v5; // cl
  int v6; // ecx
  char v7; // cl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  char v12; // cl
  struct tagRECT v14[4]; // [rsp+70h] [rbp-68h] BYREF

  v3 = a1;
  v4 = 0;
  if ( CheckCapability(L"windowManagementSystem") < 0 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x70u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    v6 = 5;
    goto LABEL_39;
  }
  if ( (unsigned int)v3 > 4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9296);
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v7,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x71u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids,
        4,
        v3,
        0x20000);
    }
    goto LABEL_38;
  }
  if ( !(_DWORD)v3 || !Src )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0x72u,
        (GUID *)&WPP_a9f39ec931323428c3fb254cb6384520_Traceguids);
    }
    goto LABEL_38;
  }
  memset(v14, 0, sizeof(v14));
  v11 = 16 * v3;
  if ( 16 * v3 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v9, v8, v10) == 0 ? 3 : 0) & (unsigned __int8)Src) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)&Src[v11] > MmUserProbeAddress || &Src[v11] < Src )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  memmove(v14, Src, 16 * v3);
  if ( !CContentRects::SetContentRects(v3, v14) )
  {
LABEL_38:
    v6 = 87;
LABEL_39:
    UserSetLastError(v6);
    return v4;
  }
  return 1;
}
