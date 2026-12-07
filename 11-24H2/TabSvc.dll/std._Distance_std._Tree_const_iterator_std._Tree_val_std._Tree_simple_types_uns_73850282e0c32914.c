/*
 * XREFs of ??$_Distance@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_K@std@@YAXV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@0@0AEA_K@Z
 * Callers:
 *     ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z
 *     ?erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@SAPEAU?$_Tree_node@KPEAX@2@PEAU32@@Z
 */

_QWORD *__fastcall std::_Distance<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>>,unsigned __int64>(
        __int64 i,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  char v4; // r10
  _QWORD *result; // rax
  __int64 v6; // rcx

  v3 = a2;
  v4 = 0;
LABEL_2:
  result = (_QWORD *)i;
  while ( result != v3 )
  {
    ++*a3;
    if ( *((_BYTE *)result + 25) == v4 )
    {
      v6 = result[2];
      if ( *(_BYTE *)(v6 + 25) != v4 )
      {
        for ( i = result[1]; *(_BYTE *)(i + 25) == v4 && result == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        {
          result = (_QWORD *)i;
        }
        goto LABEL_2;
      }
      result = std::_Tree_val<std::_Tree_simple_types<unsigned long>>::_Min((_QWORD *)v6);
    }
  }
  return result;
}
