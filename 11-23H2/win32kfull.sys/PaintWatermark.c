/*
 * XREFs of ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 * Callers:
 *     xxxDesktopPaintCallback
 * Callees:
 *     GetDPIServerInfo
 *     GreExtTextOutW
 *     GreGetTextExtentW
 *     GreSelectFontInternal
 *     GreSetBkMode
 *     GreSetTextColor
 *     GreTextInitialized
 */

void __fastcall PaintWatermark(__int64 a1, const struct tagRECT *a2)
{
  __int64 v4; // rdi
  __int64 DPIServerInfo; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebp
  int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  struct tagSIZE v21; // [rsp+70h] [rbp+18h] BYREF

  v21 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GreTextInitialized(a1) && *(_DWORD *)(gpsi + 2164LL) )
  {
    DPIServerInfo = GetDPIServerInfo();
    v6 = *(_QWORD *)(DPIServerInfo + 8);
    if ( v6 )
    {
      v4 = GreSelectFontInternal(a1, v6, 1);
    }
    EnterRenderBlock();
    UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
    EnterSharedCrit(v12, v11);
    EnterSharedRenderCrit();
    v13 = GreSetBkMode(a1, 1);
    v14 = GreSetTextColor(a1, 0xFFFFFF);
    if ( (unsigned int)GreGetTextExtentW(a1, gwszSafeModeStr, gSafeModeStrLen, &v21) )
    {
      GreExtTextOutW(a1, a2->left, a2->top, 0, 0LL, gwszSafeModeStr, gSafeModeStrLen);
      GreExtTextOutW(a1, a2->right - v21.cx, a2->top, 0, 0LL, gwszSafeModeStr, gSafeModeStrLen);
      GreExtTextOutW(
        a1,
        a2->right - v21.cx,
        a2->bottom - *(_DWORD *)(DPIServerInfo + 40),
        0,
        0LL,
        gwszSafeModeStr,
        gSafeModeStrLen);
      GreExtTextOutW(
        a1,
        a2->left,
        a2->bottom - *(_DWORD *)(DPIServerInfo + 40),
        0,
        0LL,
        gwszSafeModeStr,
        gSafeModeStrLen);
    }
    GreSetBkMode(a1, v13);
    GreSetTextColor(a1, v14);
    LeaveRenderBlock(v16, v15);
    LeaveRenderCrit();
    UserSessionSwitchLeaveCrit(v18, v17, v19, v20);
    EnterCrit(1LL, 0LL);
    if ( v4 )
    {
      GreSelectFontInternal(a1, v4, 1);
    }
  }
}
