/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z
 */

_QWORD *__fastcall std::vector<InputDialMenuItem>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  InputDialMenuItem *v8; // rbp
  InputDialMenuItem *j; // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  for ( i = a3 + 168; i != v3; i += 168LL )
  {
    InputDialMenuItem::operator=(i - 168, i);
  }
  v8 = *(InputDialMenuItem **)(a1 + 8);
  for ( j = (InputDialMenuItem *)((char *)v8 - 168); j != v8; j = (InputDialMenuItem *)((char *)j + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(j);
  }
  *(_QWORD *)(a1 + 8) -= 168LL;
  result = a2;
  *a2 = a3;
  return result;
}
