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
  __int64 v5; // rdx
  __int64 v6; // rcx
  PERESOURCE *v7; // rax
  __int64 v8; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // r15
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct tagWND *v18; // r14
  int v19; // esi
  int *p_left; // rsi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v27; // [rsp+24h] [rbp-84h]
  __int128 v29; // [rsp+50h] [rbp-58h] BYREF
  __int64 v30; // [rsp+60h] [rbp-48h]
  __int128 v31; // [rsp+68h] [rbp-40h] BYREF

  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  EnterCrit(0LL, 0LL);
  v7 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v6, v5);
  if ( !ExIsResourceAcquiredSharedLite(*v7) )
  {
    v27 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v8 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v8 = *ThreadWin32Thread;
  }
  v12 = 0;
  CurrentProcess = PsGetCurrentProcess(v11, v10);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    v27 = *(_DWORD *)(v8 + 1556);
    *(_DWORD *)(v8 + 1556) = 0;
    v12 = 1;
  }
  if ( WindowHandle )
  {
    v18 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v18 )
    {
      v19 = 0;
      goto LABEL_20;
    }
  }
  else
  {
    v18 = 0LL;
  }
  p_left = &Rect->left;
  if ( Rect )
  {
    if ( (unsigned __int64)Rect >= MmUserProbeAddress )
    {
      p_left = (int *)MmUserProbeAddress;
    }
    v31 = *(_OWORD *)p_left;
    p_left = (int *)&v31;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v18, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v31, (__int64)&v31, 0LL, (__int64)v18);
    }
  }
  ThreadLock((__int64)v18, (__int64)&v29);
  if ( v18 )
  {
    v22 = Erase ? 5 : 1;
  }
  else
  {
    p_left = 0LL;
    v22 = 66181;
  }
  v19 = xxxRedrawWindow(v18, p_left, 0LL, v22);
  ThreadUnlock1(v24, v23, v25);
LABEL_20:
  if ( v12 )
  {
    v15 = v27;
    *(_DWORD *)(v8 + 1556) = v27;
  }
  UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
  return v19;
}
