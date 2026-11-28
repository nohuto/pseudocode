/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801F200C
 * Callers:
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801F9314 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 * Callees:
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801DF7F8 (--$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801DFEBC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?allocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x1801E61D8 (-allocate@-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAPEAURadialControllerTo.c)
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801F4BF4 (--$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x1801FC080 (-_Calculate_growth@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z @ 0x1801FC4E4 (-_Change_array@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialController.c)
 */

char *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        struct Windows::Data::Input::RadialControllerTool **a1,
        const struct Windows::Data::Input::RadialControllerTool *a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  Windows::Data::Input::RadialControllerTool *v10; // rdi
  char *v11; // rsi
  const struct Windows::Data::Input::RadialControllerTool *v12; // rdx
  struct Windows::Data::Input::RadialControllerTool *v13; // rcx
  Windows::Data::Input::RadialControllerTool *v15; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 144;
  v6 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( v6 == 0x1C71C71C71C71C7LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Windows::Data::Input::RadialControllerTool>::_Calculate_growth(a1, v6 + 1);
  v10 = (Windows::Data::Input::RadialControllerTool *)std::allocator<Windows::Data::Input::RadialControllerTool>::allocate(
                                                        v9,
                                                        v8);
  v11 = (char *)v10 + 144 * v5;
  try
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(
      (Windows::Data::Input::RadialControllerTool *)v11,
      a3);
    v15 = (Windows::Data::Input::RadialControllerTool *)v11;
    v12 = a1[1];
    v13 = *a1;
    if ( a2 == v12 )
    {
      std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(v13, v12, v10);
    }
    else
    {
      std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v13, a2, v10);
      v15 = v10;
      std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(a2, a1[1], v11 + 144);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
      v15,
      (Windows::Data::Input::RadialControllerTool *)(v11 + 144));
    std::_Deallocate<16,0>(v10, 144 * v8);
    throw;
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, v10, v7, v8, v10);
  return v11;
}
