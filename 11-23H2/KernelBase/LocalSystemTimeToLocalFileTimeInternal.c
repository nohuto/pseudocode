/*
 * XREFs of LocalSystemTimeToLocalFileTimeInternal @ 0x18000C654
 * Callers:
 *     InternetTimeFromSystemTimeA @ 0x18000BF90 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18000C1B0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18000C4E0 (SystemTimeToTzSpecificLocalTime.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18006788C (CalcClientTimeZoneIdAndBias.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800723C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     AddTimeZoneRules @ 0x1801743BC (AddTimeZoneRules.c)
 *     LocalSystemTimeToLocalFileTime @ 0x1801749F0 (LocalSystemTimeToLocalFileTime.c)
 *     SetLocalTime @ 0x180174D30 (SetLocalTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1801751A0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180175470 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall LocalSystemTimeToLocalFileTimeInternal(_WORD *a1, _DWORD *a2)
{
  _DWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v5[8]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = *a1;
  v5[1] = a1[1];
  v5[2] = a1[3];
  v5[3] = a1[4];
  v5[4] = a1[5];
  v5[5] = a1[6];
  v5[6] = a1[7];
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v5, v4) )
  {
    *a2 = v4[0];
    a2[1] = v4[1];
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(3221225485LL);
    return 0LL;
  }
}
