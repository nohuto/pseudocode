/*
 * XREFs of ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z
 * Callers:
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 * Callees:
 *     ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z
 *     __security_check_cookie
 */

_DWORD *__fastcall ContextMenuArgs::GetScreenLocation(__int16 *a1, _DWORD *a2, __int64 a3)
{
  int v4; // edx
  _DWORD *ScreenLocation; // rcx
  int v6; // r8d
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)a1 == -1 )
  {
    ScreenLocation = (_DWORD *)ElementHelpers::GetScreenLocation((__int64)v8, a3);
    v6 = ScreenLocation[1] + (ScreenLocation[3] - ScreenLocation[1]) / 2;
    *a2 = *ScreenLocation + (ScreenLocation[2] - *ScreenLocation) / 2;
    a2[1] = v6;
  }
  else
  {
    v4 = a1[1];
    *a2 = *a1;
    a2[1] = v4;
  }
  return a2;
}
