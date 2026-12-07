/*
 * XREFs of RtlIsDosDeviceName_U
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitUnicodeStringEx
 *     RtlpIsDosDeviceName_Ustr
 */

ULONG RtlIsDosDeviceName_U(PCWSTR DosFileName)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitUnicodeStringEx(&DestinationString, DosFileName) < 0 )
  {
    return 0;
  }
  else
  {
    return RtlpIsDosDeviceName_Ustr((__int64)&DestinationString);
  }
}
