/*
 * XREFs of ??$find@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801DB5A0
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801DB944 (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 **__fastcall std::find<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::wstring>(
        __int64 **a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rdi
  __int64 *v6; // rbp
  __int64 *v8; // rax
  __int64 **v9; // r10
  __int64 v10; // rbx
  __int64 *i; // r11
  _WORD *v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 **result; // rax

  v4 = *a2;
  v6 = *(__int64 **)(a3 + 16);
  v8 = a2[2];
  v9 = a1;
  if ( *a2 )
    v10 = *v4;
  else
    v10 = 0LL;
  for ( i = a2[2]; v8 != v6; i = (__int64 *)((char *)i + 1) )
  {
    v12 = (_WORD *)a4;
    v13 = *(_QWORD **)(*(_QWORD *)(v10 + 8) + 8 * ((unsigned __int64)v8 & (*(_QWORD *)(v10 + 16) - 1LL)));
    if ( *(_QWORD *)(a4 + 24) > 7uLL )
      v12 = *(_WORD **)a4;
    v14 = v13[2];
    if ( v13[3] > 7uLL )
      v13 = (_QWORD *)*v13;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v13, v14, v12, *(_QWORD *)(a4 + 16)) )
      break;
    v8 = (__int64 *)((char *)i + 1);
  }
  v9[1] = 0LL;
  result = v9;
  a2[2] = i;
  *v9 = v4;
  v9[2] = i;
  return result;
}
