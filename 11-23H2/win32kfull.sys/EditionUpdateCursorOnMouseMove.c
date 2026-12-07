/*
 * XREFs of EditionUpdateCursorOnMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncTopLevelMouseLeave
 *     IsToplevelWindowDesktopComposed
 *     PtInRect
 */

__int64 __fastcall EditionUpdateCursorOnMouseMove(__int64 a1, POINT a2)
{
  _DWORD *v4; // rax
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // rdi
  void *v9; // rax
  void *v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  if ( gspwndCursorNC )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(gspwndCursorNC) )
    {
      v7 = (__int64 *)gspwndCursorNC;
      if ( a1 != gspwndCursorNC || PtInRect((const RECT *)(*(_QWORD *)(a1 + 40) + 104LL), a2) )
      {
        v8 = *v7;
        v9 = (void *)ReferenceDwmApiPort(v6);
        DwmAsyncTopLevelMouseLeave(v9, v8);
      }
    }
  }
  v4 = *(_DWORD **)(a1 + 40);
  if ( a2.x < v4[26] || a2.x >= v4[28] || y < v4[27] || y >= v4[29] )
  {
    v11 = a1;
    v10 = &gspwndCursorNC;
    HMAssignmentLock((__int64)&v10, 1LL);
  }
  else
  {
    HMAssignmentUnlock((__int64)&gspwndCursorNC);
  }
  v11 = a1;
  v10 = &gspwndCursor;
  return HMAssignmentLock((__int64)&v10, 1LL);
}
