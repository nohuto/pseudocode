/*
 * XREFs of ??$construct@V?$weak_ptr@VCompositionDevice@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@1@QEAV?$weak_ptr@VCompositionDevice@@@1@AEBV31@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::weak_ptr<CompositionDevice>>>::construct<std::weak_ptr<CompositionDevice>,std::weak_ptr<CompositionDevice> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a3[1] )
  {
    *a2 = *a3;
    result = a3[1];
    a2[1] = result;
    _InterlockedIncrement((volatile signed __int32 *)(result + 12));
  }
  return result;
}
