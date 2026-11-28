/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ @ 0x180297774
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@_KAEBV?$allocator@H@1@@Z @ 0x1802973E0 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@_KAEBV-$allocator@H@1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x180298FDC (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<int>>::~_Tidy_guard<std::vector<int>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<int>::_Tidy();
  return result;
}
