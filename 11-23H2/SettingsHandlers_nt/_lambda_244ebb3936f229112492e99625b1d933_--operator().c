/*
 * XREFs of _lambda_244ebb3936f229112492e99625b1d933_::operator() @ 0x180106A68
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_244ebb3936f229112492e99625b1d933__void_::_Do_call @ 0x180114490 (std--_Func_impl_no_alloc__lambda_244ebb3936f229112492e99625b1d933__void_--_Do_call.c)
 * Callees:
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x18010E21C (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 */

__int64 __fastcall lambda_244ebb3936f229112492e99625b1d933_::operator()(_QWORD *a1)
{
  const char *v1; // r9
  _QWORD *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v2 = a1;
    RemoveStickersFromCurrentWallpaper();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x36A,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v1);
    v2 = a1;
  }
  return std::_Func_class<void,>::operator()(*v2 + 248LL);
}
