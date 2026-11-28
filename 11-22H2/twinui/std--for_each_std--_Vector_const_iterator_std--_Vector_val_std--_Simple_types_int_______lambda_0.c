/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x1802A8C70
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802AB348 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x1802ABD64 (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z.c)
 */

_QWORD *__fastcall std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        _QWORD *a1,
        __int16 *a2,
        __int16 *a3,
        __int64 a4)
{
  __int16 *i; // r14
  __int16 v8; // ax
  _QWORD *result; // rax
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  for ( i = a2; i != a3; i += 2 )
  {
    v11 = 0LL;
    v8 = *i;
    memset(v10, 0, sizeof(v10));
    HIDWORD(v10[0]) = 0;
    WORD4(v10[0]) = v8;
    LODWORD(v10[0]) = 1;
    std::vector<tagINPUT>::push_back(a4, v10);
  }
  result = a1;
  *a1 = a4;
  return result;
}
