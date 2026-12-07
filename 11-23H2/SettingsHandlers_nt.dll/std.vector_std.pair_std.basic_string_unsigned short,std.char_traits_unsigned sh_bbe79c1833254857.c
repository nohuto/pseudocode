/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@QEAU21@$$QEAU21@@Z
 * Callers:
 *     ??$_Copy_unchecked@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@0@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@0@0V10@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@0@@Z
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@2@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Emplace_reallocate<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *result; // rax
  void *v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  v5 = (a2 - *a1) / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v6 + 1;
  v8 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x1E1E1E1E1E1E1E1LL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
    {
      v10 = v9 + v8;
    }
    v20 = v10;
    if ( v10 > 0x1E1E1E1E1E1E1E1LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v10 = 0x1E1E1E1E1E1E1E1LL;
    v20 = 0x1E1E1E1E1E1E1E1LL;
  }
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(136 * v10);
  v12 = v11;
  v18 = v11;
  v13 = &v11[17 * v5];
  try
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
      v13,
      a3);
    v19 = (__int64)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
        v16,
        a2,
        v12);
      v19 = (__int64)v12;
      v15 = v13 + 17;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
      v16,
      v14,
      v15);
    std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Change_array(
      (__int64)a1,
      (__int64)v12,
      v7,
      v10);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>(
      v19,
      (__int64)(v13 + 17));
    std::_Deallocate<16,0>(v18, 136 * v20);
    throw;
  }
  return result;
}
