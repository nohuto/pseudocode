/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x180073478
 * Callers:
 *     ?GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA?AV?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@AEBVScenarioInst@23@@Z @ 0x1800739C0 (-GetScenarioUploadTriggers@AsimovEventSerializer@Diagnostics@Microsoft@@CA-AV-$map@KPEAVITrigger.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18007325C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKPEAVITriggerInst@Diagnostics@Micros.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::ITriggerInst *>::_Try_emplace<unsigned long const &,>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rdx
  _QWORD *v9; // rax
  unsigned int v11; // ecx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]

  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  *(_QWORD *)&v13 = v7;
  DWORD2(v13) = 0;
  v8 = v6;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v11 = *a3;
    do
    {
      *(_QWORD *)&v13 = v7;
      if ( *((_DWORD *)v7 + 8) < v11 )
      {
        DWORD2(v13) = 0;
        v7 = (__int64 *)v7[2];
      }
      else
      {
        DWORD2(v13) = 1;
        v8 = v7;
        v7 = (__int64 *)*v7;
      }
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v8 + 25) || *a3 < *((_DWORD *)v8 + 8) )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v12 = (unsigned __int64)a1;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
    *((_DWORD *)v9 + 8) = *a3;
    v9[5] = 0LL;
    *v9 = v6;
    v9[1] = v6;
    v9[2] = v6;
    *((_WORD *)v9 + 12) = 0;
    v12 = v13;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>>::_Insert_node(
                      a1,
                      (__int64)&v12,
                      (__int64)v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
