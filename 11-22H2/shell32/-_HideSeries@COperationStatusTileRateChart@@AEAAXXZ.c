/*
 * XREFs of ?_HideSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FFCD8
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F649C (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall COperationStatusTileRateChart::_HideSeries(COperationStatusTileRateChart *this)
{
  int v2; // eax
  WPARAM v3; // r8
  HWND v4; // rcx
  _DWORD lParam[21]; // [rsp+20h] [rbp-88h] BYREF
  int v6; // [rsp+74h] [rbp-34h]
  int v7; // [rsp+78h] [rbp-30h]
  int v8; // [rsp+80h] [rbp-28h]
  int v9; // [rsp+84h] [rbp-24h]

  if ( !*((_BYTE *)this + 2030) )
  {
    memset_0(lParam, 0, 0x68uLL);
    v2 = *((_DWORD *)this + 50);
    v3 = *((_QWORD *)this + 23);
    v6 = 255;
    v8 = 255;
    v4 = (HWND)*((_QWORD *)this + 3);
    lParam[0] = 3;
    v7 = v2;
    v9 = v2;
    SendMessageW(v4, 0x405u, v3, (LPARAM)lParam);
    SendMessageW(*((HWND *)this + 3), 0x405u, *((_QWORD *)this + 22), (LPARAM)lParam);
    SendMessageW(*((HWND *)this + 3), 0x410u, 0LL, 0LL);
    *((_BYTE *)this + 2030) = 1;
  }
}
