/*
 * XREFs of IdnToAscii @ 0x1800E1AE0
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
  ULONG v7; // eax

  if ( (dwFlags & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x3ECu);
    return 0;
  }
  else
  {
    v5 = RtlIdnToAscii(dwFlags, lpUnicodeCharStr, cchUnicodeChar, lpASCIICharStr, &cchASCIIChar);
    if ( v5 < 0 )
    {
      v7 = RtlNtStatusToDosError(v5);
      RtlSetLastWin32Error(v7);
      return 0;
    }
    else
    {
      return cchASCIIChar;
    }
  }
}
