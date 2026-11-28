/*
 * XREFs of ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x18018060C
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18018038C (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180101B54 (-pop_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x18017FE48 (--$move@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@.c)
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z @ 0x18017FF08 (--$move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$cha.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18017FFE8 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-_ea_18017FFE8.c)
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180180008 (--0-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180180020 (--0-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_trait.c)
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180180070 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@G@std@.c)
 */

std::_Iterator_base12 *__fastcall std::deque<std::wstring>::erase(
        __int64 *a1,
        std::_Iterator_base12 *a2,
        const struct std::_Iterator_base12 *a3)
{
  const struct std::_Iterator_base12 *v5; // r9
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  __int64 **v12; // rax
  __int64 v13; // rcx
  __int64 **v14; // r9
  __int64 v16; // rcx
  __int64 **v17; // rax
  __int64 **v18; // r9
  __int64 v19; // rax
  __int64 v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  __int64 v26; // [rsp+48h] [rbp-38h]
  _BYTE v27[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v28[24]; // [rsp+68h] [rbp-18h] BYREF

  v22 = 0LL;
  v23 = *(_QWORD *)(std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
                      (std::_Iterator_base12 *)&v24,
                      a3)
                  + 16);
  if ( a1 )
    v21 = *a1;
  else
    v21 = 0LL;
  v6 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
         (std::_Iterator_base12 *)v27,
         v5);
  v25 = 0LL;
  v8 = *(_QWORD *)(v6 + 16);
  v26 = v8;
  if ( a1 )
    v24 = *a1;
  else
    v24 = 0LL;
  v9 = a1[3];
  v10 = v7 - v9;
  v11 = v8 - v7;
  if ( v8 == v7 )
  {
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
      a2,
      (const struct std::_Iterator_base12 *)&v21);
  }
  else
  {
    if ( v10 >= a1[4] + v9 - v8 )
    {
      std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
        (std::_Iterator_base12 *)v28,
        (const struct std::_Iterator_base12 *)&v21);
      v16 = a1[3] + a1[4];
      v22 = 0LL;
      v23 = v16;
      v21 = *a1;
      v17 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
                          (std::_Iterator_base12 *)v27,
                          (const struct std::_Iterator_base12 *)&v24);
      std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        (__int64)&v24,
        v17,
        (__int64)&v21,
        v18);
      for ( ; v11; --v11 )
        std::deque<std::wstring>::pop_back(a1);
    }
    else
    {
      std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
        (std::_Iterator_base12 *)v27,
        (const struct std::_Iterator_base12 *)&v24);
      v12 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
                          (std::_Iterator_base12 *)v28,
                          (const struct std::_Iterator_base12 *)&v21);
      v13 = a1[3];
      v25 = 0LL;
      v26 = v13;
      v24 = *a1;
      std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        (__int64)&v21,
        (__int64)&v24,
        v12,
        v14);
      for ( ; v11; --v11 )
      {
        std::wstring::_Tidy_deallocate(*(_QWORD *)(a1[1] + 8 * (a1[3] & (a1[2] - 1))));
        if ( a1[4]-- == 1 )
          a1[3] = 0LL;
        else
          ++a1[3];
      }
    }
    v19 = a1[3];
    v25 = 0LL;
    v26 = v19;
    v24 = *a1;
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::operator+(&v24, a2, v10);
  }
  return a2;
}
