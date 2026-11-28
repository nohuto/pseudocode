/*
 * XREFs of ??$_Resize@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F3FDC
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801ED844 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialC.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801DF488 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F4118 (--$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerTool@.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_KAEBU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801F4B38 (--$_Uninitialized_fill_n@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPE.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Resize<Windows::Data::Input::RadialControllerTool>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  Windows::Data::Input::RadialControllerTool *v4; // rbx

  v3 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4);
  if ( a2 >= v3 )
  {
    if ( a2 > v3 )
    {
      if ( a2 <= 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4) )
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_fill_n<std::allocator<Windows::Data::Input::RadialControllerTool>>(*(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
      else
        std::vector<Windows::Data::Input::RadialControllerTool>::_Resize_reallocate<Windows::Data::Input::RadialControllerTool>(a1);
    }
  }
  else
  {
    v4 = (Windows::Data::Input::RadialControllerTool *)(*(_QWORD *)a1 + 144 * a2);
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
      v4,
      *(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v4;
  }
}
