/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x1802A0384
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x18029A8AC (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1802971C4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1802979E8 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

_QWORD *__fastcall std::vector<InputDialMenuItem>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  void **v8; // rbp
  void **j; // rdi
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  for ( i = a3 + 168; i != v3; i += 168LL )
    InputDialMenuItem::operator=(i - 168, i);
  v8 = *(void ***)(a1 + 8);
  for ( j = v8 - 21; j != v8; j += 21 )
    InputDialMenuItem::~InputDialMenuItem(j);
  *(_QWORD *)(a1 + 8) -= 168LL;
  result = a2;
  *a2 = a3;
  return result;
}
