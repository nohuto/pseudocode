/*
 * XREFs of RemoteDisableScreen
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     xxxRemoteStopScreenUpdates
 * Callees:
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxSwitchDesktop
 */

__int64 __fastcall RemoteDisableScreen(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _QWORD *v4; // rsi
  unsigned int v7; // ebx
  char v8; // dl
  void *v9; // rdi
  __int128 v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-38h]
  __int128 v13; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+68h] [rbp-20h]

  v4 = gspdeskDisconnect;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v7 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      14LL,
      4u,
      3u,
      0xEu,
      (LPGUID)&WPP_713a73a9a0bc322488e80543f5fb9642_Traceguids);
  }
  if ( v4 )
  {
    if ( (_QWORD *)a1 == v4 )
    {
      *a4 = 1;
    }
    else
    {
      v9 = (void *)v4[5];
      LockObjectAssignment(gspdeskShouldBeForeground, a1);
      *a4 = 1;
      PushW32ThreadLock((__int64)v9, &v13, UserDereferenceObject);
      if ( v9 )
      {
        ObfReferenceObject(v9);
      }
      PushW32ThreadLock((__int64)v4, &v11, UserDereferenceObject);
      ObfReferenceObject(v4);
      v7 = xxxSwitchDesktop((__int64)v9, (__int64)v4, 2, 0);
      PopAndFreeW32ThreadLock((__int64)&v11);
      PopAndFreeW32ThreadLock((__int64)&v13);
    }
  }
  return v7;
}
