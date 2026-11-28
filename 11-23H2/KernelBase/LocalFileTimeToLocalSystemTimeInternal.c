/*
 * XREFs of LocalFileTimeToLocalSystemTimeInternal @ 0x18000CCD0
 * Callers:
 *     InternetTimeFromSystemTimeA @ 0x18000BF90 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18000C1B0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18000C4E0 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x18000CB90 (GetLocalTime.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800723C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     LocalFileTimeToLocalSystemTime @ 0x180174960 (LocalFileTimeToLocalSystemTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1801751A0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180175470 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall LocalFileTimeToLocalSystemTimeInternal(__int64 *a1, _WORD *a2)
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
