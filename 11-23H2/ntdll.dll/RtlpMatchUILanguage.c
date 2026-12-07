/*
 * XREFs of RtlpMatchUILanguage
 * Callers:
 *     RtlLocaleNameToLcid
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     RtlCompareUnicodeString
 *     RtlInitUnicodeString
 *     RtlpGetUserOrMachineUILanguage4NLS
 */

bool __fastcall RtlpMatchUILanguage(PCWSTR SourceString)
{
  _UNICODE_STRING String2; // [rsp+20h] [rbp-E8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR SourceStringa[88]; // [rsp+40h] [rbp-C8h] BYREF

  *(_QWORD *)&String2.Length = 85LL;
  if ( (int)RtlpGetUserOrMachineUILanguage4NLS(1, SourceStringa, (unsigned __int64 *)&String2.Length) < 0
    || *(_QWORD *)&String2.Length >= 0x55uLL )
  {
    return 0;
  }
  if ( (unsigned __int64)(2LL * *(_QWORD *)&String2.Length) >= 0xAA )
  {
    _report_rangecheckfailure();
  }
  SourceStringa[*(_QWORD *)&String2.Length] = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&String2, SourceStringa);
  return RtlCompareUnicodeString(&DestinationString, &String2, 1u) == 0;
}
