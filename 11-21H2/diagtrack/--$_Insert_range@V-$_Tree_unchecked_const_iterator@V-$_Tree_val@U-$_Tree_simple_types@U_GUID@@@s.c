/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1800DCDC4
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x1800DB948 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1800DC914 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18001C8E4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18002F254 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Ucopy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@0PEAU2@@Z @ 0x1800DCD68 (--$_Ucopy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@st.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x1800DEF68 (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        __int64 *a1,
        _OWORD *a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  __int64 *v7; // r8
  _QWORD *v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE *v12; // r15
  unsigned __int64 result; // rax
  unsigned __int64 v14; // r12
  size_t v15; // r13
  char v16; // r8
  __int64 v17; // rcx
  __int64 i; // rcx
  char *v19; // r12
  __int64 v20; // rcx
  size_t size_of; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r13
  const void *v24; // r11
  size_t v25; // r8
  const void *v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+28h] [rbp-50h]
  unsigned __int64 v32; // [rsp+88h] [rbp+10h]

  v7 = a1;
  v8 = (_QWORD *)a3;
  v9 = 0LL;
  while ( v8 != a4 )
  {
    ++v9;
    v10 = v8[2];
    if ( *(_BYTE *)(v10 + 25) )
    {
      for ( i = v8[1]; !*(_BYTE *)(i + 25) && v8 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v8 = (_QWORD *)i;
      v8 = (_QWORD *)i;
    }
    else
    {
      v8 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v10);
    }
  }
  v11 = *v7;
  v30 = *v7;
  v12 = (_BYTE *)v7[1];
  result = (v7[2] - (__int64)v12) >> 4;
  if ( v9 )
  {
    if ( v9 > result )
    {
      v19 = &v12[-v11];
      v20 = (__int64)&v12[-v11] >> 4;
      if ( v9 > 0xFFFFFFFFFFFFFFFLL - v20 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v29 = v9 + v20;
      v32 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(v7, v9 + v20);
      size_of = std::_Get_size_of_n<16>(v32);
      v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      try
      {
        std::vector<_GUID>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
          v22,
          (_QWORD *)a3,
          a4,
          &v23[2 * (((__int64)a2 - v30) >> 4)]);
        if ( v9 == 1 && a2 == (_OWORD *)v12 )
        {
          v25 = (size_t)v19;
          v26 = v24;
          v27 = v23;
        }
        else
        {
          memmove_0(v23, v24, (size_t)a2 - v30);
          v27 = &v23[2 * v9 + 2 * (((__int64)a2 - v30) >> 4)];
          v25 = v12 - (_BYTE *)a2;
          v26 = a2;
        }
        memmove_0(v27, v26, v25);
        result = std::vector<_GUID>::_Change_array(a1, v23, v29, v32);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>((char *)v23, 16 * v32);
        throw;
      }
    }
    else
    {
      v14 = (v12 - (_BYTE *)a2) >> 4;
      v15 = 16 * v9;
      if ( v9 < v14 )
      {
        memmove_0(v12, &v12[-v15], v15);
        a1[1] = (__int64)&v12[v15];
        memmove_0(&a2[v15 / 0x10], a2, &v12[-v15] - (_BYTE *)a2);
        return (unsigned __int64)std::vector<_GUID>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
                                   v28,
                                   (_QWORD *)a3,
                                   a4,
                                   a2);
      }
      else
      {
        result = (unsigned __int64)memmove_0(&a2[v15 / 0x10], a2, v12 - (_BYTE *)a2);
        a1[1] = (__int64)&a2[v15 / 0x10 + v14];
        v16 = 0;
        while ( (_QWORD *)a3 != a4 )
        {
          *a2++ = *(_OWORD *)(a3 + 28);
          v17 = *(_QWORD *)(a3 + 16);
          if ( *(_BYTE *)(v17 + 25) == v16 )
          {
            result = (unsigned __int64)std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v17);
          }
          else
          {
            for ( result = *(_QWORD *)(a3 + 8);
                  *(_BYTE *)(result + 25) == v16 && a3 == *(_QWORD *)(result + 16);
                  result = *(_QWORD *)(result + 8) )
            {
              a3 = result;
            }
          }
          a3 = result;
        }
      }
    }
  }
  return result;
}
