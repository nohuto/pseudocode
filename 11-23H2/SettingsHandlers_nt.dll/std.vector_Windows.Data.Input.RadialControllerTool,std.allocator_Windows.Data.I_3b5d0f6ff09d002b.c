/*
 * XREFs of ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z
 * Callers:
 *     ??$_Resize@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z
 * Callees:
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_KAEBU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 *     ?allocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@_K@Z
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Resize_reallocate<Windows::Data::Input::RadialControllerTool>(
        __int64 a1,
        unsigned __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  Windows::Data::Input::RadialControllerTool *v9; // r14
  __int64 v11; // rcx
  Windows::Data::Input::RadialControllerTool *v12; // [rsp+68h] [rbp+10h]

  if ( a2 > 0x1C71C71C71C71C7LL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v6 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4);
  v7 = std::vector<Windows::Data::Input::RadialControllerTool>::_Calculate_growth((_QWORD *)a1, a2);
  v9 = (Windows::Data::Input::RadialControllerTool *)std::allocator<Windows::Data::Input::RadialControllerTool>::allocate(
                                                       v8,
                                                       v7);
  try
  {
    v12 = std::_Uninitialized_fill_n<std::allocator<Windows::Data::Input::RadialControllerTool>>(
            (Windows::Data::Input::RadialControllerTool *)((char *)v9 + 144 * v6),
            a2 - v6,
            a3);
    std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(
      *(struct Windows::Data::Input::RadialControllerTool **)a1,
      *(const struct Windows::Data::Input::RadialControllerTool **)(a1 + 8),
      v9);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
      (Windows::Data::Input::RadialControllerTool *)((char *)v9 + 144 * v6),
      v12);
    std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v11, v9, v7);
    throw;
  }
  return std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, (__int64)v9, a2, v7);
}
