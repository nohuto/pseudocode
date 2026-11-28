/*
 * XREFs of ??_G?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@QEAAPEAXI@Z @ 0x180041AF4
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180237A70 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$cha_ea_180237A70.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1802372A0 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 */

__int64 __fastcall std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>::`scalar deleting destructor'(
        __int64 a1)
{
  Windows::Data::Input::RadialControllerTool *v2; // rcx
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v2 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 32);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(v2);
    std::_Deallocate<16,0>(*(void **)(a1 + 32), 16 * ((__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 32)) >> 4));
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 > 7 )
    std::_Deallocate<16,0>(*(void **)a1, 2 * v3 + 2);
  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  return result;
}
