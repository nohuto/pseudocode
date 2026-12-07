/*
 * XREFs of LdrpHashUnicodeString
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpInsertDataTableEntry
 *     LdrpLoadKnownDll
 *     LdrpMapDllFullPath
 *     LdrpMapDllSearchPath
 * Callees:
 *     NLS_UPCASE
 */

__int64 __fastcall LdrpHashUnicodeString(unsigned __int16 *a1)
{
  unsigned int v1; // r11d
  int v2; // ebx
  unsigned __int16 *i; // rdi
  int v4; // edx
  int v5; // r11d
  int v6; // r10d

  v1 = 0;
  if ( !a1 )
  {
    return 0x80000000;
  }
  v2 = *a1 >> 1;
  for ( i = (unsigned __int16 *)*((_QWORD *)a1 + 1); v2; --v2 )
  {
    v4 = *i++;
    v6 = (unsigned __int16)NLS_UPCASE(qword_180184808, v4);
    v1 = v6 + 65599 * v5;
  }
  if ( !v1 )
  {
    return 0x80000000;
  }
  return v1;
}
