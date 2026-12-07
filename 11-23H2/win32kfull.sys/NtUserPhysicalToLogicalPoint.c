/*
 * XREFs of NtUserPhysicalToLogicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     UserSetLastError
 */

BOOL NtUserPhysicalToLogicalPoint(HWND WindowHandle, LPPOINT Point)
{
  BOOL v4; // ebx
  _BYTE *v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r14
  struct tagPOINT *v10; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagPOINT v12; // rdi
  unsigned int v13; // eax
  char v14; // al
  struct tagPOINT v15; // rcx
  struct tagPOINT v17; // [rsp+80h] [rbp+18h] BYREF
  struct tagPOINT v18; // [rsp+88h] [rbp+20h]

  v4 = 0;
  v17 = 0LL;
  EnterSharedCrit(WindowHandle, Point);
  v9 = ValidateHwnd((__int64)WindowHandle);
  if ( v9 )
  {
    v10 = Point;
    if ( (unsigned __int64)Point >= MmUserProbeAddress )
    {
      v10 = (struct tagPOINT *)MmUserProbeAddress;
    }
    v18 = *v10;
    v17 = v18;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v12 = 0LL;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v9, CurrentThreadDpiAwarenessContext) )
    {
      v12 = v17;
    }
    TransformPointBetweenCoordinateSpaces((__int64)&v17, (__int64)&v17, v9, 0LL);
    if ( DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v9 + 40) + 88LL), v17) )
    {
      v13 = W32GetCurrentThreadDpiAwarenessContext();
      v14 = ShouldVirtualizeWindowRect(v9, v13);
      v15 = v17;
      if ( v14 )
      {
        v15 = v12;
      }
      v17 = v15;
      v6 = MmUserProbeAddress;
      v5 = Point;
      if ( (unsigned __int64)Point >= MmUserProbeAddress )
      {
        v5 = (_BYTE *)MmUserProbeAddress;
      }
      *v5 = *v5;
      v5[7] = v5[7];
      *Point = v17;
      v4 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
