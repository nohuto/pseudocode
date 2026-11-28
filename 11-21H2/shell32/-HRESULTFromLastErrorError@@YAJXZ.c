/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x1805DDA6C
 * Callers:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x1805DDAE8 (ResourceStringCoAllocFormatMessageVA.c)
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
