/*
 * XREFs of ??$_Reallocate_for@V_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@AEAAAEAV01@_KV_lambda_3d0c487725744b14523984f516bfb984_@@PEBD@Z @ 0x1800CFC6C
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@QEBD@Z @ 0x1800DDF58 (-assign@-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip2@@@std@@QEAAAEAV12@.c)
 * Callees:
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall std::basic_string<char,std::char_traits<char>,tip2::details_abi::allocator<char>>::_Reallocate_for<_lambda_3d0c487725744b14523984f516bfb984_,char const *>(
        __int64 a1,
        size_t a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  _BYTE *FastFailOnErr; // rax
  _BYTE *v12; // r14
  void *v13; // rdx

  v4 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v8 = *(_QWORD *)(a1 + 24);
  v9 = a2 | 0xF;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v4 = v10 + v8;
      if ( v9 >= v10 + v8 )
        v4 = v9;
    }
  }
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(v4 + 1, v9);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v4;
  v12 = FastFailOnErr;
  memcpy_0(FastFailOnErr, a4, a2);
  v12[a2] = 0;
  if ( v8 >= 0x10 )
    tip2::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, v13);
  *(_QWORD *)a1 = v12;
  return a1;
}
