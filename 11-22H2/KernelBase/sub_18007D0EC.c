/*
 * XREFs of sub_18007D0EC @ 0x18007D0EC
 * Callers:
 *     SetConsoleCtrlHandler @ 0x18007CF70 (SetConsoleCtrlHandler.c)
 * Callees:
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

__int64 __fastcall sub_18007D0EC(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r8
  int v3; // ebx

  v1 = 0LL;
  if ( dword_1803821D4 )
  {
    v2 = qword_180383750;
    while ( *v2 != a1 )
    {
      v1 = (unsigned int)(v1 + 1);
      ++v2;
      if ( (unsigned int)v1 >= dword_1803821D4 )
        goto LABEL_9;
    }
    v3 = dword_1803821D4 - 1;
    if ( (unsigned int)v1 < dword_1803821D4 - 1 )
      memmove(
        (char *)qword_180383750 + 8 * v1,
        (char *)qword_180383750 + 8 * v1 + 8,
        8LL * (unsigned int)(dword_1803821D4 - v1 - 1));
    dword_1803821D4 = v3;
    return 1LL;
  }
  else
  {
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
