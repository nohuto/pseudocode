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
  unsigned __int16 v5; // ax
  int v6; // r11d

  v1 = 0;
  if ( !a1 )
  {
    return 0x80000000;
  }
  v2 = *a1 >> 1;
  for ( i = (unsigned __int16 *)*((_QWORD *)a1 + 1); v2; --v2 )
  {
    v4 = *i++;
    v5 = NLS_UPCASE(qword_180184808, v4);
    v1 = v5 + 65599 * v6;
  }
  if ( !v1 )
  {
    return 0x80000000;
  }
  return v1;
}
