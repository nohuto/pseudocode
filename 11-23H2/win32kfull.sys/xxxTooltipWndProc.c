/*
 * XREFs of xxxTooltipWndProc
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?CreateTooltipBitmap@@YAHPEAUtagTOOLTIPWND@@II@Z
 *     ?DestroyTooltipBitmap@@YAXPEAUtagTOOLTIPWND@@@Z
 *     ?InitTooltipAnimation@@YAXPEAUtagTOOLTIPWND@@@Z
 *     ?SetTooltipTimer@@YAXPEAUtagTOOLTIPWND@@II@Z
 *     ?xxxTooltipHandleTimer@@YAHPEAUtagTOOLTIPWND@@I@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     __security_check_cookie
 *     InitTooltipDelay
 *     memset_0
 *     StopFade
 *     xxxBeginPaint
 *     xxxDefWindowProc
 *     xxxEndPaint
 *     xxxSendTransformableMessageTimeout
 *     xxxValidateClassAndSize
 *     zzzStartFade
 */

__int64 __fastcall xxxTooltipWndProc(HWND hWnd, unsigned int a2, Gre::Base *a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v12; // rcx
  int v13; // eax
  HDC FadeInternal; // rax
  unsigned int v15; // r8d
  unsigned int v16; // edx
  WCHAR *v17; // rcx
  __int64 v18; // [rsp+50h] [rbp-98h] BYREF
  HDC v19[10]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v19, 0, 0x48uLL);
  v18 = 0LL;
  if ( (unsigned int)xxxValidateClassAndSize((__int64)hWnd, a2, (unsigned __int64)a3, a4, 694, 129, &v18) )
  {
    v10 = *((_QWORD *)hWnd + 35);
    *(_QWORD *)v10 = hWnd;
    if ( (*(_DWORD *)(gptiCurrent + 496LL) & 1) != 0 && a2 != 130 )
    {
      return xxxDefWindowProc((struct tagWND *)hWnd, a2, (unsigned __int64)a3, a4);
    }
    switch ( a2 )
    {
      case 0xFu:
        xxxBeginPaint(hWnd, (__int64)v19);
        xxxTooltipRender((WCHAR **)v10, (Gre::Base *)v19[0]);
        xxxEndPaint((__int64 *)hWnd, (__int64 *)v19);
        break;
      case 0x14u:
        break;
      case 0x47u:
        v13 = *(_DWORD *)(a4 + 32);
        if ( (v13 & 0x40) == 0 )
        {
          if ( (v13 & 0x80u) != 0 )
          {
            if ( (gfade[12] & 0x20) != 0 )
            {
              StopFade();
            }
            else
            {
              DestroyTooltipBitmap((struct tagTOOLTIPWND *)v10);
            }
          }
          return xxxDefWindowProc((struct tagWND *)hWnd, a2, (unsigned __int64)a3, a4);
        }
        if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80000800) != 0x80000800 )
        {
LABEL_26:
          v15 = *(_DWORD *)(v10 + 12);
LABEL_28:
          v16 = 2;
LABEL_30:
          SetTooltipTimer((struct tagTOOLTIPWND *)v10, v16, v15);
          return xxxDefWindowProc((struct tagWND *)hWnd, a2, (unsigned __int64)a3, a4);
        }
        if ( gbDisableAlpha || ((unsigned int)gpdwCPUserPreferencesMask & 0x80001000) != 0x80001000 )
        {
          if ( !(unsigned int)CreateTooltipBitmap(
                                (struct tagTOOLTIPWND *)v10,
                                *(_DWORD *)(*((_QWORD *)hWnd + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 88LL),
                                *(_DWORD *)(*((_QWORD *)hWnd + 5) + 100LL) - *(_DWORD *)(*((_QWORD *)hWnd + 5) + 92LL)) )
          {
            goto LABEL_27;
          }
          FadeInternal = *(HDC *)(v10 + 16);
        }
        else
        {
          FadeInternal = CreateFadeInternal((struct tagWND *)hWnd, 0LL, 135, 33, 0);
        }
        if ( FadeInternal )
        {
          v17 = *(WCHAR **)v10;
          _InterlockedIncrement(&glSendMessage);
          xxxSendTransformableMessageTimeout(
            (unsigned __int64 *)v17,
            0x317u,
            (__int64)FadeInternal,
            (__int128 *)0x1E,
            0,
            0,
            0LL,
            1,
            1);
          if ( (gfade[12] & 0x20) == 0 )
          {
            v16 = 3;
            v15 = 20;
            *(_DWORD *)(v10 + 40) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            goto LABEL_30;
          }
          zzzStartFade();
          goto LABEL_26;
        }
LABEL_27:
        v15 = 0;
        goto LABEL_28;
      default:
        switch ( a2 )
        {
          case 0x81u:
            InitTooltipDelay(v10, v8, v9);
            InitTooltipAnimation((struct tagTOOLTIPWND *)v10);
            return xxxDefWindowProc((struct tagWND *)hWnd, a2, (unsigned __int64)a3, a4);
          case 0x82u:
            DestroyTooltipBitmap((struct tagTOOLTIPWND *)v10);
            v12 = *(_QWORD *)(v10 + 16);
            if ( v12 )
            {
              GreDeleteDC(v12);
            }
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 24LL) + 48LL) &= 0xFFFFFCFF;
            return xxxDefWindowProc((struct tagWND *)hWnd, a2, (unsigned __int64)a3, a4);
          case 0x118u:
            xxxTooltipHandleTimer((struct tagTOOLTIPWND *)v10, (int)a3);
            break;
          case 0x318u:
            xxxTooltipRender((WCHAR **)v10, a3);
            break;
          default:
            return xxxDefWindowProc((struct tagWND *)hWnd, a2, (unsigned __int64)a3, a4);
        }
        return 0LL;
    }
    return 0LL;
  }
  return v18;
}
