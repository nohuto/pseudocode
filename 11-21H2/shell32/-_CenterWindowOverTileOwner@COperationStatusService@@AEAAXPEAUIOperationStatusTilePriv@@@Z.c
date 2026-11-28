/*
 * XREFs of ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180377674
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18037E948 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800DD500 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_CenterWindowOverTileOwner(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  HMONITOR v5; // rax
  HWND v6; // rax
  int left; // edi
  int top; // ebx
  HWND v9; // rax
  int v10; // r9d
  int v11; // r8d
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-B8h] BYREF
  RECT pvParam; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *(_QWORD *)a2;
  pvParam = 0LL;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, HWND *))(v2 + 104))(a2, &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, ClassName, 260))
     || (unsigned int)_o__wcsicmp(ClassName, L"progman")) )
  {
    v5 = MonitorFromWindow(hWnd, 2u);
    mi.cbSize = 40;
    GetMonitorInfoW(v5, &mi);
    pvParam = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, &pvParam, 0);
  }
  v6 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( GetWindowRect(v6, &Rect) )
  {
    left = (pvParam.right - pvParam.left) / 2 - (Rect.right - Rect.left) / 2 + pvParam.left;
    if ( pvParam.left > left )
      left = pvParam.left;
    top = (pvParam.bottom - pvParam.top) / 2 + pvParam.top - 274;
    if ( pvParam.top > top )
      top = pvParam.top;
    if ( (unsigned int)IsProcessAnExplorer() )
    {
      v9 = DirectUI::NativeHWNDHost::GetHWND(this);
      v10 = top;
      v11 = left;
    }
    else
    {
      v9 = DirectUI::NativeHWNDHost::GetHWND(this);
      v10 = top + 25;
      v11 = left + 25;
    }
    SetWindowPos(v9, 0LL, v11, v10, 0, 0, 5u);
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v13) >= 0
      && !v13[0] )
    {
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 216LL))(a2);
    }
  }
}
