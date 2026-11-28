/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x180062FCC
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180062BD0 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x180062C28 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ??$_Uninitialized_copy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0PEAU1@AEAV?$allocator@U_GUID@@@0@@Z @ 0x1800B5534 (--$_Uninitialized_copy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GU.c)
 *     ??$distance@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@YA_JV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0@Z @ 0x1800B5590 (--$distance@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?allocate@?$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z @ 0x1800F0A10 (-allocate@-$allocator@U_GUID@@@std@@QEAAPEAU_GUID@@_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x18014B360 (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  size_t *v7; // r11
  unsigned __int64 v8; // r14
  size_t v9; // rcx
  _BYTE *v10; // r12
  unsigned __int64 result; // rax
  char *v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rcx
  char *v15; // r13
  const void *v16; // r11
  size_t v17; // r8
  const void *v18; // rdx
  char *v19; // rcx
  unsigned __int64 v20; // r15
  size_t v21; // r13
  _QWORD *v22; // [rsp+20h] [rbp-48h]
  unsigned __int64 v23; // [rsp+20h] [rbp-48h]
  size_t Size; // [rsp+30h] [rbp-38h]
  __int64 Sizea; // [rsp+30h] [rbp-38h]
  __int64 v27; // [rsp+78h] [rbp+10h]

  v8 = std::distance<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
         a3,
         a4);
  v22 = v7 + 1;
  v9 = *v7;
  Size = *v7;
  v10 = (_BYTE *)v7[1];
  result = (__int64)(v7[2] - (_QWORD)v10) >> 4;
  if ( v8 )
  {
    if ( v8 <= result )
    {
      v20 = (v10 - a2) >> 4;
      v21 = 16 * v8;
      if ( v8 >= v20 )
      {
        memmove_0(&a2[v21], a2, v10 - a2);
        *v22 = &a2[16 * v20 + v21];
      }
      else
      {
        memmove_0(v10, &v10[-v21], v21);
        *v22 = &v10[v21];
        memmove_0(&a2[v21], a2, &v10[-v21] - a2);
      }
      return std::_Uninitialized_copy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
               a3,
               a4,
               a2);
    }
    else
    {
      v12 = &v10[-v9];
      v13 = (__int64)&v10[-v9] >> 4;
      if ( v8 > 0xFFFFFFFFFFFFFFFLL - v13 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(v13);
      v23 = v13 + v8;
      v27 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(v7, v13 + v8);
      v15 = (char *)std::allocator<_GUID>::allocate(v14, v27);
      Sizea = (__int64)&a2[-Size];
      try
      {
        std::_Uninitialized_copy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
          a3,
          a4,
          &v15[16 * (Sizea >> 4)]);
        if ( v8 == 1 && a2 == v10 )
        {
          v17 = (size_t)v12;
          v18 = v16;
          v19 = v15;
        }
        else
        {
          memmove_0(v15, v16, Sizea);
          v19 = &v15[16 * v8 + 16 * (Sizea >> 4)];
          v17 = v10 - a2;
          v18 = a2;
        }
        memmove_0(v19, v18, v17);
        result = std::vector<_GUID>::_Change_array(a1, v15, v23, v27);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v15, 16 * v27);
        throw;
      }
    }
  }
  return result;
}
