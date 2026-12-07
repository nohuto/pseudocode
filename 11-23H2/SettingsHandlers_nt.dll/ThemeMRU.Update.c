/*
 * XREFs of ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z
 * Callees:
 *     ??$_Find_unchecked@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??$_Next_iter@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@@Z
 *     ??$emplace_front@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ
 */

void __fastcall ThemeMRU::Update(ThemeMRU *this, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  const struct std::_Iterator_base12 *v9; // rax
  const struct std::_Iterator_base12 *v10; // rax
  __int64 v11; // rax
  const struct std::_Iterator_base12 *v12; // r8
  const struct std::_Iterator_base12 *v13; // rax
  const char *v14; // r9
  __int128 v15; // [rsp+20h] [rbp-98h] BYREF
  __int64 v16; // [rsp+30h] [rbp-88h]
  _QWORD v17[3]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v18[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v19[2]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v20[40]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v4 = *((_QWORD *)this + 3);
  v5 = v4 + *((_QWORD *)this + 4);
  v6 = *(__int64 **)this;
  v7 = 0LL;
  v17[1] = 0LL;
  v17[0] = v6;
  if ( v6 )
  {
    v8 = *v6;
    v7 = *v6;
  }
  else
  {
    v8 = 0LL;
  }
  *(_QWORD *)&v18[0] = v8;
  *((_QWORD *)&v18[0] + 1) = v5;
  *(_QWORD *)&v19[0] = v7;
  *((_QWORD *)&v19[0] + 1) = v4;
  v17[2] = *((_QWORD *)std::_Find_unchecked<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::wstring>(
                         &v15,
                         v19,
                         v18,
                         a2)
           + 1);
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
    (std::_Iterator_base12 *)&v15,
    (const struct std::_Iterator_base12 *)v17);
  if ( v16 != *((_QWORD *)this + 3) + *((_QWORD *)this + 4) )
  {
    v9 = (const struct std::_Iterator_base12 *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
                                                 (std::_Iterator_base12 *)v17,
                                                 (const struct std::_Iterator_base12 *)&v15);
    v10 = (const struct std::_Iterator_base12 *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
                                                  (std::_Iterator_base12 *)&v15,
                                                  v9,
                                                  v9);
    v11 = std::_Next_iter<std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>>(
            (std::_Iterator_base12 *)v19,
            v10);
    v13 = (const struct std::_Iterator_base12 *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>(
                                                  (std::_Iterator_base12 *)v18,
                                                  v12,
                                                  v12,
                                                  v11);
    std::deque<std::wstring>::erase(this, (std::_Iterator_base12 *)v20, v13);
  }
  try
  {
    std::deque<std::wstring>::emplace_front<std::wstring const &>(this, a2);
    if ( *((_QWORD *)this + 4) > 6uLL )
    {
      std::deque<std::wstring>::pop_back(this);
    }
    ThemeMRU::SaveToRegistry(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v14);
  }
}
