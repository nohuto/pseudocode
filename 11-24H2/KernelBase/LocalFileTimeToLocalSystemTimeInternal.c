/*
 * XREFs of LocalFileTimeToLocalSystemTimeInternal @ 0x18009FC90
 * Callers:
 *     LocalFileTimeToLocalSystemTime @ 0x18009C690 (LocalFileTimeToLocalSystemTime.c)
 *     InternetTimeFromSystemTimeA @ 0x18009DB20 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18009DEA0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetLocalTime @ 0x18009F6C0 (GetLocalTime.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800EF320 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018DFC0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall LocalFileTimeToLocalSystemTimeInternal(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = *a1;
  v6 = 0LL;
  if ( v5 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    RtlpTimeToTimeFields(&v5, &v6, a3);
    *(_DWORD *)a2 = v6;
    *(_WORD *)(a2 + 6) = WORD2(v6);
    *(_WORD *)(a2 + 4) = HIWORD(v6);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)((char *)&v6 + 6);
    return 1LL;
  }
}
