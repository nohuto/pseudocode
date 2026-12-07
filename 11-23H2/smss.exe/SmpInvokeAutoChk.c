/*
 * XREFs of SmpInvokeAutoChk
 * Callers:
 *     SmpExecuteCommand
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpExecuteImage
 */

__int64 __fastcall SmpInvokeAutoChk(
        PCUNICODE_STRING NtImagePathName,
        PCUNICODE_STRING CurrentDirectory,
        PCUNICODE_STRING Source,
        int a4)
{
  int v8; // r9d
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[512]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (a4 & 0x10) != 0 )
  {
    if ( RtlStringCbPrintfW(pszDest, 0x400uLL, L"%wZ program not found - skipping AUTOCHECK\n", NtImagePathName) >= 0 )
    {
      RtlInitUnicodeStringEx(&Destination, pszDest);
      NtDisplayString(&Destination);
    }
  }
  else
  {
    *(_QWORD *)&Destination.Length = 0x4000000LL;
    Destination.Buffer = pszDest;
    if ( RtlAppendUnicodeStringToString(&Destination, NtImagePathName) >= 0
      && RtlAppendUnicodeToString(&Destination, L" ") >= 0
      && RtlAppendUnicodeStringToString(&Destination, Source) >= 0 )
    {
      SmpExecuteImage(NtImagePathName, CurrentDirectory, &Destination, v8, 0LL, a4 & 0xFFFFFFFB, 0LL);
    }
  }
  return 0LL;
}
