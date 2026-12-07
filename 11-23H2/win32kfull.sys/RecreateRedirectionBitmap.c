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
  __int64 v10; // rdx
  __int64 v11; // rcx
  HBRUSH RedirectionBitmap; // rsi
  int v13; // eax
  HBRUSH v14; // rbx
  unsigned int v15; // r12d
  __int64 v16; // r9
  LONG x; // r15d
  bool v18; // zf
  int v19; // r13d
  _DWORD *v20; // rcx
  HWND v21; // rdx
  LONG v22; // eax
  int v23; // ebx
  struct _POINTL v26; // [rsp+48h] [rbp-81h] BYREF
  int v27; // [rsp+50h] [rbp-79h]
  int v28; // [rsp+54h] [rbp-75h]
  struct _POINTL v29; // [rsp+58h] [rbp-71h] BYREF
  struct tagBITMAP v30; // [rsp+60h] [rbp-69h] BYREF
  struct tagBITMAP v31; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v32[32]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-9h]
  struct _RECTL v34; // [rsp+C8h] [rbp-1h] BYREF

  v26.x = a2;
  v29 = 0LL;
  memset(&v31, 0, sizeof(v31));
  memset(&v30, 0, sizeof(v30));
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  v9 = v8;
  v27 = 0;
  v28 = 0;
  RedirectionBitmap = (HBRUSH)GetRedirectionBitmap(v11, v10);
  SURFREF::SURFREF((SURFREF *)v32, (__int64)RedirectionBitmap);
  if ( !v33 )
  {
    SURFREF::~SURFREF((SURFREF *)v32);
    goto LABEL_3;
  }
  v23 = *(_DWORD *)(v33 + 112);
  DEC_SHARE_REF_CNT();
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v32);
  if ( (v23 & 0x800000) == 0 || !a4 || v9 )
  {
LABEL_3:
    v13 = CreateOrGetRedirectionBitmap((__int64)a1, 1, a5, (__int64 *)&v29);
    v14 = (HBRUSH)v29;
    v15 = v13;
    if ( v13 >= 0 )
    {
      if ( (unsigned int)SetRedirectionBitmap(a1, *(HBITMAP *)&v29, 0) )
      {
        goto LABEL_7;
      }
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v14, 1);
      v15 = -1073741801;
    }
    SetRedirectionBitmap(a1, 0LL, 0);
    v28 = 1;
LABEL_7:
    if ( v14 && !v9 )
    {
      if ( RedirectionBitmap )
      {
        GreExtGetObjectW(RedirectionBitmap, 32LL, (__int64)&v31);
        v27 = 1;
      }
      GreExtGetObjectW(v14, 32LL, (__int64)&v30);
    }
    if ( (GetRedirectionFlags((__int64)a1) & 1) != 0
      && (HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), (const struct tagWND *)a1, 0LL, v9 == 0 ? 2 : 0), v14) )
    {
      HintSpriteShape(*(_QWORD **)(gpDispInfo + 40LL), (const struct tagWND *)a1, (HBITMAP)v14, v9 == 0 ? 2 : 0);
      x = v26.x;
      v18 = v9 == 0;
      v19 = a3;
      if ( v18 )
      {
        v20 = a1[5];
        v21 = (HWND)*a1;
        v29.x = v20[22];
        v22 = v20[23];
        v34.left = 0;
        v34.top = 0;
        v29.y = v22;
        v34.right = v30.bmWidth;
        v34.bottom = v30.bmHeight;
        v26.x = -v26.x;
        v26.y = -a3;
        GreAdjustSpriteDirtyAccum(*(Gre::Base **)(gpDispInfo + 40LL), v21, &v34, v16, &v26, &v29);
      }
    }
    else
    {
      v19 = a3;
      x = v26.x;
    }
    if ( v27 )
    {
      BltOldRedirectionBitsToNewBitmap(
        (struct tagWND *)a1,
        (__int64)RedirectionBitmap,
        (__int64)v14,
        &v31,
        &v30,
        x,
        v19);
      GreNotifyDirtySprite((Gre::Base *)*a1);
    }
    ChangeRedirectionParentInDCEs((struct tagWND *)a1, v28);
    if ( a6 )
    {
      *a6 = RedirectionBitmap;
    }
    else if ( RedirectionBitmap )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)RedirectionBitmap, 1);
    }
    return v15;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  return 0LL;
}
