/*
 * XREFs of ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x180381DC0
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18037BB30 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803811FC (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803812B4 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_SetStyle(COperationStatusTileRateChart *this)
{
  HWND v2; // rcx
  int lParam; // [rsp+20h] [rbp-88h] BYREF
  LPARAM lParam_4; // [rsp+24h] [rbp-84h] BYREF

  memset_0(&lParam_4, 0, 0x64uLL);
  v2 = (HWND)*((_QWORD *)this + 3);
  lParam = 4096;
  SendMessageW(v2, 0x407u, 1uLL, (LPARAM)&lParam);
  COperationStatusTileRateChart::_SetFrameColor(this, *((_DWORD *)this + 515), *((_DWORD *)this + 50));
  COperationStatusTileRateChart::_SetGridlineColor(this, *((_DWORD *)this + 515), *((_DWORD *)this + 50));
}
