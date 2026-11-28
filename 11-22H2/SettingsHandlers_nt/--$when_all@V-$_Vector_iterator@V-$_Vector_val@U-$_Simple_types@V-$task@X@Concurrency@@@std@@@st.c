/*
 * XREFs of ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x1800E64C0
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800E747C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800E9F4C (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800E84D0 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 */

__int64 __fastcall Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
    a1,
    a4,
    a2,
    a3);
  return a1;
}
