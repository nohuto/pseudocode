/*
 * XREFs of _anonymous_namespace_::CheckCanonicalForegroundAccess
 * Callers:
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     IsForegroundLocked
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::CheckCanonicalForegroundAccess(char a1)
{
  const struct tagPROCESSINFO **v2; // r14
  __int64 v3; // r9
  char v4; // dl
  char v6; // di
  char v7; // si
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // dl
  char v10; // r8
  USHORT v11; // ax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // bl
  char v14; // r8
  USHORT v15; // ax
  char v16; // dl
  unsigned int ThreadId; // [rsp+40h] [rbp-18h]
  int v18; // [rsp+48h] [rbp-10h]

  v2 = (const struct tagPROCESSINFO **)((char *)PtiCurrentShared() + 432);
  if ( !(unsigned int)IsForegroundLocked() || *v2 == (const struct tagPROCESSINFO *)gppiInputProvider )
  {
    if ( (*(_DWORD *)(v3 + 496) & 0x2C) != 0 )
    {
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = *(_DWORD *)(v3 + 496) & 0x2C;
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v3);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          gFullLog,
          4u,
          2u,
          0x17u,
          (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          ThreadId,
          v18);
      }
      return 1;
    }
    if ( CanForceForeground(*v2) )
    {
      v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          2u,
          0x18u,
          (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          *((_DWORD *)*v2 + 14));
      }
      return 1;
    }
    if ( gptiForeground
      && *(_DWORD *)(gptiForeground + 640LL) <= 0x400u
      && (*(_DWORD *)(gptiForeground + 656LL) & 0x40) != 0 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v3,
          4u,
          2u,
          0x69u,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      }
      v8 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 1;
      }
      v11 = 25;
    }
    else
    {
      if ( (a1 & 4) == 0 )
      {
        v12 = WPP_GLOBAL_Control;
        v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v13 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0;
        }
        v15 = 27;
        goto LABEL_34;
      }
      v8 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 1;
      }
      v11 = 26;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v8->Logger,
      v9,
      v10,
      v3,
      4u,
      2u,
      v11,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    return 1;
  }
  v12 = WPP_GLOBAL_Control;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v13 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    return 0;
  }
  v15 = 22;
LABEL_34:
  WPP_RECORDER_AND_TRACE_SF_(
    v12->Logger,
    v13,
    v14,
    v3,
    4u,
    2u,
    v15,
    (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  return 0;
}
