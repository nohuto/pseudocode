/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801BB3E8
 * Callers:
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801C426C (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1801A9B74 (--$_Uninitialized_copy@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801AA0A0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z @ 0x1801C7BF8 (-_Change_array@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialController.c)
 *     ?_Umove@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@00@Z @ 0x1801C9B80 (-_Umove@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        _QWORD *a1,
        const struct Windows::Data::Input::RadialControllerTool *a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  Windows::Data::Input::RadialControllerTool *v11; // rax
  Windows::Data::Input::RadialControllerTool *v12; // rsi
  Windows::Data::Input::RadialControllerTool *v13; // r14
  char *v14; // r12
  __int64 v15; // rcx
  const struct Windows::Data::Input::RadialControllerTool *v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rcx
  char *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+20h] [rbp-48h]
  Windows::Data::Input::RadialControllerTool *v22; // [rsp+70h] [rbp+8h]
  __int64 v23; // [rsp+78h] [rbp+10h]
  Windows::Data::Input::RadialControllerTool *v25; // [rsp+88h] [rbp+20h]

  v5 = ((__int64)a2 - *a1) / 144;
  v6 = 0x8E38E38E38E38E39uLL * ((__int64)(a1[1] - *a1) >> 4);
  if ( v6 == 0x1C71C71C71C71C7LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = 0x8E38E38E38E38E39uLL * ((__int64)(a1[2] - *a1) >> 4);
  v9 = v8 >> 1;
  if ( v8 <= 0x1C71C71C71C71C7LL - (v8 >> 1) )
  {
    v10 = v6 + 1;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    v23 = v10;
    if ( v10 > 0x1C71C71C71C71C7LL )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v10 = 0x1C71C71C71C71C7LL;
    v23 = 0x1C71C71C71C71C7LL;
  }
  v11 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits,0>(144 * v10);
  try
  {
    v12 = v11;
    v20 = (char *)v11;
    v13 = (Windows::Data::Input::RadialControllerTool *)((char *)v11 + 144 * v5);
    v14 = (char *)v13 + 144;
    v25 = (Windows::Data::Input::RadialControllerTool *)((char *)v13 + 144);
    v22 = (Windows::Data::Input::RadialControllerTool *)((char *)v13 + 144);
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(v13, a3);
  }
  catch ( ... )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(v15, v22, v25);
    std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v19, v20, v23);
    throw;
  }
  v16 = (const struct Windows::Data::Input::RadialControllerTool *)a1[1];
  if ( a2 == v16 )
  {
    std::_Uninitialized_copy<Windows::Data::Input::RadialControllerTool *>(
      (struct Windows::Data::Input::RadialControllerTool *)*a1,
      v16,
      v12);
  }
  else
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Umove(v15, *a1, a2, v12, v20);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Umove(v17, a2, a1[1], v14, v21);
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, v12, v7, v10);
  return v13;
}
