/*
 * XREFs of _ResizePseudoConsole @ 0x18016BCB4
 * Callers:
 *     ResizePseudoConsole @ 0x18016B770 (ResizePseudoConsole.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WriteFile @ 0x18002BAE0 (WriteFile.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall ResizePseudoConsole(void **a1, int a2)
{
  unsigned int v2; // ebx
  void *v4; // rcx
  signed int LastError; // eax
  __int16 Buffer; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+32h] [rbp-16h]

  v2 = 0;
  if ( !a1 )
    return 2147942487LL;
  v4 = *a1;
  v7 = a2;
  Buffer = 8;
  if ( !WriteFile(v4, &Buffer, 6u, 0LL, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
