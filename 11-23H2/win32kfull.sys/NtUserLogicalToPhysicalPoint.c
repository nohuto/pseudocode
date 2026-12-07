/*
 * XREFs of NtUserLogicalToPhysicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     UserSetLastError
 */

BOOL NtUserLogicalToPhysicalPoint(HWND WindowHandle, LPPOINT lpPoint)
{
  BOOL v4; // edi
  _BYTE *v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagPOINT *v10; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  bool v12; // r14
  struct tagPOINT v14; // [rsp+90h] [rbp+18h] BYREF
  struct tagPOINT v15; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v14 = 0LL;
  EnterSharedCrit(WindowHandle, lpPoint);
  v7 = ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
    v10 = lpPoint;
    if ( (unsigned __int64)lpPoint >= MmUserProbeAddress )
    {
      v10 = (struct tagPOINT *)MmUserProbeAddress;
    }
    v14 = *v10;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v7, CurrentThreadDpiAwarenessContext) )
    {
      v15 = 0LL;
      TransformPointBetweenCoordinateSpaces((__int64)&v15, (__int64)&v14, v7, 0LL);
      v12 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v7 + 40) + 88LL), v15);
    }
    else
    {
      v12 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v7 + 40) + 88LL), v14);
      TransformPointBetweenCoordinateSpaces((__int64)&v14, (__int64)&v14, 0LL, v7);
    }
    if ( v12 )
    {
      v6 = MmUserProbeAddress;
      v5 = lpPoint;
      if ( (unsigned __int64)lpPoint >= MmUserProbeAddress )
      {
        v5 = (_BYTE *)MmUserProbeAddress;
      }
      *v5 = *v5;
      v5[7] = v5[7];
      *lpPoint = v14;
      v4 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  return v4;
}
