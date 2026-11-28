/*
 * XREFs of WerpGetFlags @ 0x18016909C
 * Callers:
 *     WerGetFlags @ 0x1801246F0 (WerGetFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     WerpGetHeaderFromProcess @ 0x180168470 (WerpGetHeaderFromProcess.c)
 */

signed int __fastcall WerpGetFlags(HANDLE hProcess, _DWORD *a2)
{
  signed int result; // eax
  _WORD Buffer[1162]; // [rsp+30h] [rbp-988h] BYREF
  int v6; // [rsp+944h] [rbp-74h]

  memset_0(Buffer, 0, 0x968uLL);
  if ( hProcess && a2 )
  {
    result = WerpGetHeaderFromProcess(hProcess, Buffer);
    if ( result >= 0 )
    {
      *a2 = v6;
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
