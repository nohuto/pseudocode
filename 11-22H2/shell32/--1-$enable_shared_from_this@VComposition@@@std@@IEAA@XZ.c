/*
 * XREFs of ??1?$enable_shared_from_this@VComposition@@@std@@IEAA@XZ @ 0x18015FB48
 * Callers:
 *     _Composition::Composition_::_1_::dtor$0 @ 0x18015FB14 (_Composition--Composition_--_1_--dtor$0.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$3 @ 0x180160E6C (_Composition--_AddNewDevice_--_1_--dtor$3.c)
 *     _Composition::_AddNewDevice_::_1_::dtor$6 @ 0x180160E84 (_Composition--_AddNewDevice_--_1_--dtor$6.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3658 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::enable_shared_from_this<Composition>::~enable_shared_from_this<Composition>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
