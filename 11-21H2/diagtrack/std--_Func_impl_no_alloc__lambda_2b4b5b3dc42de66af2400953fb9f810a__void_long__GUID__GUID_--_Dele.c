/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2b4b5b3dc42de66af2400953fb9f810a__void_long__GUID__GUID_::_Delete_this @ 0x1801FF210
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z @ 0x18016787C (--$_Deallocate@$07$0A@@std@@YAXPEAX_K@Z.c)
 *     _lambda_2b4b5b3dc42de66af2400953fb9f810a_::__lambda_2b4b5b3dc42de66af2400953fb9f810a_ @ 0x1801E8B48 (_lambda_2b4b5b3dc42de66af2400953fb9f810a_--__lambda_2b4b5b3dc42de66af2400953fb9f810a_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_2b4b5b3dc42de66af2400953fb9f810a__void_long__GUID__GUID_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  lambda_2b4b5b3dc42de66af2400953fb9f810a_::__lambda_2b4b5b3dc42de66af2400953fb9f810a_(a1 + 1);
  if ( a2 )
    std::_Deallocate<8,0>(a1, 0x28uLL);
}
