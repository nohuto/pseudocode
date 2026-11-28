/*
 * XREFs of WerpGetFlags @ 0x18008D36C
 * Callers:
 *     WerGetFlags @ 0x180113150 (WerGetFlags.c)
 * Callees:
 *     WerpGetHeaderFromProcess @ 0x18008CE68 (WerpGetHeaderFromProcess.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

signed int __fastcall WerpGetFlags(HANDLE hProcess, _DWORD *a2)
{
  signed int result; // eax
  _BYTE Buffer[2324]; // [rsp+40h] [rbp-988h] BYREF
  int v6; // [rsp+954h] [rbp-74h]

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
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid params\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      4155);
    return -2147024809;
  }
  return result;
}
