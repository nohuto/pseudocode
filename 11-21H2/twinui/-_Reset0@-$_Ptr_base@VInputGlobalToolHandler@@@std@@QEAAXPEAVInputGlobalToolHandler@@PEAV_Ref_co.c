/*
 * XREFs of ?_Reset0@?$_Ptr_base@VInputGlobalToolHandler@@@std@@QEAAXPEAVInputGlobalToolHandler@@PEAV_Ref_count_base@2@@Z @ 0x18001FC78
 * Callers:
 *     ??0?$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z @ 0x18001FC40 (--0-$shared_ptr@VInputGlobalToolHandler@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x18002152C (--$make_shared@VInputGlobalToolHandler@@@std@@YA-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<InputGlobalToolHandler>::_Reset0(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
