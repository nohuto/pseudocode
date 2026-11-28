/*
 * XREFs of ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801DB944
 * Callers:
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180157CB8 (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180055488 (-pop_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ??$_Emplace_front_internal@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801DB474 (--$_Emplace_front_internal@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$d.c)
 *     ??$find@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801DB5A0 (--$find@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$basic_string@GU-$char_traits@.c)
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x1801DB80C (-SaveToRegistry@ThemeMRU@@AEAAXXZ.c)
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x1801DBB88 (-erase@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 */

void __fastcall ThemeMRU::Update(ThemeMRU *this, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  const char *v6; // r9
  __int64 *v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h]
  __int64 v9; // [rsp+30h] [rbp-48h]
  __int64 *v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 *v13[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = *((_QWORD *)this + 3);
  v5 = v4 + *((_QWORD *)this + 4);
  v8 = 0LL;
  v9 = v5;
  v7 = *(__int64 **)this;
  v11 = 0LL;
  v12 = v4;
  v10 = v7;
  std::find<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::wstring>(
    v13,
    &v10,
    (__int64)&v7,
    a2);
  if ( v14 != *((_QWORD *)this + 4) + *((_QWORD *)this + 3) )
  {
    v11 = 0LL;
    v10 = v13[0];
    v12 = v14 + 1;
    v8 = 0LL;
    v7 = v13[0];
    v9 = v14;
    ((void (__fastcall *)(ThemeMRU *, __int64 **, __int64 **, __int64 **))std::deque<std::wstring>::erase)(
      this,
      v13,
      &v7,
      &v10);
  }
  try
  {
    std::deque<std::wstring>::_Emplace_front_internal<std::wstring const &>((__int64)this, a2);
    if ( *((_QWORD *)this + 4) > 6uLL )
      std::deque<std::wstring>::pop_back(this);
    ThemeMRU::SaveToRegistry(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v6);
  }
}
