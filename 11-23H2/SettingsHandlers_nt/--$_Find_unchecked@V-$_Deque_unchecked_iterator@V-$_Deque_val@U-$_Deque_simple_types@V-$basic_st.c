/*
 * XREFs of ??$_Find_unchecked@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18017FC44
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18018038C (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

_OWORD *__fastcall std::_Find_unchecked<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::wstring>(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 *a4)
{
  __int128 v6; // xmm6
  __int64 v7; // rsi
  __int64 v8; // r11
  __int64 v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r11
  _OWORD *result; // rax
  __int128 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-28h]

  v6 = *a2;
  v14 = *a2;
  v8 = *((_QWORD *)a2 + 1);
  v7 = *(_QWORD *)a2;
  v15 = *a3;
  while ( v8 != *((_QWORD *)&v15 + 1) )
  {
    v9 = (__int64)a4;
    v10 = *(_QWORD **)(*(_QWORD *)(v7 + 8) + 8 * (v8 & (*(_QWORD *)(v7 + 16) - 1LL)));
    if ( (unsigned __int64)a4[3] >= 8 )
      v9 = *a4;
    v11 = v10[2];
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v10, v11, v9, a4[2]) )
      break;
    v8 = v12 + 1;
    *((_QWORD *)&v14 + 1) = v8;
    v6 = v14;
  }
  result = a1;
  *a1 = v6;
  return result;
}
