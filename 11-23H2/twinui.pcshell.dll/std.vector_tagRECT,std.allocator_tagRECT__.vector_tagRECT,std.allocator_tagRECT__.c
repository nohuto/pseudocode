/*
 * XREFs of ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     _lambda_2b1190aa71c35694843c2dd3124163c4_::_lambda_2b1190aa71c35694843c2dd3124163c4_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b1190aa71c35694843c2dd3124163c4___::CTaskWrapper__lambda_2b1190aa71c35694843c2dd3124163c4_____lambda_2b1190aa71c35694843c2dd3124163c4___
 * Callees:
 *     ??$_Construct_n@AEBQEAUtagRECT@@AEBQEAU1@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAX_KAEBQEAUtagRECT@@1@Z
 */

_QWORD *__fastcall std::vector<tagRECT>::vector<tagRECT>(_QWORD *a1, __int64 a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<tagRECT>::_Construct_n<tagRECT * const &,tagRECT * const &>(
    a1,
    (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4,
    (const void **)a2,
    (_QWORD *)(a2 + 8));
  return a1;
}
