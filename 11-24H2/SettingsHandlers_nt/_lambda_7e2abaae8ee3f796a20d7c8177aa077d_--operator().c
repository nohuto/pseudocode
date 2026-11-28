/*
 * XREFs of _lambda_7e2abaae8ee3f796a20d7c8177aa077d_::operator() @ 0x18015E038
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_7e2abaae8ee3f796a20d7c8177aa077d__void_::_Do_call @ 0x18016B080 (std--_Func_impl_no_alloc__lambda_7e2abaae8ee3f796a20d7c8177aa077d__void_--_Do_call.c)
 * Callees:
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180164F30 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 */

__int64 __fastcall lambda_7e2abaae8ee3f796a20d7c8177aa077d_::operator()(_QWORD *a1)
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
      (void *)0x3B7,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v1);
    v2 = a1;
  }
  return std::_Func_class<void,>::operator()(*v2 + 248LL);
}
