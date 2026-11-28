/*
 * XREFs of LocalFileTimeToLocalSystemTimeInternal @ 0x18008AD34
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18006EE30 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x1800883D0 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x1800887D0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18008A470 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x18008ACA0 (GetLocalTime.c)
 *     LocalFileTimeToLocalSystemTime @ 0x1801487D0 (LocalFileTimeToLocalSystemTime.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180149010 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1801492D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall LocalFileTimeToLocalSystemTimeInternal(__int64 *a1, _WORD *a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    RtlpTimeToTimeFields(&v5, v6, a3);
    *a2 = v6[0];
    a2[1] = v6[1];
    a2[3] = v6[2];
    a2[2] = v6[7];
    a2[4] = v6[3];
    a2[5] = v6[4];
    a2[6] = v6[5];
    a2[7] = v6[6];
    return 1LL;
  }
}
