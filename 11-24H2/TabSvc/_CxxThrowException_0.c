/*
 * XREFs of _CxxThrowException_0 @ 0x180017F8C
 * Callers:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180016848 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180017088 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800170C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800170F4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z @ 0x180023484 (-RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z.c)
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z @ 0x180024B60 (-ResultFromCaughtExceptionInternal@details@wil@@YA-AUResultStatus@12@PEAG_KPEA_N@Z.c)
 *     ?Rethrow@details@wil@@YAXXZ @ 0x180024CC0 (-Rethrow@details@wil@@YAXXZ.c)
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1800272C0 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$0 @ 0x18003778C (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$0.c)
 *     _std::_Tree_buy_unsigned_long_std::allocator_unsigned_long___::_Buynode0_::_1_::catch$0 @ 0x180037B65 (_std--_Tree_buy_unsigned_long_std--allocator_unsigned_long___--_Buynode0_--_1_--catch$0.c)
 *     _std::_Tree_std::_Tset_traits_unsigned_long_std::less_unsigned_long__std::allocator_unsigned_long__0___::_Insert_nohint_unsigned_long_std::_Nil__::_1_::catch$0 @ 0x180037B8B (_std--_Tree_std--_Tset_traits_unsigned_long_std--less_unsigned_long__std--allocator_unsigned_lon.c)
 *     _std::_Tree_alloc_0_std::_Tree_base_types_unsigned_long_std::allocator_unsigned_long_____::_Buyheadnode_::_1_::catch$0 @ 0x18003812A (_std--_Tree_alloc_0_std--_Tree_base_types_unsigned_long_std--allocator_unsigned_long_____--_Buyh.c)
 *     _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x1800383DE (_ATL--CSid--LoadAccount_--_1_--catch$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
