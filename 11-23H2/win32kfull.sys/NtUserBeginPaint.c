/*
 * XREFs of NtUserBeginPaint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     UserSetLastError
 *     xxxBeginPaint
 *     xxxEndPaint
 */

HDC NtUserBeginPaint(HWND WindowHandle, LPPAINTSTRUCT lpPaint)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  HWND v6; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  HDC v9; // rbx
  __int64 v10; // r8
  __int128 v12; // [rsp+38h] [rbp-90h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]
  _OWORD v14[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-28h]

  memset_0(v14, 0, 0x48uLL);
  v12 = 0LL;
  v13 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = (HWND)ValidateHwnd((__int64)WindowHandle);
  v9 = 0LL;
  if ( v6 )
  {
    *(_QWORD *)&v12 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v12;
    *((_QWORD *)&v12 + 1) = v6;
    HMLockObject((__int64)v6);
    v9 = (HDC)xxxBeginPaint(v6, (__int64)v14);
    HIDWORD(v15) = 0;
    if ( (unsigned __int64)lpPaint >= MmUserProbeAddress )
    {
      lpPaint = (LPPAINTSTRUCT)MmUserProbeAddress;
    }
    *(_OWORD *)&lpPaint->hdc = v14[0];
    *(_OWORD *)&lpPaint->rcPaint.top = v14[1];
    *(_OWORD *)&lpPaint->fIncUpdate = v14[2];
    *(_OWORD *)&lpPaint->rgbReserved[12] = v14[3];
    *(_QWORD *)&lpPaint->rgbReserved[28] = v15;
    ThreadUnlock1(MmUserProbeAddress, MmUserProbeAddress, v10);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v7, v8);
  return v9;
}
