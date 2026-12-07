/*
 * XREFs of ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     UpdateMonitorForWindowAndChildren
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     xxxNotifyMonitorChanged
 */

void __fastcall xxxProcessPreemptiveDpiChange(struct tagWND *this, struct tagCVR *a2)
{
  __int64 v4; // r8
  unsigned int v5; // r9d
  char v6; // si
  LONG v7; // edx
  LONG v8; // ecx
  __int64 *v9; // r12
  unsigned __int16 WindowDpiLastNotify; // r10
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rax
  char v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp-69h]
  __int64 v19; // [rsp+48h] [rbp-61h]
  __int64 v20; // [rsp+50h] [rbp-59h]
  __int64 v21; // [rsp+58h] [rbp-51h]
  __int64 v22; // [rsp+60h] [rbp-49h]
  __int64 v23; // [rsp+68h] [rbp-41h]
  struct tagBWL *v24; // [rsp+98h] [rbp-11h] BYREF
  RECT rcSrc1; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v26; // [rsp+B0h] [rbp+7h]

  if ( (*((_DWORD *)a2 + 8) & 0x80000) == 0 )
  {
    return;
  }
  if ( (*((_DWORD *)a2 + 39) & 0x20) == 0 )
  {
    return;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 288LL) & 0xF) != 2 )
  {
    return;
  }
  if ( (*((_DWORD *)this + 80) & 0x100000) == 0 )
  {
    return;
  }
  if ( !IsTopLevelWindow((__int64)this) )
  {
    return;
  }
  v6 = 1;
  if ( (*(_BYTE *)(v4 + 31) & 1) != 0 )
  {
    return;
  }
  v7 = *((_DWORD *)a2 + 5);
  rcSrc1.left = *((_DWORD *)a2 + 4);
  rcSrc1.right = *((_DWORD *)a2 + 6) + rcSrc1.left;
  v8 = v7 + *((_DWORD *)a2 + 7);
  rcSrc1.top = v7;
  rcSrc1.bottom = v8;
  v9 = (__int64 *)MonitorFromRect(&rcSrc1, 0, v5);
  WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)this);
  if ( !v9 || *(_WORD *)(v9[5] + 60) == WindowDpiLastNotify )
  {
    return;
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qdddddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0xEu,
      0xAu,
      (GUID *)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
      *(_QWORD *)this,
      WindowDpiLastNotify,
      *(unsigned __int16 *)(v9[5] + 60),
      rcSrc1.left,
      rcSrc1.top,
      rcSrc1.right,
      rcSrc1.bottom,
      rcSrc1.right - rcSrc1.left,
      rcSrc1.bottom - rcSrc1.top);
  }
  v24 = 0LL;
  if ( !(unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)this, v9, &v24, 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        2u,
        0xEu,
        0xBu,
        (GUID *)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
        *(_QWORD *)this,
        v9);
    }
    return;
  }
  v26 = *(_OWORD *)(*((_QWORD *)this + 5) + 88LL);
  xxxNotifyMonitorChanged(this, &rcSrc1, v24, 0);
  v13 = *((_QWORD *)this + 5);
  v14 = *(_QWORD *)(v13 + 88) - *(_QWORD *)&rcSrc1.left;
  if ( !v14 )
  {
    v14 = *(_QWORD *)(v13 + 96) - *(_QWORD *)&rcSrc1.right;
  }
  if ( !v14 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v12,
        4u,
        0xEu,
        0xCu,
        (LPGUID)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids);
    }
LABEL_54:
    *((_DWORD *)a2 + 8) |= 0x403u;
    return;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v23) = *(_DWORD *)(v13 + 100) - *(_DWORD *)(v13 + 92);
    LODWORD(v22) = *(_DWORD *)(v13 + 96) - *(_DWORD *)(v13 + 88);
    LODWORD(v21) = *(_DWORD *)(v13 + 100);
    LODWORD(v20) = *(_DWORD *)(v13 + 96);
    LODWORD(v19) = *(_DWORD *)(v13 + 92);
    LODWORD(v18) = *(_DWORD *)(v13 + 88);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      3u,
      0xEu,
      0xDu,
      (GUID *)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23);
  }
  v16 = *((_QWORD *)this + 5);
  v17 = *(_QWORD *)(v16 + 88) - v26;
  if ( !v17 )
  {
    v17 = *(_QWORD *)(v16 + 96) - *((_QWORD *)&v26 + 1);
  }
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v12,
        3u,
        0xEu,
        0xEu,
        (LPGUID)&WPP_ced9db26d4f8379a5445a6627e1760f8_Traceguids);
    }
    goto LABEL_54;
  }
}
