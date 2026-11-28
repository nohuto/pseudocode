/*
 * XREFs of IdnToAscii @ 0x18007CB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall IdnToAscii(
        DWORD dwFlags,
        LPCWSTR lpUnicodeCharStr,
        int cchUnicodeChar,
        LPWSTR lpASCIICharStr,
        int cchASCIIChar)
{
  int v5; // eax
  ULONG v7; // ecx

  if ( (dwFlags & 0xFFFFFFF8) != 0 )
  {
    v7 = 1004;
  }
  else
  {
    v5 = RtlIdnToAscii(dwFlags, lpUnicodeCharStr, cchUnicodeChar, lpASCIICharStr, &cchASCIIChar);
    if ( v5 >= 0 )
      return cchASCIIChar;
    v7 = RtlNtStatusToDosError(v5);
  }
  RtlSetLastWin32Error(v7);
  return 0;
}
