/*
 * XREFs of ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BBD66
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180400298 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_SetDataAxis(COperationStatusTileRateChart *this)
{
  int DataSource; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  DataSource = CvCreateDataSource(1u, 5u, *((_DWORD *)this + 43), (unsigned __int64 *)&lParam);
  if ( DataSource >= 0 )
  {
    SendMessageW(*((HWND *)this + 3), 0x417u, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 3), 0x401u, 0LL, lParam);
    SendMessageW(*((HWND *)this + 3), 0x418u, 1uLL, *((_DWORD *)this + 43) / 0xAu);
  }
  if ( lParam )
    CvCloseDataSource(lParam);
  return (unsigned int)DataSource;
}
