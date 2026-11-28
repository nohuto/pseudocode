/*
 * XREFs of ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801DF7F8
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801DF8E8 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801F200C (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 *     ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F4118 (--$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerTool@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801DF488 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801DFEBC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(
        struct Windows::Data::Input::RadialControllerTool *a1,
        const struct Windows::Data::Input::RadialControllerTool *a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  const struct Windows::Data::Input::RadialControllerTool *i; // rdi

  for ( i = a1; i != a2; i = (const struct Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(a3, i);
    a3 = (Windows::Data::Input::RadialControllerTool *)((char *)a3 + 144);
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(a3, a3);
  return a3;
}
