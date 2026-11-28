/*
 * XREFs of ContinueDebugEvent @ 0x180179710
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800FEBB6 @ 0x1800FEBB6 (sub_1800FEBB6.c)
 */

BOOL __stdcall ContinueDebugEvent(DWORD dwProcessId, DWORD dwThreadId, DWORD dwContinueStatus)
{
  int v5; // eax
  _CLIENT_ID v7; // [rsp+20h] [rbp-18h] BYREF

  v7.UniqueProcess = (HANDLE)(int)dwProcessId;
  v7.UniqueThread = (HANDLE)(int)dwThreadId;
  v5 = DbgUiContinue(&v7, dwContinueStatus);
  if ( v5 >= 0 )
  {
    sub_1800FEBB6(dwThreadId, dwProcessId);
    return 1;
  }
  else
  {
    sub_18002BF60(v5);
    return 0;
  }
}
