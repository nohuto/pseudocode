/*
 * XREFs of LVUtil_LVToClient @ 0x1801E8D50
 * Callers:
 *     ?MapPoint@CListViewHost@@UEAAJW4tagLC_POINT_TYPE@@PEBUtagPOINT@@0PEAU3@@Z @ 0x1804ABF70 (-MapPoint@CListViewHost@@UEAAJW4tagLC_POINT_TYPE@@PEBUtagPOINT@@0PEAU3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

LRESULT __fastcall LVUtil_LVToClient(HWND a1, _DWORD *a2)
{
  LRESULT result; // rax
  int lParam; // [rsp+20h] [rbp-18h] BYREF
  unsigned int lParam_4; // [rsp+24h] [rbp-14h]

  result = SendMessageW(a1, 0x1029u, 0LL, (LPARAM)&lParam);
  if ( (_DWORD)result )
  {
    *a2 -= lParam;
    result = lParam_4;
    a2[1] -= lParam_4;
  }
  return result;
}
