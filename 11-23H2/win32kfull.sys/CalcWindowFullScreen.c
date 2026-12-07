/*
 * XREFs of CalcWindowFullScreen
 * Callers:
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     CalcWindowsFullScreen
 *     SetVisible
 *     xxxCreateWindowEx
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     __security_check_cookie
 *     GetMonitorRectForWindow
 *     PostShellHookMessagesEx
 *     UnionRect
 */

void __fastcall CalcWindowFullScreen(struct tagWND *a1)
{
  bool v2; // di
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  struct tagMONITOR *v6; // rax
  __int64 v7; // rdx
  RECT v8; // xmm0
  __int64 v9; // rdx
  unsigned int v10; // ecx
  int v11; // eax
  RECT rcSrc2; // [rsp+20h] [rbp-40h] BYREF
  RECT rcSrc1; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)a1 + 13);
  rcDst = 0LL;
  if ( !v3
    || (v4 = *((_QWORD *)a1 + 3)) == 0
    || (v5 = *(_QWORD *)(v4 + 8)) == 0
    || v3 != *(_QWORD *)(v5 + 24)
    || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) == 0 )
  {
    v11 = *((_DWORD *)a1 + 80);
    if ( (v11 & 0x400) == 0 )
    {
      return;
    }
    v10 = 54;
    *((_DWORD *)a1 + 80) = v11 & 0xFFFFFBFF;
    goto LABEL_22;
  }
  v6 = _MonitorFromWindowInternal(a1, 2u, 0);
  if ( v6 )
  {
    v7 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v7 + 30) & 0xC4) == 0xC4 )
    {
      v8 = *(RECT *)(v7 + 104);
    }
    else
    {
      v8 = *(RECT *)(v7 + 88);
    }
    rcSrc1 = v8;
    rcSrc2 = (RECT)*GetMonitorRectForWindow((__m128i *)&rcSrc2, (__int64)v6, a1);
    UnionRect(&rcDst, &rcSrc1, &rcSrc2);
    v9 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
    if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
    {
      v9 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
    }
    v2 = v9 == 0;
  }
  if ( v2 != ((*((_DWORD *)a1 + 80) & 0x400) != 0) )
  {
    *((_DWORD *)a1 + 80) ^= 0x400u;
    if ( gpqForeground && *(struct tagWND **)(gpqForeground + 128LL) == a1 )
    {
      if ( v2 )
      {
        EtwTraceForegroundWindowFullScreenStart(0LL);
      }
      else
      {
        EtwTraceForegroundWindowFullScreenStop(0LL);
      }
    }
    v10 = !v2 + 53;
LABEL_22:
    PostShellHookMessagesEx(v10, *(_QWORD *)a1, 0LL);
  }
}
