/*
 * XREFs of NtUserInvalidateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     xxxRedrawWindow
 */

BOOL NtUserInvalidateRect(HWND WindowHandle, const RECT *Rect, BOOL Erase)
{
  PERESOURCE *v5; // rax
  __int64 v6; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // r15
  __int64 CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct tagWND *v16; // r14
  int v17; // esi
  int *p_left; // rsi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v25; // [rsp+24h] [rbp-84h]
  __int128 v27; // [rsp+50h] [rbp-58h] BYREF
  __int64 v28; // [rsp+60h] [rbp-48h]
  __int128 v29; // [rsp+68h] [rbp-40h] BYREF

  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  EnterCrit(0LL, 0LL);
  v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v5) )
  {
    v25 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v6 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v6 = *ThreadWin32Thread;
  }
  v10 = 0;
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    v25 = *(_DWORD *)(v6 + 1556);
    *(_DWORD *)(v6 + 1556) = 0;
    v10 = 1;
  }
  if ( WindowHandle )
  {
    v16 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v16 )
    {
      v17 = 0;
      goto LABEL_20;
    }
  }
  else
  {
    v16 = 0LL;
  }
  p_left = &Rect->left;
  if ( Rect )
  {
    if ( (unsigned __int64)Rect >= MmUserProbeAddress )
    {
      p_left = (int *)MmUserProbeAddress;
    }
    v29 = *(_OWORD *)p_left;
    p_left = (int *)&v29;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v16, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v29, (__int64)&v29, 0LL, (__int64)v16);
    }
  }
  ThreadLock((__int64)v16, (__int64)&v27);
  if ( v16 )
  {
    v20 = Erase ? 5 : 1;
  }
  else
  {
    p_left = 0LL;
    v20 = 66181;
  }
  v17 = xxxRedrawWindow(v16, p_left, 0LL, v20);
  ThreadUnlock1(v22, v21, v23);
LABEL_20:
  if ( v10 )
  {
    v13 = v25;
    *(_DWORD *)(v6 + 1556) = v25;
  }
  UserSessionSwitchLeaveCrit(v13, v12, v14, v15);
  return v17;
}
