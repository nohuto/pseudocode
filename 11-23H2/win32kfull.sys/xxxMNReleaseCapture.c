/*
 * XREFs of xxxMNReleaseCapture
 * Callers:
 *     xxxEndMenu
 *     xxxMNCancel
 *     xxxMNLoop
 *     xxxMNStartMenu
 *     xxxTrackPopupMenuEx
 * Callees:
 *     xxxReleaseCapture
 *     xxxWindowEvent
 */

void __fastcall xxxMNReleaseCapture(__int64 a1)
{
  int v1; // eax
  struct tagWND *v2; // rdx

  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 8);
    if ( (v1 & 0x40000) != 0 )
    {
      *(_DWORD *)(a1 + 8) = v1 & 0xFFFBFFFF;
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x100000u;
      xxxReleaseCapture();
      if ( gpqForeground )
      {
        v2 = *(struct tagWND **)(gpqForeground + 120LL);
        if ( v2 )
        {
          if ( *((_QWORD *)v2 + 2) == gptiCurrent )
          {
            xxxWindowEvent(0x80000005, v2, 0, 1, 33);
          }
        }
      }
    }
  }
}
