/*
 * XREFs of ?_Reset0@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@QEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x18023D808
 * Callers:
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEBVexception_ptr@0@$$QEAPEAX@Z @ 0x180230E8C (--$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA-AV-$sh.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232B2C (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
