/*
 * XREFs of zzzUpdateLayeredWindow
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxSetLayeredWindow
 *     zzzMoveShadow
 *     zzzUpdateShadowAlpha
 * Callees:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     DeleteOrSetRedirectionBitmap
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     GreClientRgnUpdated
 *     GreUpdateSpriteVisRgn
 *     InvalidateGDIWindows
 *     OffsetChildren
 *     RecreateRedirectionBitmap
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     UserSetLastError
 *     xxxWindowEvent
 */

__int64 __fastcall zzzUpdateLayeredWindow(
        struct tagWND *a1,
        HDC a2,
        struct tagPOINT *a3,
        struct tagSIZE *a4,
        HDC a5,
        struct tagPOINT *a6,
        unsigned int a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10)
{
  HBITMAP v10; // rdi
  struct tagSIZE *v11; // r14
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  BOOL v20; // esi
  char RedirectionFlags; // al
  unsigned int v22; // r12d
  _DWORD *v23; // rdx
  int v25; // r15d
  int v26; // eax
  int updated; // r14d
  __int64 v28; // r8
  int v29; // esi
  unsigned int v30; // r13d
  int v31; // ecx
  int v32; // [rsp+60h] [rbp-71h] BYREF
  int v33; // [rsp+64h] [rbp-6Dh] BYREF
  HBITMAP v34; // [rsp+68h] [rbp-69h] BYREF
  struct tagSIZE *v35; // [rsp+70h] [rbp-61h]
  HDC v36; // [rsp+78h] [rbp-59h]
  __int64 v37; // [rsp+80h] [rbp-51h]
  __int64 v38; // [rsp+88h] [rbp-49h]
  struct tagPOINT *v39; // [rsp+90h] [rbp-41h]
  struct tagPOINT *v40; // [rsp+98h] [rbp-39h]
  HDC v41; // [rsp+A0h] [rbp-31h]
  __int128 v42; // [rsp+A8h] [rbp-29h]
  __int128 v43; // [rsp+B8h] [rbp-19h]

  v10 = 0LL;
  v32 = 0;
  v11 = a4;
  v33 = 0;
  v36 = a5;
  v39 = a6;
  v38 = a8;
  v37 = a10;
  v14 = *((_QWORD *)a1 + 5);
  v35 = a4;
  v40 = a3;
  v41 = a2;
  v15 = *(_OWORD *)(v14 + 88);
  v34 = 0LL;
  v16 = *(_OWORD *)(v14 + 104);
  v42 = v15;
  v43 = v16;
  v17 = IsWindowDesktopComposed((__int64)a1);
  v18 = 1LL;
  if ( v17 && (*((_DWORD *)a1 + 80) & 0x8000) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1);
    }
    *((_DWORD *)a1 + 80) &= ~0x8000u;
  }
  v19 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v19 + 26) & 8) != 0 && (*(_DWORD *)(v19 + 232) & 2) == 0 )
  {
    v20 = GetRedirectionBitmap((__int64)a1, v18) != 0;
    RedirectionFlags = GetRedirectionFlags((__int64)a1);
    if ( !v20 || (RedirectionFlags & 8) != 0 )
    {
      v22 = a9;
      if ( (a9 & 8) != 0 )
      {
        if ( v11 )
        {
          v23 = (_DWORD *)*((_QWORD *)a1 + 5);
          if ( v11->cx != v23[24] - v23[22] || v11->cy != v23[25] - v23[23] )
          {
            UserSetLastError(1462);
            return 2151546881LL;
          }
        }
        v22 = a9 & 0xFFFFFFF7;
      }
      UpdateWindowRects(a1, a3, v11, &v32, &v33);
      v25 = v32;
      if ( v20 && v32 )
      {
        v26 = RecreateRedirectionBitmap((void **)a1, 0, 0, 0, 0, (HBRUSH *)&v34);
        v10 = v34;
        updated = v26;
        if ( v26 < 0 )
        {
          goto LABEL_44;
        }
        v11 = v35;
      }
      GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      v29 = v33;
      if ( v25 || v33 )
      {
        if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          DwmChildRectChange(a1);
          DirtyVisRgnTrackers((__int64)a1);
        }
        if ( gcountPWO )
        {
          InvalidateGDIWindows(a1);
          GreClientRgnUpdated((Gre::Base *)1);
        }
        GreUpdateSpriteVisRgn(*(_QWORD *)(gpDispInfo + 40LL), 0);
      }
      v30 = v22 | 0x20000000;
      if ( !v36 )
      {
        v30 = v22;
      }
      updated = UpdateSprite(
                  *(HDEV *)(gpDispInfo + 40LL),
                  a1,
                  v28,
                  v41,
                  v40,
                  v11,
                  v36,
                  v39,
                  a7,
                  (struct _BLENDFUNCTION *)v38,
                  v30,
                  (struct tagRECT *)v37);
      if ( updated >= 0 && v29 )
      {
        OffsetChildren(
          a1,
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) - v42,
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) - DWORD1(v42),
          0LL);
      }
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      if ( updated >= 0 )
      {
        if ( v10 )
        {
          DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v10, 1);
        }
        if ( v25 || v29 )
        {
          GenerateMouseMove(0LL);
        }
        if ( (v30 & 0x20) == 0 || v25 || v29 )
        {
          v31 = 3;
          if ( !gdwDeferWinEvent )
          {
            v31 = 1;
          }
          xxxWindowEvent(0x800Bu, a1, 0, 0, v31);
        }
        return (unsigned int)updated;
      }
LABEL_44:
      *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL) = v42;
      *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL) = v43;
      if ( v10 && !(unsigned int)RestoreOldRedirectionBitmap((void **)a1, v10) )
      {
        DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v10, 1);
      }
      return (unsigned int)updated;
    }
  }
  return 3221225485LL;
}
