/*
 * XREFs of sub_18000CCD0 @ 0x18000CCD0
 * Callers:
 *     InternetTimeFromSystemTimeA @ 0x18000BF90 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18000C1B0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18000C4E0 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     sub_1800724D0 @ 0x1800724D0 (sub_1800724D0.c)
 *     LocalFileTimeToLocalSystemTime @ 0x18017BFB0 (LocalFileTimeToLocalSystemTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18017C7F0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18017CAC0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000CCD0(__int64 *a1, _WORD *a2)
{
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  _WORD v5[8]; // [rsp+28h] [rbp-18h] BYREF

  v4 = *a1;
  if ( v4 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    RtlpTimeToTimeFields(&v4, v5);
    *a2 = v5[0];
    a2[1] = v5[1];
    a2[3] = v5[2];
    a2[2] = v5[7];
    a2[4] = v5[3];
    a2[5] = v5[4];
    a2[6] = v5[5];
    a2[7] = v5[6];
    return 1LL;
  }
}
