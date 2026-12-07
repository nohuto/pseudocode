/*
 * XREFs of ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ
 * Callers:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

struct tagSIZE __fastcall COperationStatusService::_CalculateTileToWindowAdjustment(
        COperationStatusService *this,
        struct tagSIZE a2)
{
  HWND HWND; // rdi
  LONG WindowLongW; // ebx
  LONG v6; // eax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  int v10; // ecx
  struct tagSIZE result; // rax
  UINT dpi; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  **(_QWORD **)&a2 = 0LL;
  HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
  SHComputeDPI(HWND, (int *)&dpi, 0LL);
  Rect = 0LL;
  WindowLongW = GetWindowLongW(HWND, -20);
  v6 = GetWindowLongW(HWND, -16);
  AdjustWindowRectExForDpi(&Rect, v6, 0, WindowLongW, dpi);
  v7 = *((_QWORD *)this + 29);
  v8 = StrToID((__int64)L"eltFooterArea");
  Descendent = DirectUI::Element::FindDescendent(v7, v8);
  v10 = *(_DWORD *)(DirectUI::Element::GetDesiredSize(Descendent) + 4);
  result = a2;
  *(_DWORD *)(*(_QWORD *)&a2 + 4LL) = Rect.bottom + v10 - Rect.top;
  *(_DWORD *)a2.cx = Rect.right - Rect.left;
  return result;
}
