/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801136E8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_00d8e3fd78408f00091c6a823a33c7ae__bool_AutoFindFile_const_&_::_Do_call @ 0x1801B1250 (std--_Func_impl_no_alloc__lambda_00d8e3fd78408f00091c6a823a33c7ae__bool_AutoFindFil_ea_1801B1250.c)
 *     _lambda_f22ae458ccc2cc2baebe858a867a500b_::operator() @ 0x1801BC348 (_lambda_f22ae458ccc2cc2baebe858a867a500b_--operator().c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801C9264 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _lambda_9e9c8468d8d7ca11a7623f007450d398_::operator() @ 0x180225474 (_lambda_9e9c8468d8d7ca11a7623f007450d398_--operator().c)
 *     _lambda_d3e28b0f6129b43b10e1ee9c0452c1ea_::operator() @ 0x180225D8C (_lambda_d3e28b0f6129b43b10e1ee9c0452c1ea_--operator().c)
 *     ??R_lambda_e760f5440ade66e30b9c3152e03e536d_@@QEBA@AEBVAutoFindFile@@@Z @ 0x18026C518 (--R_lambda_e760f5440ade66e30b9c3152e03e536d_@@QEBA@AEBVAutoFindFile@@@Z.c)
 *     _lambda_52c6eb13db09412a7bae23a17d41fcab_::operator() @ 0x18030AF0C (_lambda_52c6eb13db09412a7bae23a17d41fcab_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

_QWORD *__fastcall AutoFindFile::getFileName(__int64 a1, _QWORD *a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
