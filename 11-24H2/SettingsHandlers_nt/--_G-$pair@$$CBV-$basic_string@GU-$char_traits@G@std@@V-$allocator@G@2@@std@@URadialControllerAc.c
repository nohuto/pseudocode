/*
 * XREFs of ??_G?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAPEAXI@Z @ 0x180040A94
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18024DCAC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$cha_ea_18024DCAC.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>::`scalar deleting destructor'(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 120);
  if ( v1 > 7 )
    std::_Deallocate<16,0>(*(void **)(a1 + 96), 2 * v1 + 2);
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_WORD *)(a1 + 96) = 0;
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 > 7 )
    std::_Deallocate<16,0>(*(void **)(a1 + 64), 2 * v3 + 2);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_WORD *)(a1 + 64) = 0;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 > 7 )
    std::_Deallocate<16,0>(*(void **)(a1 + 32), 2 * v4 + 2);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_WORD *)(a1 + 32) = 0;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 > 7 )
    std::_Deallocate<16,0>(*(void **)a1, 2 * v5 + 2);
  *(_QWORD *)(a1 + 24) = 7LL;
  result = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
