/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOffTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_manualScheduleBlueLightReductionOnTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_sunriseTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::BlueLightReduction::Settings::Schema::s_sunsetTime_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z
 *     ??$_Reallocate_for@V_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_66f57f934f28d61049862f64df852ff0_@@PEBD@Z
 *     ??2@YAPEAX_K@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall bond::reflection::MetadataInit(_QWORD *a1, _BYTE *Src, __int64 a3, char **a4)
{
  char **v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // r8
  size_t v10; // rbx
  unsigned __int64 v11; // rax
  void *v12; // r15
  char *v13; // rbx
  char *v14; // rcx
  __int64 **v15; // rdx
  __int64 *i; // r8
  __int64 v17; // rax
  __int64 j; // rdx

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 15LL;
  *((_BYTE *)a1 + 32) = 0;
  v7 = (char **)(a1 + 8);
  a1[8] = 0LL;
  a1[9] = 0LL;
  v8 = operator new(96LL);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *v7 = (char *)v8;
  *((_DWORD *)a1 + 20) = 0;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  *((_OWORD *)a1 + 7) = 0LL;
  a1[16] = 0LL;
  a1[17] = 15LL;
  *((_BYTE *)a1 + 112) = 0;
  *((_OWORD *)a1 + 9) = 0LL;
  a1[20] = 0LL;
  a1[21] = 7LL;
  *((_WORD *)a1 + 72) = 0;
  *((_BYTE *)a1 + 176) = 0;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( Src[v10] );
  v11 = a1[3];
  if ( v10 > v11 )
  {
    std::string::_Reallocate_for<_lambda_66f57f934f28d61049862f64df852ff0_,char const *>((__int64)a1, v10, v9, Src);
  }
  else
  {
    v12 = a1;
    if ( v11 > 0xF )
    {
      v12 = (void *)*a1;
    }
    a1[2] = v10;
    memmove_0(v12, Src, v10);
    *((_BYTE *)v12 + v10) = 0;
  }
  *((_DWORD *)a1 + 20) = 0;
  if ( v7 != a4 )
  {
    v13 = *v7;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,std::string>,void *>>>(
      (__int64)v7,
      (__int64)v7,
      *((__int64 **)*v7 + 1));
    *((_QWORD *)v13 + 1) = v13;
    *(_QWORD *)v13 = v13;
    *((_QWORD *)v13 + 2) = v13;
    v7[1] = 0LL;
    *((_QWORD *)*v7 + 1) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<0>(
                             v7,
                             *((_QWORD *)*a4 + 1),
                             (__int64)*v7);
    v7[1] = a4[1];
    v14 = *v7;
    v15 = (__int64 **)*((_QWORD *)*v7 + 1);
    if ( *((_BYTE *)v15 + 25) )
    {
      *(_QWORD *)v14 = v14;
      *((_QWORD *)*v7 + 2) = *v7;
    }
    else
    {
      for ( i = *v15; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      {
        v15 = (__int64 **)i;
      }
      *(_QWORD *)v14 = v15;
      v17 = *((_QWORD *)*v7 + 1);
      for ( j = *(_QWORD *)(v17 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      {
        v17 = j;
      }
      *((_QWORD *)*v7 + 2) = v17;
    }
  }
  return a1;
}
