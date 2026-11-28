/*
 * XREFs of sub_180042E88 @ 0x180042E88
 * Callers:
 *     WriteConsoleW @ 0x180042E60 (WriteConsoleW.c)
 *     WriteConsoleA @ 0x1801743F0 (WriteConsoleA.c)
 * Callees:
 *     sub_180043150 @ 0x180043150 (sub_180043150.c)
 */

__int64 __fastcall sub_180042E88(void *a1, __int64 a2, int a3, unsigned int *a4, char a5)
{
  __int64 result; // rax
  unsigned int v7; // ecx
  __int64 v8[2]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+68h] [rbp-20h]
  char v10; // [rsp+6Ch] [rbp-1Ch]

  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    return 3221225480LL;
  v10 = a5;
  if ( a5 )
    LODWORD(v8[0]) = 2 * a3;
  else
    LODWORD(v8[0]) = a3;
  v8[1] = a2;
  result = sub_180043150(a1, 8, (__int64)v8, 1, 0LL, 0);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -1073741811 )
      return 3221225480LL;
  }
  else if ( a4 )
  {
    v7 = v9;
    *a4 = v9;
    if ( a5 )
      *a4 = v7 >> 1;
  }
  return result;
}
