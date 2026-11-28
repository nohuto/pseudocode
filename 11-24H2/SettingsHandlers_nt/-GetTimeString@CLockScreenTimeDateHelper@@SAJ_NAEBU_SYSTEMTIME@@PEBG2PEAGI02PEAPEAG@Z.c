/*
 * XREFs of ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z @ 0x1802630A4
 * Callers:
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x180262E0C (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x180263190 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetTimeString(
        __int64 a1,
        const struct _SYSTEMTIME *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        WCHAR *lpLCData,
        unsigned int a6,
        bool a7,
        const unsigned __int16 *a8,
        unsigned __int16 **a9)
{
  const WCHAR *v9; // rbx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rcx
  WCHAR TimeStr[40]; // [rsp+30h] [rbp-88h] BYREF

  v9 = a3;
  v11 = -2147467259;
  *a9 = 0LL;
  if ( !a3 || !*a3 )
    v9 = 0LL;
  GetLocaleInfoEx(v9, 0x79u, lpLCData, 40);
  if ( GetTimeFormatEx(v9, 6u, a2, lpLCData, TimeStr, 40) )
  {
    v11 = _AllocString<CTCoAllocPolicy>(v13, v12, (__int64)TimeStr);
    if ( v11 >= 0 )
      CLockScreenTimeDateHelper::HandleDigitSubstitution(v14, *a9);
  }
  return (unsigned int)v11;
}
