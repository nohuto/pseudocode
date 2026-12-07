/*
 * XREFs of ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CPercentCategorizer::_GetFilterName(
        CPercentCategorizer *this,
        unsigned int a2,
        unsigned __int16 *a3)
{
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 == -10 )
  {
    LoadStringW(g_hinst, 0x3027u, a3, 1024);
    return 0LL;
  }
  else if ( a2 == 100 )
  {
    LoadStringW(g_hinst, *((_DWORD *)this + 44), Buffer, 260);
    return StringCchPrintfW(a3, 1024LL, Buffer, 100LL);
  }
  else
  {
    LoadStringW(g_hinst, *((_DWORD *)this + 45), Buffer, 260);
    return StringCchPrintfW(a3, 1024LL, Buffer, a2, a2 + 9);
  }
}
