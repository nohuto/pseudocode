/*
 * XREFs of xxxSetLayeredWindow
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ComposeWindow
 *     xxxCreateWindowEx
 *     xxxSetWindowStyle
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     CreateSprite
 *     CreateVisRgnTracker
 *     DwmAsyncChildStyleChange
 *     DwmAsyncTextChange
 *     GreGetSprite
 *     GreUpdateSpriteClipRgn
 *     IsDesktopWindow
 *     IsToplevelWindowDesktopComposed
 *     IsWindowBeingDestroyed
 *     SendDwmIconChange
 *     SetOrClrWF
 *     TrackLayeredZorder
 *     UpdateWindowSpriteMonitor
 *     UserGetRedirectedWindowOrigin
 *     xxxRedrawWindow
 *     xxxUpdateWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 */

__int64 __fastcall xxxSetLayeredWindow(struct tagWND *a1, int a2, struct SPRITE **a3)
{
  int v3; // esi
  struct tagWND *TopLevelWindow; // rax
  int v8; // eax
  Gre::Base *v9; // rcx
  struct _POINTL *v10; // r8
  __int64 result; // rax
  unsigned int updated; // esi
  tagWND *v13; // rcx
  HRGN ExplicitClipRgn; // rax
  Gre::Base *v15; // rcx
  _QWORD *v16; // rax
  Gre::Base *v17; // rbx
  __int64 v18; // rcx
  void *v19; // rax
  struct SPRITE *Sprite; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  Gre::Base *v23; // rdi
  int v24; // ebx
  void *v25; // rax
  HDC DCEx; // rax
  HWND v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rcx
  HDC v30; // rdx
  __int64 RectRgnIndirect; // rax
  struct tagWND *v32; // rbx
  HRGN v33; // r14
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  struct tagSIZE v37; // [rsp+50h] [rbp-30h] BYREF
  struct tagPOINT v38; // [rsp+58h] [rbp-28h] BYREF
  __int128 v39; // [rsp+60h] [rbp-20h] BYREF
  __int64 v40; // [rsp+70h] [rbp-10h]
  struct _POINTL v41; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+48h] BYREF

  v3 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
  if ( TopLevelWindow
    && (TopLevelWindow == a1
     || *((_WORD *)a1 + 128) >= 0x602u
     || IsChildWindowDpiIsolationEnabled(a1, *((struct tagWND **)a1 + 13)) && IsChildWindowDpiBoundary(a1)) )
  {
    v3 = 1;
  }
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  if ( (!v8 || !(unsigned int)IsWindowDesktopComposed((__int64)v9)) && !v3 )
  {
    return 2151546883LL;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) == 0 )
  {
    if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      result = CreateSprite(*(Gre::Base **)(gpDispInfo + 40LL), a1, v10 + 11, a3);
      updated = result;
      if ( (int)result >= 0 )
      {
        SetOrClrWF(1, a1, 0xA08u, 1);
        CreateVisRgnTracker(a1, 1);
        TrackLayeredZorder(a1);
        if ( IsTopLevelWindow((__int64)a1) )
        {
          ExplicitClipRgn = tagWND::GetExplicitClipRgn(v13);
          if ( ExplicitClipRgn )
          {
            GreUpdateSpriteClipRgn(v15, *(Gre::Base **)a1, (__int64)ExplicitClipRgn, 0);
          }
        }
        v16 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
        UpdateWindowSpriteMonitor((__int64)a1, v16);
        if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
        {
          SendDwmIconChange(a1);
          v17 = *(Gre::Base **)a1;
          v19 = (void *)ReferenceDwmApiPort(v18);
          DwmAsyncTextChange(v19, (__int64)v17);
        }
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v41);
        zzzLockDisplayAreaAndInvalidateDCCache((__int64)a1, 17, 0LL);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v41);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 && a2 )
        {
          DCEx = _GetDCEx(*((HWND *)a1 + 13), 0LL, 3u);
          v27 = (HWND)DCEx;
          if ( DCEx )
          {
            v28 = *((_QWORD *)a1 + 5);
            v41 = 0LL;
            v38 = *(struct tagPOINT *)(v28 + 88);
            v37.cx = *(_DWORD *)(v28 + 96) - *(_DWORD *)(v28 + 88);
            v37.cy = *(_DWORD *)(v28 + 100) - *(_DWORD *)(v28 + 92);
            UserGetRedirectedWindowOrigin((__int64)DCEx, &v41);
            v29 = *((_QWORD *)a1 + 5);
            LODWORD(v42) = *(_DWORD *)(v29 + 88) - v41.x;
            HIDWORD(v42) = *(_DWORD *)(v29 + 92) - v41.y;
            updated = zzzUpdateLayeredWindow(
                        a1,
                        (HDC)v27,
                        &v38,
                        &v37,
                        (HDC)v27,
                        (struct tagPOINT *)&v42,
                        0,
                        0LL,
                        0xCu,
                        0LL);
            _ReleaseDC(v27, v30);
          }
          RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)a1 + 5) + 88LL);
          v32 = (struct tagWND *)*((_QWORD *)a1 + 13);
          v33 = (HRGN)RectRgnIndirect;
          v40 = 0LL;
          v39 = 0LL;
          if ( v32 )
          {
            ThreadLock((__int64)v32, (__int64)&v39);
            GreOffsetRgn(
              (__int64)v33,
              (unsigned int)-*(_DWORD *)(*((_QWORD *)v32 + 5) + 104LL),
              (unsigned int)-*(_DWORD *)(*((_QWORD *)v32 + 5) + 108LL));
          }
          xxxRedrawWindow(v32, 0LL, (__int64)v33, 1157);
          if ( v32 )
          {
            ThreadUnlock1(v35, v34, v36);
          }
          xxxUpdateWindows(a1, v33);
          GreDeleteObject((__int64)v33);
        }
        return updated;
      }
      return result;
    }
    return 2151546883LL;
  }
  Sprite = (struct SPRITE *)GreGetSprite(v9, *(Gre::Base **)a1);
  v21 = *((_QWORD *)a1 + 5);
  *(_DWORD *)(v21 + 232) &= ~2u;
  *((_DWORD *)a1 + 80) |= 0x8000u;
  if ( a3 )
  {
    *a3 = Sprite;
  }
  v22 = *((_QWORD *)a1 + 5);
  v23 = *(Gre::Base **)a1;
  v24 = *(_DWORD *)(v22 + 232);
  v25 = (void *)ReferenceDwmApiPort(v21);
  DwmAsyncChildStyleChange(v25, (__int64)v23, -268435456, v24);
  return 0LL;
}
