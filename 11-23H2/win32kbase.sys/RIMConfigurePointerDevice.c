/*
 * XREFs of RIMConfigurePointerDevice
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     RIMDeliverConfigRequest
 *     RIMFindConfigDeviceForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

__int16 __fastcall RIMConfigurePointerDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  int v7; // ebx
  char v8; // dl
  int v9; // ebp
  char v10; // dl
  const char *v11; // rax
  struct RIMDEV *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-58h]
  struct RIMDEV *v15; // [rsp+90h] [rbp+18h] BYREF

  v15 = 0LL;
  LOWORD(v4) = *(_WORD *)(a3 + 40) - 4;
  if ( (unsigned __int16)v4 <= 1u )
  {
    v7 = 3;
    if ( (*(_DWORD *)(a2 + 184) & 0x80u) == 0 )
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x46u,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
      }
    }
    v9 = RIMFindConfigDeviceForInput(a1, a3, a2, (__int64 *)&v15);
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = "found config device";
      if ( !v9 )
      {
        v11 = "NO config device found";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        v14,
        1u,
        0x47u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        v11);
    }
    if ( !v9
      || ((v12 = v15, *(_WORD *)(a3 + 40) != 4)
        ? (*((_DWORD *)v15 + 46) |= 0x1000u)
        : (*((_DWORD *)v15 + 46) |= 0x800u, v7 = 2),
          LODWORD(v4) = RIMDeliverConfigRequest(v12, *((_QWORD *)v12 + 57), 0x52u, v7),
          *(_DWORD *)(*(_QWORD *)(a2 + 472) + 360LL) &= ~0x1000u,
          (int)v4 < 0) )
    {
      v4 = *(_QWORD *)(a2 + 472);
      *(_DWORD *)(v4 + 360) |= 0x1000u;
    }
  }
  return v4;
}
