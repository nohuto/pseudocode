/*
 * XREFs of NtUserGetTitleBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     __security_check_cookie
 *     UserSetLastError
 */

BOOL NtUserGetTitleBarInfo(HWND WindowHandle, PTITLEBARINFO pti)
{
  BOOL v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWND *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  _BYTE *v11; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int128 v17; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+50h] [rbp-58h]
  tagTITLEBARINFO v19; // [rsp+68h] [rbp-40h] BYREF

  memset(&v19, 0, sizeof(v19));
  v17 = 0LL;
  v18 = 0LL;
  v4 = 1;
  EnterCrit(0LL, 1LL);
  v7 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
    *(_QWORD *)&v17 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v17;
    *((_QWORD *)&v17 + 1) = v7;
    HMLockObject((__int64)v7);
    if ( PsGetCurrentProcessWow64Process() )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = 3LL;
    }
    if ( (v10 & (unsigned __int64)pti) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = pti;
    if ( (unsigned __int64)pti >= MmUserProbeAddress )
    {
      v11 = (_BYTE *)MmUserProbeAddress;
    }
    *v11 = *v11;
    v11[43] = v11[43];
    v19.cbSize = pti->cbSize;
    if ( v19.cbSize == 44 )
    {
      memset(v19.rgstate, 0, sizeof(v19.rgstate));
      xxxCommonGetTitleBarInfo(v7, &v19);
    }
    else
    {
      UserSetLastError(87);
      v4 = 0;
    }
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v7, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v19.rcTitleBar, (__int64)&v19.rcTitleBar, 0LL, (__int64)v7);
    }
    if ( v4 )
    {
      *pti = v19;
    }
    ThreadUnlock1(v14, v13, v15);
  }
  else
  {
    v4 = 0;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  return v4;
}
