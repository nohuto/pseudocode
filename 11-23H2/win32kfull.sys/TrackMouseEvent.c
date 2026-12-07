/*
 * XREFs of TrackMouseEvent
 * Callers:
 *     NtUserTrackMouseEvent
 *     xxxMNMouseMove
 * Callees:
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     _PostMessage
 *     FindTimer
 */

BOOL TrackMouseEvent(LPTRACKMOUSEEVENT lpEventTrack)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  DWORD *p_dwFlags; // rdx
  __int64 v6; // r8
  _BOOL8 v7; // rcx
  DWORD dwHoverTime; // eax
  DWORD v9; // edx

  v2 = *(_QWORD *)(gptiCurrent + 464LL);
  v3 = ValidateHwnd((__int64)lpEventTrack->hwndTrack);
  v4 = v3;
  if ( v3 )
  {
    p_dwFlags = &lpEventTrack->dwFlags;
    if ( v3 == *(_QWORD *)(v2 + 192)
      && (v6 = *p_dwFlags, v7 = *(_DWORD *)(v2 + 200) != 1, v7 == ((*p_dwFlags >> 4) & 1)) )
    {
      if ( (int)v6 < 0 )
      {
        if ( (v6 & 2) != 0 )
        {
          *(_DWORD *)(v2 + 48) &= ~0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 && (*(_DWORD *)(v2 + 48) & 0x40) != 0 )
        {
          FindTimer(v3, 65530LL, 2u, 1, 0LL);
          *(_DWORD *)(v2 + 48) &= ~0x40u;
        }
      }
      else
      {
        if ( (v6 & 2) != 0 )
        {
          *(_DWORD *)(v2 + 48) |= 0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 )
        {
          *(_DWORD *)(v2 + 48) |= 0x40u;
          dwHoverTime = lpEventTrack->dwHoverTime;
          *(_DWORD *)(v2 + 220) = dwHoverTime;
          if ( ((dwHoverTime + 1) & 0xFFFFFFFE) == 0 )
          {
            *(_DWORD *)(v2 + 220) = *(_DWORD *)(SGDGetUserSessionState(v7, p_dwFlags, v6) + 15932);
          }
          ResetMouseHover((struct tagDESKTOP *)v2, *(struct tagPOINT *)(*(_QWORD *)(v4 + 16) + 772LL));
        }
      }
    }
    else
    {
      v9 = *p_dwFlags;
      if ( (v9 & 0x80000002) == 2 )
      {
        PostMessage(v3, ((v9 & 0x10) == 0) | 0x2A2u, 0LL, 0LL);
      }
    }
    LODWORD(v3) = 1;
  }
  return v3;
}
