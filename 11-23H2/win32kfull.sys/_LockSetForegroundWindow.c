/*
 * XREFs of ?_LockSetForegroundWindow@@YA_NI@Z
 * Callers:
 *     NtUserLockSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 */

// write access to const memory has been detected, the output may be wrong!
char __fastcall _LockSetForegroundWindow(__int64 a1)
{
  int v1; // esi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rbx
  bool v4; // bp
  char v5; // di
  char v6; // dl
  __int64 v7; // r9
  int v8; // esi
  char v9; // dl
  char v10; // dl
  int v12; // [rsp+20h] [rbp-58h]
  ULONG MessageFlags; // [rsp+28h] [rbp-50h]
  int v14; // [rsp+30h] [rbp-48h]
  int MessageGuid; // [rsp+38h] [rbp-40h]

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v4 = (unsigned int)IsImmersiveAppRestricted(v3) != 0;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( gppiLockSFW )
    {
      v7 = *(unsigned int *)(gppiLockSFW + 56LL);
    }
    else
    {
      v7 = 0LL;
    }
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v7,
      v12,
      MessageFlags,
      v14,
      MessageGuid);
  }
  v8 = v1 - 1;
  if ( v8 )
  {
    if ( v8 == 1 && v3 == gppiLockSFW )
    {
      gppiLockSFW = 0LL;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          66LL,
          4u,
          2u,
          0x42u,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      }
      return 1;
    }
  }
  else if ( !gppiLockSFW && !v4 && CanForceForeground((const struct tagPROCESSINFO *)v3) )
  {
    gppiLockSFW = v3;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        2u,
        0x41u,
        (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        *(_DWORD *)(v3 + 56));
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x43u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      *(_DWORD *)(v3 + 56));
  }
  UserSetLastError(5);
  return 0;
}
