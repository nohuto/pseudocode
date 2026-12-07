/*
 * XREFs of xxxSetWindowPlacement
 * Callers:
 *     NtUserSetWindowPlacement
 * Callees:
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     UpdateCheckpoint
 *     WPUpdateCheckPointSettings
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSetWindowPlacement(struct tagWND *a1, __int64 a2)
{
  struct tagMONITOR *v2; // rdi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v6; // r12d
  __int64 DesktopWindow; // rax
  __int64 v8; // rdx
  struct tagPOINT v9; // rcx
  BOOL v10; // r14d
  struct tagPOINT v11; // rax
  int v12; // r15d
  __int64 v13; // rax
  __int32 v14; // r13d
  __int64 v15; // rdx
  __int64 v16; // rcx
  RECT *updated; // rax
  RECT *v18; // r8
  unsigned int v19; // edx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // rcx
  int v23; // edi
  char v24; // al
  int v25; // edi
  struct tagPOINT v27; // [rsp+40h] [rbp-29h] BYREF
  struct tagPOINT v28; // [rsp+48h] [rbp-21h] BYREF
  __m128i v29; // [rsp+50h] [rbp-19h] BYREF
  __m128i v30; // [rsp+60h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+70h] [rbp+7h] BYREF

  v2 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  rcSrc1 = 0LL;
  v29 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v6 = (unsigned __int8)ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  rcSrc1 = *(RECT *)(a2 + 28);
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v8 == DesktopWindow )
  {
    v2 = (struct tagMONITOR *)MonitorFromRect(&rcSrc1, 1u, 0);
    v29 = *GetMonitorWorkRect(&v29, (__int64)v2);
  }
  v9 = *(struct tagPOINT *)(a2 + 12);
  v27 = v9;
  v10 = v9.x != -1 && v9.y != -1;
  v11 = *(struct tagPOINT *)(a2 + 20);
  v28 = v11;
  if ( v11.x == -1 || v11.y == -1 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 64;
  }
  v13 = GetDesktopWindow((__int64)a1);
  v14 = v29.m128i_i32[1];
  if ( v15 == v13 && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    v16 = GetMonitorRect(&v30, (__int64)v2)->m128i_i64[0];
    rcSrc1.bottom += v14 - HIDWORD(v16);
    rcSrc1.left += v29.m128i_i32[0] - v16;
    rcSrc1.right += v29.m128i_i32[0] - v16;
    rcSrc1.top += v14 - HIDWORD(v16);
    if ( v10 )
    {
      v27.x += v29.m128i_i32[0] - v16;
      v27.y += v14 - HIDWORD(v16);
    }
    CheckPlacementBounds(&rcSrc1, &v27, &v28, v2);
  }
  if ( v6 )
  {
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc1, (__int64)&rcSrc1, (__int64)a1, 0LL);
  }
  updated = UpdateCheckpoint(a1);
  v18 = updated;
  if ( updated )
  {
    v19 = updated[3].left & 0xFFFFFFDF;
    *updated = rcSrc1;
    *(struct tagPOINT *)&updated[2].left = v27;
    v20 = (32 * v10) | v19;
    updated[3].left = v20;
    v21 = v20 ^ (*(_DWORD *)(a2 + 4) ^ v20) & 1;
    updated[3].left = v21;
    *(struct tagPOINT *)&updated[2].right = v28;
    updated[3].left = v12 & 0xFFFFFFFD | v21 & 0xFFFFFFBD;
  }
  v22 = *((_QWORD *)a1 + 5);
  v23 = ((*(_DWORD *)(a2 + 4) & 4) << 12) | 0x14;
  v24 = *(_BYTE *)(v22 + 31);
  if ( (v24 & 0x20) != 0 )
  {
    if ( (!v18 || (v18[3].left & 1) != 0) && v10 )
    {
      if ( v6 )
      {
        TransformPointBetweenCoordinateSpaces((__int64)&v27, (__int64)&v27, (__int64)a1, 0LL);
      }
      xxxSetWindowPos(a1, 0LL, v27.x, v27.y, 0, 0, v23 | 1);
    }
  }
  else if ( (v24 & 1) != 0 )
  {
    if ( v18 )
    {
      if ( (*(_BYTE *)(v22 + 19) & 0x40) != 0 )
      {
        v18[3].left &= ~0x40u;
      }
      if ( (v18[3].left & 0x40) != 0 )
      {
        if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
        {
          v28.x += v29.m128i_i32[0];
          v28.y += v14;
        }
        if ( v6 )
        {
          TransformPointBetweenCoordinateSpaces((__int64)&v28, (__int64)&v28, (__int64)a1, 0LL);
        }
        xxxSetWindowPos(a1, 0LL, v28.x, v28.y, 0, 0, v23 | 1);
      }
    }
  }
  else
  {
    xxxSetWindowPos(a1, 0LL, rcSrc1.left, rcSrc1.top, rcSrc1.right - rcSrc1.left, rcSrc1.bottom - rcSrc1.top, v23);
  }
  if ( (*(_DWORD *)(a2 + 4) & 4) == 0 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == *(_QWORD *)(gptiCurrent + 440LL) )
  {
    v25 = 0;
    xxxShowWindowEx(a1, *(_WORD *)(a2 + 8), 0);
  }
  else
  {
    _ShowWindowAsync((struct tagTHREADINFO **)a1, 0, *(_DWORD *)(a2 + 8), *(unsigned int *)(a2 + 4));
    v25 = 1;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 && !v25 )
  {
    WPUpdateCheckPointSettings(a1, *(_DWORD *)(a2 + 4));
  }
  return 1LL;
}
