/*
 * XREFs of LVUtil_ClientToLV
 * Callers:
 *     ?MapPoint@CListViewHost@@UEAAJW4tagLC_POINT_TYPE@@PEBUtagPOINT@@0PEAU3@@Z
 * Callees:
 *     __security_check_cookie
 */

LRESULT __fastcall LVUtil_ClientToLV(HWND a1, tagPOINT *a2)
{
  LRESULT result; // rax
  int lParam; // [rsp+20h] [rbp-18h] BYREF
  unsigned int lParam_4; // [rsp+24h] [rbp-14h]

  result = SendMessageW(a1, 0x1029u, 0LL, (LPARAM)&lParam);
  if ( (_DWORD)result )
  {
    a2->x += lParam;
    result = lParam_4;
    a2->y += lParam_4;
  }
  return result;
}
