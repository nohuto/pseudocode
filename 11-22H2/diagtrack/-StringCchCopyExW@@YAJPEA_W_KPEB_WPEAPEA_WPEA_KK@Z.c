/*
 * XREFs of ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x1801C867C
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1801C8054 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyExW(wchar_t *a1, __int64 a2, const wchar_t *a3, wchar_t **a4, unsigned __int64 *a5)
{
  wchar_t *v6; // rbx
  signed __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // rcx
  wchar_t v10; // ax
  wchar_t *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    v14 = -2147024809;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v6 = a1;
    v7 = (char *)a3 - (char *)a1;
    v8 = a2;
    v9 = 0LL;
    do
    {
      if ( !(2147483646 - a2 + v8) )
        break;
      v10 = *(wchar_t *)((char *)v6 + v7);
      if ( !v10 )
        break;
      *v6 = v10;
      ++v9;
      ++v6;
      --v8;
    }
    while ( v8 );
    v11 = v6 - 1;
    if ( v8 )
      v11 = v6;
    *v11 = 0;
    v12 = v9 - 1;
    if ( v8 )
      v12 = v9;
    v13 = a2 - v12;
    v14 = v8 == 0 ? 0x8007007A : 0;
    if ( a4 )
      *a4 = &a1[v12];
    if ( a5 )
      *a5 = v13;
  }
  return v14;
}
