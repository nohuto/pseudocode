/*
 * XREFs of ?HampSystemQueryValue@@YAJPEAUHKEY__@@PEBGPEAXPEAK@Z
 * Callers:
 *     ?HampClientQueryReconnectTimeout@@YAKXZ
 *     ?HampSystemQueryDWordValue@@YAJPEAUHKEY__@@PEBGPEAK@Z
 *     ?HampUtilQueryDesktopWindowCloseTimeout@@YAXPEAK@Z
 *     ?HampUtilQueryQuiesceTimeouts@@YAXPEAK0@Z
 * Callees:
 *     <none>
 */

LSTATUS __fastcall HampSystemQueryValue(HKEY a1, const unsigned __int16 *a2, BYTE *lpData, unsigned int *lpcbData)
{
  LSTATUS result; // eax

  result = RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, lpcbData);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0xC0070000;
  }
  return result;
}
