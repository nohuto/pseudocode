/*
 * XREFs of ??$_Find_lower_bound@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180015724
 * Callers:
 *     ??$_Emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x1800155F4 (--$_Emplace@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializabl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Find_lower_bound<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 *a1,
        __int64 a2,
        unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 *v5; // rcx
  unsigned __int16 v6; // r8
  int v7; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v5 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v5;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v6 = *a3;
    do
    {
      *(_QWORD *)a2 = v5;
      if ( *((_WORD *)v5 + 16) < v6 || *((_WORD *)v5 + 16) <= v6 && (unsigned __int64)v5[5] < *((_QWORD *)a3 + 1) )
      {
        v5 = (__int64 *)v5[2];
        v7 = 0;
      }
      else
      {
        *(_QWORD *)(a2 + 16) = v5;
        v7 = 1;
        v5 = (__int64 *)*v5;
      }
      *(_DWORD *)(a2 + 8) = v7;
    }
    while ( !*((_BYTE *)v5 + 25) );
  }
  return a2;
}
