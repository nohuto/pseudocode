/*
 * XREFs of ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F4118
 * Callers:
 *     ??$_Resize@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F3FDC (--$_Resize@URadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerTool@Input@Data@.c)
 * Callees:
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801DF7F8 (--$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ?allocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x1801E61D8 (-allocate@-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTo.c)
 *     ??$_Uninitialized_fill_n@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_KAEBU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801F4B38 (--$_Uninitialized_fill_n@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPE.c)
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x1801FC080 (-_Calculate_growth@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Resize_reallocate<Windows::Data::Input::RadialControllerTool>(
        struct Windows::Data::Input::RadialControllerTool **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rcx
  Windows::Data::Input::RadialControllerTool *v10; // r14
  __int64 v12; // rcx
  Windows::Data::Input::RadialControllerTool *v13; // [rsp+68h] [rbp+10h]

  if ( a2 > 0x1C71C71C71C71C7LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  v8 = std::vector<Windows::Data::Input::RadialControllerTool>::_Calculate_growth(a1, a2);
  v10 = (Windows::Data::Input::RadialControllerTool *)std::allocator<Windows::Data::Input::RadialControllerTool>::allocate(
                                                        v9,
                                                        v8);
  try
  {
    v13 = (Windows::Data::Input::RadialControllerTool *)std::_Uninitialized_fill_n<std::allocator<Windows::Data::Input::RadialControllerTool>>((Windows::Data::Input::RadialControllerTool *)((char *)v10 + 144 * v7));
    std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(*a1, a1[1], v10);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
      (Windows::Data::Input::RadialControllerTool *)((char *)v10 + 144 * v7),
      v13);
    std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v12, v10, v8);
    throw;
  }
  return std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, v10, a2, v8, a5);
}
