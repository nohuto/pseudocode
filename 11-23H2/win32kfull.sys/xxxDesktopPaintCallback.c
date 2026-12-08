/*
 * XREFs of xxxDesktopPaintCallback
 * Callers:
 *     NtUserPaintMonitor
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     FillRect
 *     GetMonitorWorkRect
 *     GetStyleWindow
 */

_BOOL8 __fastcall xxxDesktopPaintCallback(__int64 a1, HDC a2, const RECT *a3, __int64 a4)
{
  int v5; // ebx
  __int64 StyleWindow; // rdi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  _BOOL8 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v24; // rax
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  struct tagRECT v40; // [rsp+20h] [rbp-28h] BYREF
  __m128i v41; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  StyleWindow = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    a2 = *(HDC *)(a4 + 8);
  }
  v40 = (struct tagRECT)*GetMonitorWorkRect(&v41, a1);
  if ( a2 )
  {
    GreLockVisRgnShared(*(_QWORD *)(gpDispInfo + 40LL));
    v8 = LookupDC((__int64)a2, 0LL);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      if ( v9 && (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) == 0x29D && *(PVOID *)(v9 + 24) == grpdeskLogon )
      {
        v5 = 1;
      }
      if ( (*(_DWORD *)(v8 + 64) & 0x4000) != 0 )
      {
        StyleWindow = GetStyleWindow(v9, 2848);
      }
    }
    GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    if ( StyleWindow )
    {
      v24 = *(_QWORD *)(StyleWindow + 40);
      v25 = *(_DWORD *)(v24 + 88);
      v26 = -*(_DWORD *)(v24 + 92);
      v40.bottom -= *(_DWORD *)(v24 + 92);
      v27 = -v25;
      v40.left += v27;
      v40.right += v27;
      v40.top += v26;
    }
  }
  if ( *(_DWORD *)(gpsi + 2164LL) || v5 )
  {
    EnterRenderBlock();
    UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
    EnterSharedCrit(v15, v14);
    EnterSharedRenderCrit();
    v16 = FillRect(a2, a3, ghbrBlack) != 0;
    LeaveRenderBlock(v18, v17);
    LeaveRenderCrit();
    UserSessionSwitchLeaveCrit(v20, v19, v21, v22);
    EnterCrit(1LL, 0LL);
    if ( v5 )
    {
      return v16;
    }
  }
  else if ( gbDesktopLocked )
  {
    LODWORD(v16) = 0;
  }
  else
  {
    EnterRenderBlock();
    UserSessionSwitchLeaveCrit(v29, v28, v30, v31);
    EnterSharedCrit(v33, v32);
    EnterSharedRenderCrit();
    v16 = FillRect(a2, a3, *(HBRUSH *)(gpsi + 4704LL)) != 0;
    LeaveRenderBlock(v35, v34);
    LeaveRenderCrit();
    UserSessionSwitchLeaveCrit(v37, v36, v38, v39);
    EnterCrit(1LL, 0LL);
  }
  if ( *(_DWORD *)(gpsi + 2164LL) && !_GetShellWindow(*(struct tagDESKTOP **)(gptiCurrent + 464LL)) )
  {
    PaintWatermark((__int64)a2, &v40);
  }
  return v16;
}
