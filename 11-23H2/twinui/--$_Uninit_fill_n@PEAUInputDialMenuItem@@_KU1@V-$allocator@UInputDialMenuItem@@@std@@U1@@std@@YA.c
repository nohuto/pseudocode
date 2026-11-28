/*
 * XREFs of ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180294544
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18029D5C8 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180295D88 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

InputDialMenuItem *__fastcall std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        InputDialMenuItem *this,
        __int64 a2,
        const struct InputDialMenuItem *a3)
{
  InputDialMenuItem *result; // rax
  InputDialMenuItem *v6; // rbx
  InputDialMenuItem *i; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  InputDialMenuItem *v9; // [rsp+30h] [rbp+8h]

  result = (InputDialMenuItem *)&retaddr;
  v6 = this;
  while ( a2 )
  {
    try
    {
      result = InputDialMenuItem::InputDialMenuItem(v6, a3);
      --a2;
      v6 = (InputDialMenuItem *)((char *)v6 + 168);
      v9 = v6;
    }
    catch ( ... )
    {
      for ( i = this; i != v9; i = (InputDialMenuItem *)((char *)i + 168) )
        InputDialMenuItem::~InputDialMenuItem(i);
      throw;
    }
  }
  return result;
}
