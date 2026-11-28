/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1802503F0
 * Callers:
 *     ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18024F95C (--$_Find_hint@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_tr.c)
 * Callees:
 *     memcmp_0 @ 0x18025BC3C (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_lower_bound<std::string>(
        __int64 *a1,
        __int64 a2,
        const void **a3)
{
  __int64 v3; // rax
  __int64 *v6; // rbx
  size_t v7; // r14
  unsigned __int64 v8; // r15
  _QWORD *v9; // rcx
  const void *v10; // rdx
  size_t v11; // rbp
  size_t v12; // r8
  int v13; // eax
  int v14; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v6;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = (size_t)a3[2];
    v8 = (unsigned __int64)a3[3];
    do
    {
      *(_QWORD *)a2 = v6;
      v9 = v6 + 4;
      v10 = a3;
      if ( v8 >= 0x10 )
        v10 = *a3;
      v11 = v6[6];
      if ( (unsigned __int64)v6[7] >= 0x10 )
        v9 = (_QWORD *)*v9;
      v12 = v7;
      if ( v7 >= v11 )
        v12 = v6[6];
      v13 = memcmp_0(v9, v10, v12);
      if ( v13 )
      {
        if ( v13 < 0 )
          goto LABEL_15;
      }
      else if ( v11 < v7 )
      {
LABEL_15:
        v6 = (__int64 *)v6[2];
        v14 = 0;
        goto LABEL_12;
      }
      *(_QWORD *)(a2 + 16) = v6;
      v14 = 1;
      v6 = (__int64 *)*v6;
LABEL_12:
      *(_DWORD *)(a2 + 8) = v14;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  return a2;
}
