/*
 * XREFs of GetDataObjectFormatNameFromFriendlyName @ 0x180406254
 * Callers:
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x18037FEF0 (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetDataObjectFormatNameFromFriendlyName(WCHAR *a1, char *a2)
{
  int v2; // ebx
  wchar_t **v3; // rdi
  char v4; // bp
  unsigned int v6; // esi

  v2 = 0;
  v3 = off_18047EC90;
  v4 = 0;
  v6 = 0;
  while ( !v4 )
  {
    if ( v6 < 5 )
    {
      if ( CompareStringOrdinal((LPCWCH)v3[1], -1, a1, -1, 1) == 2 )
      {
        v2 = StringCchCopyW(a2, 255LL, (char *)*v3);
        v4 = 1;
      }
      ++v6;
      v3 += 2;
      if ( v2 >= 0 )
        continue;
    }
    if ( v2 >= 0 && !v4 )
      return (unsigned int)StringCchCopyW(a2, 255LL, (char *)a1);
    return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
