/*
 * XREFs of RemoveCtrlHandler @ 0x1800FB7D8
 * Callers:
 *     SetConsoleCtrlHandler @ 0x1800FB610 (SetConsoleCtrlHandler.c)
 * Callees:
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall RemoveCtrlHandler(__int64 a1)
{
  __int64 i; // rdx
  _QWORD *v3; // rcx
  int v4; // ebx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= HandlerListLength )
    {
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    }
    v3 = (char *)HandlerList + 8 * i;
    if ( *v3 == a1 )
      break;
  }
  v4 = HandlerListLength - 1;
  if ( (unsigned int)i < HandlerListLength - 1 )
    memmove_0(v3, v3 + 1, 8LL * (unsigned int)(HandlerListLength - i - 1));
  HandlerListLength = v4;
  return 1LL;
}
