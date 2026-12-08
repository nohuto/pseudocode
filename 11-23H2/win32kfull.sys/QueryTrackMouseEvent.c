/*
 * XREFs of QueryTrackMouseEvent
 * Callers:
 *     NtUserTrackMouseEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryTrackMouseEvent(tagTRACKMOUSEEVENT *a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(gptiCurrent + 464LL);
  *(_OWORD *)&a1->cbSize = 0LL;
  *(_QWORD *)&a1->dwHoverTime = 0LL;
  a1->cbSize = 24;
  if ( (*(_DWORD *)(v1 + 48) & 0xC0) != 0
    && *(_QWORD *)(gptiCurrent + 440LL) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 192) + 16LL) + 440LL) )
  {
    if ( *(_DWORD *)(v1 + 200) != 1 )
    {
      a1->dwFlags |= 0x10u;
    }
    if ( (*(_DWORD *)(v1 + 48) & 0x80u) != 0 )
    {
      a1->dwFlags |= 2u;
    }
    if ( (*(_DWORD *)(v1 + 48) & 0x40) != 0 )
    {
      a1->dwFlags |= 1u;
      a1->dwHoverTime = *(_DWORD *)(v1 + 220);
    }
    a1->hwndTrack = **(HWND **)(v1 + 192);
  }
  return 1LL;
}
