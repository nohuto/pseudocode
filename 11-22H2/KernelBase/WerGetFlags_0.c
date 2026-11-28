/*
 * XREFs of WerGetFlags_0 @ 0x1801706EC
 * Callers:
 *     WerGetFlags @ 0x18012BE00 (WerGetFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18016FAC0 @ 0x18016FAC0 (sub_18016FAC0.c)
 */

HRESULT __stdcall WerGetFlags_0(HANDLE hProcess, PDWORD pdwFlags)
{
  HRESULT result; // eax
  _DWORD Buffer[604]; // [rsp+30h] [rbp-988h] BYREF

  memset(Buffer, 0, 0x968uLL);
  if ( hProcess && pdwFlags )
  {
    result = sub_18016FAC0(hProcess, Buffer);
    if ( result >= 0 )
    {
      *pdwFlags = Buffer[581];
      return 0;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 4155);
    return -2147024809;
  }
  return result;
}
