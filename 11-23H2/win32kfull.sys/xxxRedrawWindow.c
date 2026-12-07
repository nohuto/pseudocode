/*
 * XREFs of xxxRedrawWindow
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     _DwmLockScreenUpdates
 *     NtUserInvalidateRect
 *     NtUserInvalidateRgn
 *     NtUserRedrawWindow
 *     NtUserSetWindowPos
 *     NtUserValidateRgn
 *     RemoteRedrawRectangle
 *     xxxDestroyWindow
 *     xxxDwmStopRedirection
 *     xxxInvalidateRect
 *     xxxMinimizeHungWindow
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetWindowPosAndBand
 *     xxxSetWindowStyle
 *     xxxUserResetDisplayDevice
 *     xxxValidateRect
 * Callees:
 *     _GetDesktopWindow
 *     MirrorRegion
 *     xxxInternalInvalidate
 */

__int64 __fastcall xxxRedrawWindow(struct tagWND *a1, int *a2, __int64 a3, int a4)
{
  struct tagWND *v6; // r8
  struct tagWND *v8; // rbx
  struct tagWND *v9; // rcx
  __int64 v10; // rdx
  char v11; // al
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  int v18; // edx
  int v19; // eax
  int v20; // edx
  __int64 v21; // [rsp+20h] [rbp-38h]
  __int128 v22; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v8 = a1;
  if ( !a1 )
  {
    v8 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL);
  }
  v9 = v8;
  if ( v8 )
  {
    while ( 1 )
    {
      v10 = *((_QWORD *)v9 + 5);
      v11 = *(_BYTE *)(v10 + 31);
      if ( (v11 & 0x10) == 0 || (v11 & 0x20) != 0 && v9 != v8 )
      {
        break;
      }
      if ( (*(_WORD *)(v10 + 42) & 0x2FFF) != 0x29D )
      {
        v9 = (struct tagWND *)*((_QWORD *)v9 + 13);
        if ( v9 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v23 = 0LL;
    v22 = 0LL;
    if ( (a4 & 9) != 0 )
    {
      if ( a3 )
      {
        if ( a3 != 1 )
        {
          GreCombineRgn(ghrgnInv0, a3, 0LL, 5LL);
          MirrorRegion((__int64)v8, ghrgnInv0, 1);
          a3 = ghrgnInv0;
        }
        if ( v8 != (struct tagWND *)GetDesktopWindow((__int64)v8) )
        {
          GreOffsetRgn(
            a3,
            *(unsigned int *)(*((_QWORD *)v8 + 5) + 104LL),
            *(unsigned int *)(*((_QWORD *)v8 + 5) + 108LL));
        }
      }
      else if ( a2 )
      {
        v13 = *((_QWORD *)v8 + 5);
        a3 = ghrgnInv0;
        if ( (*(_BYTE *)(v13 + 26) & 0x40) != 0 )
        {
          v18 = *(_DWORD *)(v13 + 112) - *(_DWORD *)(v13 + 104);
          v19 = v18 - a2[2];
          v20 = v18 - *a2;
          *a2 = v19;
          a2[2] = v20;
        }
        v14 = *((_QWORD *)v8 + 3);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 8);
          if ( v15 )
          {
            v6 = *(struct tagWND **)(v15 + 24);
          }
        }
        if ( v8 == v6 )
        {
          SetRectRgnIndirect(ghrgnInv0, (__int64)a2);
        }
        else
        {
          v16 = *((_QWORD *)v8 + 5);
          v17 = *(_DWORD *)(v16 + 108);
          LODWORD(v21) = v17 + a2[3];
          GreSetRectRgn(
            ghrgnInv0,
            (unsigned int)(*a2 + *(_DWORD *)(v16 + 104)),
            (unsigned int)(v17 + a2[1]),
            (unsigned int)(*(_DWORD *)(v16 + 104) + a2[2]),
            v21);
        }
      }
      else
      {
        a3 = 1LL;
      }
    }
    ThreadLock((__int64)v8, (__int64)&v22);
    xxxInternalInvalidate(v8, (HRGN)a3, a4 | 0x1000);
    ThreadUnlock1();
  }
  return 1LL;
}
