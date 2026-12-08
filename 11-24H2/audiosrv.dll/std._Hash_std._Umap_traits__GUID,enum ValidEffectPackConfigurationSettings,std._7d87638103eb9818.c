/*
 * XREFs of ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z
 * Callers:
 *     ??$emplace@AEBU?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@W4ValidEffectPackConfigurationSettings@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@1@@Z
 *     ?CreateGlobalEffectPackConfiguration@EffectPackConfiguration@@SAJU_GUID@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,enum ValidEffectPackConfigurationSettings,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,enum ValidEffectPackConfigurationSettings>>,0>>::_Find_last<_GUID>(
        __int64 a1,
        PROPVARIANT *a2,
        CLSID *a3,
        __int64 a4)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax

  v4 = *(_QWORD **)(qword_1801D5E98 + 16 * (a4 & qword_1801D5EB0) + 8);
  if ( v4 == (_QWORD *)qword_1801D5E88 )
  {
    *(_QWORD *)&a2->vt = qword_1801D5E88;
LABEL_3:
    a2->hVal.QuadPart = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)&a3->Data1 - v4[2];
      if ( *(_QWORD *)&a3->Data1 == v4[2] )
      {
        v5 = *(_QWORD *)a3->Data4 - v4[3];
      }
      if ( !v5 )
      {
        break;
      }
      if ( v4 == *(_QWORD **)(qword_1801D5E98 + 16 * (a4 & qword_1801D5EB0)) )
      {
        *(_QWORD *)&a2->vt = v4;
        goto LABEL_3;
      }
      v4 = (_QWORD *)v4[1];
    }
    *(_QWORD *)&a2->vt = *v4;
    a2->hVal.QuadPart = (LONGLONG)v4;
  }
  return &a2->vt;
}
