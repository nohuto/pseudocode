/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x18020C364
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x18020C418 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 * Callees:
 *     _vsnwprintf @ 0x180169430 (_vsnwprintf.c)
 */

__int64 __fastcall StringCchVPrintfExW(
        wchar_t *a1,
        __int64 a2,
        wchar_t **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        wchar_t *Format,
        va_list Args)
{
  unsigned int v10; // ebx
  unsigned __int64 v11; // rdi
  int v12; // eax
  unsigned __int64 v13; // rbp

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v10 = -2147024809;
    if ( a2 )
      *a1 = 0;
    return v10;
  }
  v11 = a2 - 1;
  v10 = 0;
  v12 = vsnwprintf(a1, a2 - 1, Format, Args);
  if ( v12 < 0 || v12 > v11 )
  {
    v10 = -2147024774;
  }
  else if ( v12 != v11 )
  {
    v11 = v12;
    goto LABEL_10;
  }
  a1[v11] = 0;
LABEL_10:
  v13 = a2 - v11;
  if ( ((int)(v10 + 0x80000000) < 0 || v10 == -2147024774) && a4 )
    *a4 = v13;
  return v10;
}
