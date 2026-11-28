/*
 * XREFs of SetStdHandle @ 0x180004AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall SetStdHandle(DWORD nStdHandle, HANDLE hHandle)
{
  switch ( nStdHandle )
  {
    case 0xFFFFFFF5:
      NtCurrentPeb()->ProcessParameters->StandardOutput = hHandle;
      return 1;
    case 0xFFFFFFF4:
      NtCurrentPeb()->ProcessParameters->StandardError = hHandle;
      return 1;
    case 0xFFFFFFF6:
      NtCurrentPeb()->ProcessParameters->StandardInput = hHandle;
      return 1;
  }
  sub_18002BF60(3221225480LL);
  return 0;
}
