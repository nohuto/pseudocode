/*
 * XREFs of ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1802583C4
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x18025719C (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _ConvertTimeHelper @ 0x1802593FC (_ConvertTimeHelper.c)
 */

__int64 __fastcall _WriteUnresolvedDateTime(const struct tagPROPVARIANT *a1, int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0LL;
  result = ConvertTimeHelper(&a1->decVal.Lo32, 257LL, &v6, 514LL);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return StringCchPrintfW(a3, 1024LL, L"N00K%dK%dK%dUUUUUZZNNU", (unsigned __int16)v6, WORD1(v6), WORD3(v6));
    else
      return StringCchPrintfW(
               a3,
               1024LL,
               L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6),
               WORD4(v6),
               WORD5(v6),
               WORD6(v6));
  }
  return result;
}
