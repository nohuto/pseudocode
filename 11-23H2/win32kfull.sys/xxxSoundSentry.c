/*
 * XREFs of xxxSoundSentry
 * Callers:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     NtUserSoundSentry
 *     xxxMessageBeep
 *     xxxOldMessageBeep
 *     xxxProcessEventMessage
 * Callees:
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     GetPrimaryMonitorRect
 *     GreEnableAppContainerRestriction
 *     GreTransformPoints
 *     InternalSetTimer
 *     NtGdiPatBlt
 *     UserSetLastError
 *     xxxFlashWindow
 */

__int64 xxxSoundSentry()
{
  int v0; // ecx
  unsigned __int64 *v2; // rbx
  signed int v3; // r8d
  HWND v4; // rax
  HDC v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  HWND DesktopWindow; // rax
  HDC DCEx; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  HDC v18; // rdx
  HWND v19; // rcx
  HDC v20; // rax
  unsigned __int64 v21; // rdx
  __m128i v22; // xmm0
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  __int64 v27; // [rsp+40h] [rbp-30h]
  __m128i v28; // [rsp+48h] [rbp-28h] BYREF
  __int128 v29; // [rsp+58h] [rbp-18h] BYREF

  v27 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  if ( (gSoundSentry->dwFlags & 1) == 0 )
  {
    v0 = 50;
LABEL_3:
    UserSetLastError(v0);
    return 0LL;
  }
  if ( gpqForeground )
  {
    v2 = *(unsigned __int64 **)(gpqForeground + 128LL);
    if ( v2 )
    {
      if ( !gtmridSoundSentry )
      {
        if ( gSoundSentry->iWindowsEffect == 1 || gSoundSentry->iWindowsEffect - 2 <= 1 )
        {
          gdwCurrentEffect = gSoundSentry->iWindowsEffect;
          v3 = *(_DWORD *)(gpsi + 4984LL);
          if ( v3 < 1 )
          {
            v3 = 1200;
          }
          ghwndSoundSentry = *v2;
          gtmridSoundSentry = InternalSetTimer(0LL, 0LL, v3, (__int64)xxxSoundSentryTimer, 0, 20);
          if ( !gtmridSoundSentry )
          {
            v0 = 170;
            goto LABEL_3;
          }
        }
        switch ( gSoundSentry->iWindowsEffect )
        {
          case 1u:
            ThreadLock((__int64)v2, (__int64)&v26);
            xxxFlashWindow(v2, 3u, 0);
            ThreadUnlock1(v24, v23, v25);
            return 1LL;
          case 2u:
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v2) )
            {
              v29 = *(_OWORD *)(v2[5] + 88);
              LogicalToPhysicalDPIRect((__int64)&v29, (__int64)&v29, *(unsigned int *)(v2[5] + 288), 0LL);
              grcScreenFlash = v29;
              DesktopWindow = (HWND)GetDesktopWindow((__int64)v2);
              DCEx = _GetDCEx(DesktopWindow, 0LL, 3u);
              GreEnableAppContainerRestriction(0);
              UserSessionSwitchLeaveCrit(v15, v14, v16, v17);
              NtGdiPatBlt((__int64)DCEx, v29, SDWORD1(v29), DWORD2(v29) - v29, HIDWORD(v29) - DWORD1(v29), 5570569);
              EnterCrit(1LL, 0LL);
              GreEnableAppContainerRestriction(1);
              v19 = (HWND)DCEx;
LABEL_20:
              _ReleaseDC(v19, v18);
              return 1LL;
            }
            v20 = _GetDCEx((HWND)v2, 0LL, 0x10001u);
            v21 = v2[5];
            v5 = v20;
            if ( (*(_WORD *)(v21 + 42) & 0x2FFF) == 0x29D )
            {
              v22 = *GetPrimaryMonitorRect(&v28);
            }
            else
            {
              v22 = *(__m128i *)(v21 + 88);
            }
            DWORD2(v29) = v22.m128i_i32[2] - v22.m128i_i32[0];
            HIDWORD(v29) = v22.m128i_i32[3] - v22.m128i_i32[1];
            *(_QWORD *)&v29 = 0LL;
            GreTransformPoints((__int64)v5, (__int64)&v29, (__int64)&v29, 2, 0);
            GreEnableAppContainerRestriction(0);
            goto LABEL_25;
          case 3u:
            v4 = (HWND)GetDesktopWindow((__int64)v2);
            v5 = _GetDCEx(v4, 0LL, 3u);
            v29 = *(_OWORD *)(*(_QWORD *)GetDispInfo(v7, v6) + 24LL);
            GreEnableAppContainerRestriction(0);
            if ( (unsigned int)IsWindowDesktopComposed((__int64)v2) )
            {
              UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
              NtGdiPatBlt((__int64)v5, v29, SDWORD1(v29), DWORD2(v29) - v29, HIDWORD(v29) - DWORD1(v29), 5570569);
              EnterCrit(1LL, 0LL);
LABEL_26:
              GreEnableAppContainerRestriction(1);
              v19 = (HWND)v5;
              goto LABEL_20;
            }
LABEL_25:
            NtGdiPatBlt((__int64)v5, v29, SDWORD1(v29), DWORD2(v29) - v29, HIDWORD(v29) - DWORD1(v29), 5570569);
            goto LABEL_26;
        }
      }
    }
  }
  return 1LL;
}
