/*
 * XREFs of LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18006EE30 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x1800883D0 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x1800887D0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18008A470 (SystemTimeToTzSpecificLocalTime.c)
 *     CalcClientTimeZoneIdAndBias @ 0x1800B59A0 (CalcClientTimeZoneIdAndBias.c)
 *     AddTimeZoneRules @ 0x18014822C (AddTimeZoneRules.c)
 *     LocalSystemTimeToLocalFileTime @ 0x180148850 (LocalSystemTimeToLocalFileTime.c)
 *     SetLocalTime @ 0x180148BA0 (SetLocalTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180149010 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1801492D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall LocalSystemTimeToLocalFileTimeInternal(_WORD *a1, _DWORD *a2, __int64 a3)
{
  _DWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v6[0] = *a1;
  v6[1] = a1[1];
  v6[2] = a1[3];
  v6[3] = a1[4];
  v6[4] = a1[5];
  v6[5] = a1[6];
  v6[6] = a1[7];
  if ( (unsigned __int8)RtlpTimeFieldsToTime(v6, v5, a3) )
  {
    *a2 = v5[0];
    a2[1] = v5[1];
    return 1LL;
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
