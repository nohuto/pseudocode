/*
 * XREFs of sub_180161F90 @ 0x180161F90
 * Callers:
 *     sub_180161778 @ 0x180161778 (sub_180161778.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180161F90(char *String1, size_t MaxCount, _DWORD *a3)
{
  switch ( MaxCount )
  {
    case 3uLL:
      if ( !strnicmp(String1, "x86", 3uLL) )
      {
        *a3 = 0;
        return 0LL;
      }
      if ( !strnicmp(String1, "arm", 3uLL) )
      {
        *a3 = 5;
        return 0LL;
      }
      if ( !strnicmp(String1, "x64", 3uLL) )
      {
        *a3 = 9;
        return 0LL;
      }
      break;
    case 5uLL:
      if ( !strnicmp(String1, "arm64", 5uLL) )
      {
        *a3 = 12;
        return 0LL;
      }
      break;
    case 6uLL:
      if ( !strnicmp(String1, "x86a64", 6uLL) )
      {
        *a3 = 14;
        return 0LL;
      }
      break;
    case 7uLL:
      if ( !strnicmp(String1, "neutral", 7uLL) )
      {
        *a3 = 11;
        return 0LL;
      }
      if ( !strnicmp(String1, "unknown", 7uLL) )
      {
        *a3 = 0xFFFF;
        return 0LL;
      }
      break;
  }
  return 87LL;
}
