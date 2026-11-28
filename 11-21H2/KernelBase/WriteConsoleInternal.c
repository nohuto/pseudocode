/*
 * XREFs of WriteConsoleInternal @ 0x18013E298
 * Callers:
 *     WriteConsoleA @ 0x18013E260 (WriteConsoleA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180034C9C (ConsoleCallServerGeneric.c)
 */

NTSTATUS __fastcall WriteConsoleInternal(void *a1, __int64 a2, int a3, unsigned int *a4, char a5)
{
  NTSTATUS result; // eax
  unsigned int v7; // ecx
  __int64 v8[2]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+68h] [rbp-20h]
  char v11; // [rsp+6Ch] [rbp-1Ch]

  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    return -1073741816;
  v11 = a5;
  if ( a5 )
    LODWORD(v8[0]) = 2 * a3;
  else
    LODWORD(v8[0]) = a3;
  v8[1] = a2;
  result = ConsoleCallServerGeneric(a1, 0LL, &v9, 16777222, 8, v8, 1u, 0LL, 0);
  if ( result < 0 )
  {
    if ( result != -1073741811 )
      return result;
    return -1073741816;
  }
  if ( a4 )
  {
    v7 = v10;
    *a4 = v10;
    if ( a5 )
      *a4 = v7 >> 1;
  }
  return result;
}
