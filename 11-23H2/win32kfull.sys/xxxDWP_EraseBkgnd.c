/*
 * XREFs of xxxDWP_EraseBkgnd
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     xxxFillWindow
 *     xxxInternalPaintDesktop
 */

__int64 __fastcall xxxDWP_EraseBkgnd(struct tagWND *a1, int a2, HDC a3)
{
  HBRUSH v3; // r9

  if ( a2 == 20 )
  {
    v3 = *(HBRUSH *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 72LL);
    if ( !v3 )
    {
      return 0LL;
    }
    if ( (unsigned __int64)v3 <= 0x1F )
    {
      v3 = *(HBRUSH *)(gpsi + 8LL * (_QWORD)v3 + 4688);
    }
    xxxFillWindow(a1, a1, a3, v3);
  }
  else if ( a2 == 39 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
    {
      return 0LL;
    }
    xxxInternalPaintDesktop((__int64)a1, (__int64)a3, 1);
  }
  return 1LL;
}
