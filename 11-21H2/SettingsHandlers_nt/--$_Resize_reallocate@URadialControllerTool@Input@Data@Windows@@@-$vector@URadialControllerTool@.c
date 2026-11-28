/*
 * XREFs of ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801BD354
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801B82C4 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialC.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801A9B74 (--$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801AA0A0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Resize_reallocate<Windows::Data::Input::RadialControllerTool>(
        __int64 a1,
        unsigned __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  Windows::Data::Input::RadialControllerTool *v9; // r13
  Windows::Data::Input::RadialControllerTool *v10; // rbx
  unsigned __int64 i; // rsi

  if ( a2 > 0x1C71C71C71C71C7LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v5 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4);
  v6 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4);
  v7 = v6 >> 1;
  if ( v6 <= 0x1C71C71C71C71C7LL - (v6 >> 1) )
  {
    v8 = v7 + v6;
    if ( v7 + v6 >= a2 )
    {
      if ( v8 > 0x1C71C71C71C71C7LL )
        __scrt_throw_std_bad_array_new_length();
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0x1C71C71C71C71C7LL;
  }
  v9 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits,0>(144 * v8);
  v10 = (Windows::Data::Input::RadialControllerTool *)((char *)v9 + 144 * v5);
  for ( i = a2 - v5; i; --i )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(v10, a3);
    v10 = (Windows::Data::Input::RadialControllerTool *)((char *)v10 + 144);
  }
  std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(
    *(struct Windows::Data::Input::RadialControllerTool **)a1,
    *(const struct Windows::Data::Input::RadialControllerTool **)(a1 + 8),
    v9);
  return std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, v9, a2, v8);
}
