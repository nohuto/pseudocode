/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x18068B1F0
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x18004B8A4 (ResourceStringFindAndSizeEx.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x18068B26C (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     <none>
 */

DWORD HRESULTFromLastErrorError(void)
{
  DWORD result; // eax
  DWORD LastError; // eax

  if ( (GetLastError() & 0x80000000) == 0 )
  {
    LastError = GetLastError();
    if ( !LastError )
      LOWORD(LastError) = 1;
    return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    result = GetLastError();
    if ( !result )
      return 1;
  }
  return result;
}
