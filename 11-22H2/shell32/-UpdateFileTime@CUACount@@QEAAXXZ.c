/*
 * XREFs of ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x18000C2F0
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18000C0D0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CUACount::UpdateFileTime(CUACount *this)
{
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, (LPFILETIME)((char *)this + 60));
}
