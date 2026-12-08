/*
 * XREFs of xxxEndScroll
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     xxxTrackBox
 *     xxxTrackThumb
 * Callees:
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?DrawCtlThumb@@YAXPEAUtagSBWND@@@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxDrawThumb@@YAXPEAUtagWND@@PEAUtagSBCALC@@H@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _GetMessagePos
 *     FindTimer
 *     PtInRect
 *     safe_cast_fnid_to_PSBWND
 *     SetOrClrWF
 *     xxxReleaseCapture
 *     xxxWindowEvent
 *     zzzShowCaret
 */

void __fastcall xxxEndScroll(HWND hWnd, int a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebp
  void (__fastcall *v6)(HWND, int, __int64, int); // rax
  struct tagSBCALC *v7; // rdx
  struct tagSBWND *v8; // rax
  int MessagePos; // eax
  __int64 v10; // r8
  struct tagWND *v11; // rdx
  struct tagWND **v12; // rsi
  struct tagWND *v13; // rdx
  unsigned int v14; // r8d
  POINT pt; // [rsp+50h] [rbp+8h]

  v4 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL);
  if ( !v4 )
  {
    return;
  }
  if ( *(HWND *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) != hWnd )
  {
    return;
  }
  if ( !*(_QWORD *)(v4 + 48) )
  {
    return;
  }
  v5 = *(_DWORD *)(v4 + 56);
  *(_DWORD *)(v4 + 56) = 0;
  xxxReleaseCapture();
  if ( v4 != *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL) )
  {
    return;
  }
  v6 = *(void (__fastcall **)(HWND, int, __int64, int))(v4 + 48);
  if ( (char *)v6 != (char *)xxxTrackThumb )
  {
    if ( v6 == xxxTrackBox )
    {
      if ( *(_QWORD *)(v4 + 64) )
      {
        FindTimer((__int64)hWnd, 65534LL, 2u, 1, 0LL);
        *(_QWORD *)(v4 + 64) = 0LL;
      }
      MessagePos = GetMessagePos();
      v10 = *((_QWORD *)hWnd + 5);
      if ( (*(_BYTE *)(v10 + 26) & 0x40) != 0 )
      {
        pt.x = *(_DWORD *)(v10 + 96) - (__int16)MessagePos;
      }
      else
      {
        pt.x = (__int16)MessagePos - *(_DWORD *)(v10 + 88);
      }
      pt.y = SHIWORD(MessagePos) - *(_DWORD *)(v10 + 92);
      if ( PtInRect((const RECT *)(v4 + 32), pt) )
      {
        zzzDrawInvertScrollArea((struct tagWND *)hWnd, (struct tagSBTRACK *)v4, 0, v5);
      }
    }
    goto LABEL_22;
  }
  if ( a2 )
  {
    *(_DWORD *)(v4 + 80) = *(_DWORD *)(*(_QWORD *)(v4 + 96) + 12LL);
  }
  v7 = *(struct tagSBCALC **)(v4 + 24);
  if ( !v7
    || (xxxDoScroll(*(struct tagWND **)(v4 + 16), v7, 4u, *(_DWORD *)(v4 + 80), (*(_DWORD *)v4 >> 1) & 1),
        v4 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL)) )
  {
    if ( (*(_DWORD *)v4 & 4) != 0 )
    {
      v8 = (struct tagSBWND *)safe_cast_fnid_to_PSBWND((__int64)hWnd);
      if ( v8 )
      {
        DrawCtlThumb(v8);
      }
    }
    else
    {
      xxxDrawThumb((struct tagWND *)hWnd, v7, (*(_DWORD *)v4 >> 1) & 1);
    }
LABEL_22:
    if ( v4 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL) )
    {
      v11 = *(struct tagWND **)(v4 + 24);
      v12 = (struct tagWND **)(v4 + 16);
      if ( !v11
        || (xxxDoScroll(*v12, v11, 8u, 0, (*(_DWORD *)v4 >> 1) & 1), v4 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL)) )
      {
        SetOrClrWF(0, (struct tagWND *)hWnd, 0x610u, 1);
        SetOrClrWF(0, (struct tagWND *)hWnd, 0x620u, 1);
        if ( gpqForeground )
        {
          v13 = *(struct tagWND **)(gpqForeground + 120LL);
          if ( v13 )
          {
            if ( gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
            {
              xxxWindowEvent(0x80000005, v13, 0, 3, 33);
            }
          }
        }
        if ( (*(_DWORD *)v4 & 4) != 0 )
        {
          v14 = -4;
        }
        else
        {
          v14 = ((*(_DWORD *)v4 & 2) != 0) | 0xFFFFFFFA;
        }
        xxxWindowEvent(0x13u, (struct tagWND *)hWnd, v14, 0, 0);
        if ( v4 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL) )
        {
          if ( !*v12 || (zzzShowCaret(*v12), v4 == *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL)) )
          {
            *(_QWORD *)(v4 + 48) = 0LL;
            *(_QWORD *)(*((_QWORD *)hWnd + 2) + 728LL) = 0LL;
            HMAssignmentUnlock(v4 + 16);
            HMAssignmentUnlock(v4 + 24);
            HMAssignmentUnlock(v4 + 8);
            UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>((void *)v4);
          }
        }
      }
    }
  }
}
