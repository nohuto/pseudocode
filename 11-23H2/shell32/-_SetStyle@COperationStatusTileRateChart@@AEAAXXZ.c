/*
 * XREFs of ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x180404E14
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1803FFA78 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1801BC590 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180404334 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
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
