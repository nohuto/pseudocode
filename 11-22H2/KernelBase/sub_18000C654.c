/*
 * XREFs of sub_18000C654 @ 0x18000C654
 * Callers:
 *     InternetTimeFromSystemTimeA @ 0x18000BF90 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18000C1B0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18000C4E0 (SystemTimeToTzSpecificLocalTime.c)
 *     sub_18006799C @ 0x18006799C (sub_18006799C.c)
 *     sub_1800724D0 @ 0x1800724D0 (sub_1800724D0.c)
 *     sub_18017BA0C @ 0x18017BA0C (sub_18017BA0C.c)
 *     LocalSystemTimeToLocalFileTime @ 0x18017C040 (LocalSystemTimeToLocalFileTime.c)
 *     SetLocalTime @ 0x18017C380 (SetLocalTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18017C7F0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18017CAC0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C654(_WORD *a1, _DWORD *a2)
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
    sub_18002BF60(3221225485LL);
    return 0LL;
  }
}
