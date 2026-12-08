/*
 * XREFs of ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _ClientToScreen
 *     bSetDevDragRect
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     xxxReleaseCapture
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxTrackInitSize(
        _QWORD *BugCheckParameter2,
        int a2,
        unsigned __int64 a3,
        int a4,
        struct MOVESIZEDATA *a5)
{
  char v9; // dl
  char v10; // r8
  int v11; // esi
  __int64 v12; // r9
  char v13; // dl
  char v14; // r8
  LONG y; // r15d
  LONG x; // r12d
  char v17; // dl
  char v18; // r8
  int v20; // eax
  __int64 v21; // r8
  int v22; // r9d
  int v23; // r10d
  char v24; // dl
  char v25; // r8
  __int64 v26; // r8
  int v27; // ecx
  int v28; // eax
  int v29; // r11d
  __int64 v30; // rax
  __int64 v31; // r9
  char v32; // dl
  char v33; // r8
  __int64 v34; // r8
  char v35; // dl
  char v36; // r8
  int v37; // [rsp+20h] [rbp-88h]
  int v38; // [rsp+28h] [rbp-80h]
  int v39; // [rsp+38h] [rbp-70h]
  __int64 v40; // [rsp+40h] [rbp-68h]
  POINT pt; // [rsp+60h] [rbp-48h] BYREF
  RECT rc; // [rsp+68h] [rbp-40h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      gFullLog,
      5u,
      1u,
      0x44u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      a2);
  }
  if ( a2 != 256 && a2 != 512 && (unsigned int)(a2 - 513) > 1 )
  {
    return 1LL;
  }
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  ClientToScreen((__int64)BugCheckParameter2, &pt);
  _InterlockedIncrement(&glSendMessage);
  v11 = xxxSendTransformableMessageTimeout(
          BugCheckParameter2,
          0x84u,
          0LL,
          (__int128 *)(LOWORD(pt.x) | (LOWORD(pt.y) << 16)),
          0,
          0,
          0LL,
          1,
          0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  y = pt.y;
  x = pt.x;
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(WPP_GLOBAL_Control->Logger, v13, v14, v12, v37, v38, 0x45u, v39);
  }
  switch ( a2 )
  {
    case 256:
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        v34 = 0LL;
        if ( BugCheckParameter2 )
        {
          v34 = *BugCheckParameter2;
        }
        xxxSendMessage(BugCheckParameter2, 0x20u, v34, (__int128 *)0x2000000);
      }
      if ( a3 <= 0x28
        && ((_DWORD)a3 == 13 || (_DWORD)a3 == 27 || (_DWORD)a3 == 37 || (_DWORD)a3 == 38 || (unsigned int)(a3 - 39) <= 1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v35 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v36 = 0;
        }
        if ( v35 || v36 )
        {
          LODWORD(v40) = a3;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            gFullLog,
            5u,
            1u,
            0x46u,
            (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            v40);
        }
        *((_DWORD *)a5 + 50) &= ~1u;
      }
      return 1LL;
    case 512:
      if ( a3 != 1 )
      {
        rc = *(RECT *)(BugCheckParameter2[5] + 88LL);
        if ( PtInRect(&rc, pt) && (unsigned int)(v11 - 10) <= 7 )
        {
          xxxSendMessage(
            BugCheckParameter2,
            0x20u,
            *BugCheckParameter2,
            (__int128 *)((unsigned __int16)v11 | 0x2000000LL));
        }
        else
        {
          zzzSetCursor(*(struct tagCURSOR **)(gasyscur[0] + 4976LL));
        }
        return 1LL;
      }
      goto LABEL_44;
    case 513:
      if ( !PtInRect((const RECT *)((char *)a5 + 24), pt) )
      {
        goto LABEL_30;
      }
LABEL_44:
      v20 = *((_DWORD *)a5 + 44);
      if ( v20 )
      {
        if ( v20 == 9 && v11 == 2 )
        {
          v21 = 0LL;
          if ( BugCheckParameter2 )
          {
            v21 = *BugCheckParameter2;
          }
          xxxSendMessage(BugCheckParameter2, 0x20u, v21, (__int128 *)0x2000000);
          v22 = *((_DWORD *)a5 + 30) - x;
          v23 = *((_DWORD *)a5 + 31) - y;
          *((_DWORD *)a5 + 42) = v22;
          *((_DWORD *)a5 + 50) &= ~1u;
          *((_DWORD *)a5 + 43) = v23;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v24 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v25 = 0;
          }
          if ( v24 || v25 )
          {
            LODWORD(v40) = v22;
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              gFullLog,
              5u,
              1u,
              0x48u,
              (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              v40,
              v23);
          }
        }
      }
      else if ( (unsigned int)(v11 - 10) <= 7 )
      {
        v26 = 0LL;
        if ( BugCheckParameter2 )
        {
          v26 = *BugCheckParameter2;
        }
        xxxSendMessage(BugCheckParameter2, 0x20u, v26, (__int128 *)((unsigned __int16)v11 | 0x2000000LL));
        *((_DWORD *)a5 + 50) &= ~1u;
        v27 = dword_1C0326524[v11];
        v28 = *(_DWORD *)&aFromStateWithC[4 * v11 + 12];
        *((_DWORD *)a5 + 46) = v28;
        *((_DWORD *)a5 + 45) = v27;
        v29 = v28 + v27;
        *((_DWORD *)a5 + 44) = v28 + v27;
        v30 = dword_1C0326518[v28 + v27];
        v31 = (unsigned int)(*((_DWORD *)a5 + dword_1C0326588[v29] + 30) - x);
        *((_DWORD *)a5 + 42) = v31;
        *((_DWORD *)a5 + 43) = *((_DWORD *)a5 + v30 + 30) - y;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v32 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v33 = 0;
        }
        if ( v32 || v33 )
        {
          WPP_RECORDER_AND_TRACE_SF_ddd(WPP_GLOBAL_Control->Logger, v32, v33, v31, v37, v38, 0x49u, v39);
        }
      }
      return 1LL;
  }
  if ( a2 != 514 )
  {
    return 1LL;
  }
LABEL_30:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  if ( v17 || v18 )
  {
    LODWORD(v40) = a2;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      gFullLog,
      5u,
      1u,
      0x47u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      v40);
  }
  bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x10) != 0 )
  {
    xxxDrawDragRect(a5, 0LL, 2);
    *(_DWORD *)(gptiCurrent + 496LL) &= ~0x10u;
  }
  *((_DWORD *)a5 + 50) &= ~1u;
  CCursorClip::ClearClip(gpCursorClip);
  xxxReleaseCapture();
  *((_DWORD *)a5 + 50) |= 8u;
  return 0LL;
}
