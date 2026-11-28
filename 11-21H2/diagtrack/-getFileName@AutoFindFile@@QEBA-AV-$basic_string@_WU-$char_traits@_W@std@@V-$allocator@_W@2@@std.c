/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015E508
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_00d8e3fd78408f00091c6a823a33c7ae__bool_AutoFindFile_const_&_::_Do_call @ 0x1801B0070 (std--_Func_impl_no_alloc__lambda_00d8e3fd78408f00091c6a823a33c7ae__bool_AutoFindFil_ea_1801B0070.c)
 *     _lambda_8db45b7b6e91102ed70a38f1795f7f8f_::operator() @ 0x1801B7750 (_lambda_8db45b7b6e91102ed70a38f1795f7f8f_--operator().c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801C2054 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _lambda_33d1be8c0edf0e658799945c4c444db0_::operator() @ 0x18021A0F4 (_lambda_33d1be8c0edf0e658799945c4c444db0_--operator().c)
 *     _lambda_9dc1d9be0256d3be1abcbb544dcf0043_::operator() @ 0x18021AC28 (_lambda_9dc1d9be0256d3be1abcbb544dcf0043_--operator().c)
 *     ??R_lambda_737f67b6251b5a1ba03984790b5c4189_@@QEBA@AEBVAutoFindFile@@@Z @ 0x1802589C0 (--R_lambda_737f67b6251b5a1ba03984790b5c4189_@@QEBA@AEBVAutoFindFile@@@Z.c)
 *     _lambda_d1fb3fafcb7bbe4017a0643924dc1223_::operator() @ 0x1802CF7EC (_lambda_d1fb3fafcb7bbe4017a0643924dc1223_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

_QWORD *__fastcall AutoFindFile::getFileName(__int64 a1, _QWORD *a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
