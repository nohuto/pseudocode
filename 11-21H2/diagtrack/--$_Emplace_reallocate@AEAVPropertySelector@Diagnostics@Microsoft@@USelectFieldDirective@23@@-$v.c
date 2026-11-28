/*
 * XREFs of ??$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x180242C68
 * Callers:
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180243730 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x18008A760 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18012CD78 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x180243238 (--$_Uninitialized_move@PEAU-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective.c)
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x1802432B8 (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x180243B0C (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

char *__fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Emplace_reallocate<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // r15
  size_t size_of; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  char *v13; // rsi
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  char *v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+80h] [rbp+8h]
  __int64 v22; // [rsp+88h] [rbp+10h]

  v7 = a2 - *a1;
  v8 = (a1[1] - *a1) >> 5;
  if ( v8 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v22 = v8 + 1;
  v9 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v8 + 1);
  size_of = std::_Get_size_of_n<32>(v9);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (char *)v12 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  try
  {
    std::_Default_allocator_traits<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::construct<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>,Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
      v11,
      v13,
      a3,
      a4,
      v13 + 32,
      v9,
      v12);
    v21 = (__int64)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
        v16,
        a2,
        v12);
      v21 = (__int64)v12;
      v15 = v13 + 32;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v16,
      v14,
      v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v21,
      v18);
    std::_Deallocate<16,0>(v20, 32 * v19);
    throw;
  }
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
    a1,
    v12,
    v22,
    v9);
  return v13;
}
