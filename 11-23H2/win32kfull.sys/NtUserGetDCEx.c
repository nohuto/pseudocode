/*
 * XREFs of NtUserGetDCEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

HDC NtUserGetDCEx(HWND WindowHandle, HRGN hrgnClip, ULONG flags)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  HWND v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  HDC DCEx; // rdi
  __int64 v13; // rcx
  int v14; // ecx

  EnterSharedCrit(WindowHandle, hrgnClip);
  if ( hrgnClip && !(unsigned int)GreIsValidRegion((__int64)hrgnClip)
    || hrgnClip == (HRGN)ghrgnGDC
    || (flags & 0xFFDAF800) != 0 )
  {
    v14 = 87;
    goto LABEL_23;
  }
  if ( !WindowHandle )
  {
    v8 = *(HWND *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 24LL);
    if ( (*((_DWORD *)PtiCurrentShared() + 124) & 0x20000000) == 0
      || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 54) + 768LL) + 24LL) & 1) == 0 )
    {
      goto LABEL_6;
    }
    v13 = v8 ? *(_QWORD *)v8 : 0LL;
    if ( ValidateHwnd(v13) )
    {
      goto LABEL_6;
    }
    v14 = 5;
LABEL_23:
    DCEx = 0LL;
    UserSetLastError(v14);
    goto LABEL_9;
  }
  v8 = (HWND)ValidateHwnd((__int64)WindowHandle);
  if ( !v8 )
  {
    DCEx = 0LL;
    goto LABEL_9;
  }
LABEL_6:
  DCEx = 0LL;
  if ( !hrgnClip || (unsigned int)GreLockRegion((__int64)hrgnClip) )
  {
    DCEx = _GetDCEx(v8, hrgnClip, flags);
    if ( hrgnClip )
    {
      GreUnlockRegion((__int64)hrgnClip);
    }
  }
LABEL_9:
  UserSessionSwitchLeaveCrit(v7, v6, v9, v10);
  return DCEx;
}
