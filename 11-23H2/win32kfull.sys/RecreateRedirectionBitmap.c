/*
 * XREFs of RecreateRedirectionBitmap
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserHwndQueryRedirectionInfo
 *     UpdateWindowMonitor
 *     UserRecreateRedirectionBitmap
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     __security_check_cookie
 *     ChangeRedirectionParentInDCEs
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     GreAdjustSpriteDirtyAccum
 *     GreExtGetObjectW
 *     GreNotifyDirtySprite
 *     HintSpriteShape
 *     IsDesktopWindow
 */

__int64 __fastcall RecreateRedirectionBitmap(void **a1, LONG a2, int a3, int a4, int a5, HBRUSH *a6)
{
  int v8; // eax
  int v9; // r13d
  __int64 v10; // rcx
  HBRUSH RedirectionBitmap; // rsi
  int v12; // eax
  HBRUSH v13; // rbx
  unsigned int v14; // r12d
  __int64 v15; // r9
  LONG x; // r15d
  bool v17; // zf
  int v18; // r13d
  _DWORD *v19; // rcx
  HWND v20; // rdx
  LONG v21; // eax
  int v22; // ebx
  struct _POINTL v25; // [rsp+48h] [rbp-81h] BYREF
  int v26; // [rsp+50h] [rbp-79h]
  int v27; // [rsp+54h] [rbp-75h]
  struct _POINTL v28; // [rsp+58h] [rbp-71h] BYREF
  struct tagBITMAP v29; // [rsp+60h] [rbp-69h] BYREF
  struct tagBITMAP v30; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-9h]
  struct _RECTL v33; // [rsp+C8h] [rbp-1h] BYREF

  v25.x = a2;
  v28 = 0LL;
  memset(&v30, 0, sizeof(v30));
  memset(&v29, 0, sizeof(v29));
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  v9 = v8;
  v26 = 0;
  v27 = 0;
  RedirectionBitmap = (HBRUSH)GetRedirectionBitmap(v10);
  SURFREF::SURFREF((SURFREF *)v31, (__int64)RedirectionBitmap);
  if ( !v32 )
  {
    SURFREF::~SURFREF((SURFREF *)v31);
    goto LABEL_3;
  }
  v22 = *(_DWORD *)(v32 + 112);
  DEC_SHARE_REF_CNT();
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v31);
  if ( (v22 & 0x800000) == 0 || !a4 || v9 )
  {
LABEL_3:
    v12 = CreateOrGetRedirectionBitmap((__int64)a1, 1, a5, (__int64 *)&v28);
    v13 = (HBRUSH)v28;
    v14 = v12;
    if ( v12 >= 0 )
    {
      if ( (unsigned int)SetRedirectionBitmap(a1, *(HBITMAP *)&v28, 0) )
      {
        goto LABEL_7;
      }
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v13, 1);
      v14 = -1073741801;
    }
    SetRedirectionBitmap(a1, 0LL, 0);
    v27 = 1;
LABEL_7:
    if ( v13 && !v9 )
    {
      if ( RedirectionBitmap )
      {
        GreExtGetObjectW(RedirectionBitmap, 32LL, (__int64)&v30);
        v26 = 1;
      }
      GreExtGetObjectW(v13, 32LL, (__int64)&v29);
    }
    if ( (GetRedirectionFlags((__int64)a1) & 1) != 0
      && (HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), (const struct tagWND *)a1, 0LL, v9 == 0 ? 2 : 0), v13) )
    {
      HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), (const struct tagWND *)a1, (HBITMAP)v13, v9 == 0 ? 2 : 0);
      x = v25.x;
      v17 = v9 == 0;
      v18 = a3;
      if ( v17 )
      {
        v19 = a1[5];
        v20 = (HWND)*a1;
        v28.x = v19[22];
        v21 = v19[23];
        v33.left = 0;
        v33.top = 0;
        v28.y = v21;
        v33.right = v29.bmWidth;
        v33.bottom = v29.bmHeight;
        v25.x = -v25.x;
        v25.y = -a3;
        GreAdjustSpriteDirtyAccum(*(Gre::Base **)(gpDispInfo + 40LL), v20, &v33, v15, &v25, &v28);
      }
    }
    else
    {
      v18 = a3;
      x = v25.x;
    }
    if ( v26 )
    {
      BltOldRedirectionBitsToNewBitmap(
        (struct tagWND *)a1,
        (__int64)RedirectionBitmap,
        (__int64)v13,
        &v30,
        &v29,
        x,
        v18);
      GreNotifyDirtySprite((Gre::Base *)*a1);
    }
    ChangeRedirectionParentInDCEs((struct tagWND *)a1, v27);
    if ( a6 )
    {
      *a6 = RedirectionBitmap;
    }
    else if ( RedirectionBitmap )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)RedirectionBitmap, 1);
    }
    return v14;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  return 0LL;
}
