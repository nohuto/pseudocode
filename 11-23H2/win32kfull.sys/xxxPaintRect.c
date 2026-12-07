/*
 * XREFs of xxxPaintRect
 * Callers:
 *     xxxFillWindow
 * Callees:
 *     _GetDesktopWindow
 *     FillRect
 *     GreSetBrushOrg
 *     xxxGetControlColor
 */

__int64 __fastcall xxxPaintRect(struct tagWND *a1, __int64 a2, HDC a3, HBRUSH ControlColor, LPCRECT a5)
{
  struct tagWND *v8; // rbx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r8d
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  v8 = a1;
  if ( !a1 )
  {
    v8 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL);
  }
  if ( v8 == (struct tagWND *)GetDesktopWindow((__int64)v8) )
  {
    v12 = v9;
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 40);
    v11 = *((_QWORD *)v8 + 5);
    v9 = *(_DWORD *)(v11 + 104) - *(_DWORD *)(v10 + 104);
    v12 = *(_DWORD *)(v11 + 108) - *(_DWORD *)(v10 + 108);
  }
  GreSetBrushOrg((__int64)a3, v9, v12, &v14);
  if ( (unsigned __int64)ControlColor < 7 )
  {
    ControlColor = (HBRUSH)xxxGetControlColor(v8, a2, (__int64)a3, (int)ControlColor + 306);
  }
  FillRect(a3, a5, ControlColor);
  GreSetBrushOrg((__int64)a3, v14, SHIDWORD(v14), 0LL);
  return 1LL;
}
