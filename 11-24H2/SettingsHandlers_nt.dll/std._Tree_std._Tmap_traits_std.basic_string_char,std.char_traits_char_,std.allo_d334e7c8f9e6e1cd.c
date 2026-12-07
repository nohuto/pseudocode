/*
 * XREFs of ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z
 * Callers:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@PEAU21@0@Z
 */

char *__fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy<0>(
        __int64 a1,
        _QWORD *a2)
{
  char *v4; // rcx
  __int64 **v5; // rdx
  __int64 *i; // r8
  char *result; // rax
  __int64 j; // rdx

  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Copy_nodes<0>(
                                       (char **)a1,
                                       *(_QWORD *)(*a2 + 8LL),
                                       *(_QWORD *)a1);
  v4 = *(char **)a1;
  *(_QWORD *)(a1 + 8) = a2[1];
  v5 = (__int64 **)*((_QWORD *)v4 + 1);
  if ( *((_BYTE *)v5 + 25) )
  {
    *(_QWORD *)v4 = v4;
    result = *(char **)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = *(_QWORD *)a1;
  }
  else
  {
    for ( i = *v5; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      v5 = (__int64 **)i;
    }
    *(_QWORD *)v4 = v5;
    result = *(char **)(*(_QWORD *)a1 + 8LL);
    for ( j = *((_QWORD *)result + 2); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
    {
      result = (char *)j;
    }
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = result;
  }
  return result;
}
