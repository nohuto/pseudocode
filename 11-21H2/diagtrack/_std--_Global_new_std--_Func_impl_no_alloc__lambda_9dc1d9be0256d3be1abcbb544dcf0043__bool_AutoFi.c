/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_&___lambda_9dc1d9be0256d3be1abcbb544dcf0043____::_2_::_Guard_type::__Guard_type @ 0x18021A0D0
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_&___lambda_9dc1d9be0256d3be1abcbb544dcf0043___ @ 0x1801706B8 (std--_Global_new_std--_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFin.c)
 *     std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_&_::_Copy @ 0x180221BA0 (std--_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_9dc1d9be0256d3be1abcbb544dcf0043__bool_AutoFindFile_const_____lambda_9dc1d9be0256d3be1abcbb544dcf0043____::_2_::_Guard_type::__Guard_type(
        char **a1)
{
  char *v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x40uLL);
}
