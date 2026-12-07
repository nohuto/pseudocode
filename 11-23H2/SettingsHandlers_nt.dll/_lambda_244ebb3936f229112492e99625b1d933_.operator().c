/*
 * XREFs of _lambda_244ebb3936f229112492e99625b1d933_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_244ebb3936f229112492e99625b1d933__void_::_Do_call
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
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
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v1);
    v2 = a1;
  }
  return std::_Func_class<void,>::operator()(*v2 + 248LL);
}
