/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ
 * Callers:
 *     ResourceStringCoAllocFormatMessageVA
 *     ResourceStringFindAndSizeEx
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
    {
      LOWORD(LastError) = 1;
    }
    return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    result = GetLastError();
    if ( !result )
    {
      return 1;
    }
  }
  return result;
}
