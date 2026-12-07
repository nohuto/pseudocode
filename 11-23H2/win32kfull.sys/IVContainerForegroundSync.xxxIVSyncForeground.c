/*
 * XREFs of ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall IVContainerForegroundSync::xxxIVSyncForeground(
        IVContainerForegroundSync *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  char v5; // dl
  __int64 v6; // rsi
  const struct tagWND *v7; // rdi
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      a4,
      4u,
      2u,
      0x6Au,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  v6 = *(_QWORD *)IVContainerForegroundSync::windowToForeground;
  if ( *(_QWORD *)IVContainerForegroundSync::windowToForeground )
  {
    v7 = (const struct tagWND *)ValidateHwnd(*(__int64 *)IVContainerForegroundSync::windowToForeground);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v8,
        4u,
        2u,
        0x6Cu,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        v6);
    }
  }
  else
  {
    v7 = *(const struct tagWND **)(grpdeskRitInput + 296LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        a4,
        4u,
        2u,
        0x6Bu,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        *(_QWORD *)v7);
    }
  }
  if ( v7 )
  {
    v12 = 0LL;
    v13 = 0LL;
    ThreadLock((__int64)v7, (__int64)&v12);
    xxxSetForegroundWindowWithOptions(v7, 0x1Fu, 128, 0);
    ThreadUnlock1(v10, v9, v11);
  }
}
