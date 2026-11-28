/*
 * XREFs of ??$_Assign_cast@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1800C3E6C
 * Callers:
 *     ?SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CC30C (-SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$ba.c)
 *     ?SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D59D4 (-SetNeuralVoices@CNarratorVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$bas.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18007373C (--$_Freenode@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1800C3D94 (--$_Append_range_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 *     ??1?$_List_node_insert_op2@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800C57D8 (--1-$_List_node_insert_op2@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::list<std::wstring>::_Assign_cast<std::wstring &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char **v6; // r15
  char *v7; // rsi
  char *v8; // rax
  __int64 v9; // rbp
  char *v10; // rbx
  char **v11; // rdx
  __int64 v12; // r8
  char *v13; // rcx
  __int64 v14; // rax
  char *v15; // rax
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  __int128 v18; // [rsp+30h] [rbp-28h]

  v6 = *(char ***)a1;
  v7 = **(char ***)a1;
  while ( v7 != (char *)v6 )
  {
    if ( a2 == a3 )
    {
      v8 = (char *)*((_QWORD *)v7 + 1);
      *(_QWORD *)v8 = v6;
      v6[1] = v8;
      v9 = 0LL;
      do
      {
        v10 = *(char **)v7;
        std::_List_node<std::wstring,void *>::_Freenode<std::allocator<std::_List_node<std::wstring,void *>>>(a1, v7);
        v7 = v10;
        ++v9;
      }
      while ( v10 != (char *)v6 );
      *(_QWORD *)(a1 + 8) -= v9;
      return;
    }
    std::wstring::operator=(v7 + 16, a2 + 16);
    v7 = *(char **)v7;
    a2 = *(char **)a2;
  }
  v16 = a1;
  v17 = 0LL;
  v18 = 0LL;
  std::_List_node_insert_op2<std::allocator<std::_List_node<std::wstring,void *>>>::_Append_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>(
    &v16,
    a2,
    a3);
  v11 = *(char ***)a1;
  v12 = v17;
  if ( v17 )
  {
    v13 = v11[1];
    v14 = *((_QWORD *)&v18 + 1);
    *(_QWORD *)(*((_QWORD *)&v18 + 1) + 8LL) = v13;
    *(_QWORD *)v13 = v14;
    v15 = (char *)v18;
    *(_QWORD *)v18 = v11;
    v11[1] = v15;
    *(_QWORD *)(a1 + 8) += v12;
    v17 = 0LL;
  }
  std::_List_node_insert_op2<std::allocator<std::_List_node<std::wstring,void *>>>::~_List_node_insert_op2<std::allocator<std::_List_node<std::wstring,void *>>>(
    &v16,
    v11);
}
