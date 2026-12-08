/*
 * XREFs of ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z
 * Callers:
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetTimeString(
        __int64 a1,
        const struct _SYSTEMTIME *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *lpLCData,
        unsigned int a6,
        bool a7,
        const unsigned __int16 *a8,
        unsigned __int16 **a9)
{
  const unsigned __int16 *v9; // rbx
  int v11; // edi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  const unsigned __int16 *v14; // rcx
  WCHAR TimeStr[40]; // [rsp+30h] [rbp-88h] BYREF

  v9 = a3;
  v11 = -2147467259;
  *a9 = 0LL;
  if ( !a3 || !*a3 )
  {
    v9 = 0LL;
  }
  GetLocaleInfoEx(v9, 0x79u, lpLCData, 40);
  if ( GetTimeFormatEx(v9, 6u, a2, lpLCData, TimeStr, 40) )
  {
    v11 = _AllocString<CTCoAllocPolicy>(v13, v12, TimeStr, (char **)a9);
    if ( v11 >= 0 )
    {
      CLockScreenTimeDateHelper::HandleDigitSubstitution(v14, *a9);
    }
  }
  return (unsigned int)v11;
}
