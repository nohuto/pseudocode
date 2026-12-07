/*
 * XREFs of ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$move@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z
 *     ??$move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@00@Z
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ
 */

std::_Iterator_base12 *__fastcall std::deque<std::wstring>::erase(
        _QWORD *a1,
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
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 **v14; // rax
  __int64 v15; // rcx
  const struct std::_Iterator_base12 *v16; // r9
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 **v20; // rax
  const struct std::_Iterator_base12 *v21; // r9
  __int64 v22; // rax
  _QWORD v24[3]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h]
  __int64 v27; // [rsp+48h] [rbp-38h]
  _BYTE v28[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v29[24]; // [rsp+68h] [rbp-18h] BYREF

  v24[1] = 0LL;
  v24[2] = *(_QWORD *)(std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
                         (std::_Iterator_base12 *)&v25,
                         a3)
                     + 16);
  if ( a1 )
  {
    v24[0] = *a1;
  }
  else
  {
    v24[0] = 0LL;
  }
  v6 = std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
         (std::_Iterator_base12 *)v28,
         v5);
  v26 = 0LL;
  v8 = *(_QWORD *)(v6 + 16);
  v27 = v8;
  if ( a1 )
  {
    v25 = *a1;
  }
  else
  {
    v25 = 0LL;
  }
  v9 = a1[3];
  v10 = v7 - v9;
  v11 = v8 - v7;
  if ( v8 == v7 )
  {
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
      a2,
      (const struct std::_Iterator_base12 *)v24);
  }
  else
  {
    if ( v10 >= a1[4] + v9 - v8 )
    {
      v18 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
              (std::_Iterator_base12 *)v29,
              (const struct std::_Iterator_base12 *)v24);
      v20 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
                          (std::_Iterator_base12 *)v28,
                          (const struct std::_Iterator_base12 *)&v25,
                          v19,
                          v18,
                          *a1,
                          0LL,
                          a1[3] + a1[4]);
      std::move<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        (std::_Iterator_base12 *)&v25,
        v20,
        (__int64)v24,
        v21);
      for ( ; v11; --v11 )
      {
        std::deque<std::wstring>::pop_back(a1);
      }
    }
    else
    {
      v12 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
              (std::_Iterator_base12 *)v28,
              (const struct std::_Iterator_base12 *)&v25);
      v14 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
                          (std::_Iterator_base12 *)v29,
                          (const struct std::_Iterator_base12 *)v24,
                          v13,
                          v12);
      v15 = a1[3];
      v26 = 0LL;
      v27 = v15;
      v25 = *a1;
      std::move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
        (std::_Iterator_base12 *)v24,
        (__int64)&v25,
        v14,
        v16);
      for ( ; v11; --v11 )
      {
        std::wstring::_Tidy_deallocate(*(_QWORD *)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL))));
        if ( a1[4]-- == 1LL )
        {
          a1[3] = 0LL;
        }
        else
        {
          ++a1[3];
        }
      }
    }
    v22 = a1[3];
    v26 = 0LL;
    v27 = v22;
    v25 = *a1;
    std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::operator+(&v25, a2, v10);
  }
  return a2;
}
