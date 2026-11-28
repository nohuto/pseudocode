/*
 * XREFs of ?_Change_array@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAXQEAG_K1@Z @ 0x1800DD838
 * Callers:
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800CECB4 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip2@@@std@@AEAAX_K@Z @ 0x1800DDB04 (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip2@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

char *__fastcall std::vector<unsigned short,tip2::details_abi::allocator<unsigned short>>::_Change_array(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  char *result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    tip2::details_abi::RtlFreeFastFailOnErr(v6, a2);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &a2[2 * a3];
  result = &a2[2 * a4];
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
