/*
 * XREFs of ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@QEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801DBB5C
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x1801703A0 (--1-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x1801DC154 (--$_Emplace_reallocate@VJsonBuilder@@@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@s.c)
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801DC7DC (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 *     _std::vector_JsonBuilder_std::allocator_JsonBuilder___::_Emplace_reallocate_JsonBuilder__::_1_::catch$1 @ 0x18031F757 (_std--vector_JsonBuilder_std--allocator_JsonBuilder___--_Emplace_reallocate_JsonBuilder__--_1_--.c)
 * Callees:
 *     ??_GJsonBuilder@@QEAAPEAXI@Z @ 0x1801DDA70 (--_GJsonBuilder@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Destroy_range<std::allocator<JsonBuilder>>(JsonBuilder *this, JsonBuilder *a2)
{
  JsonBuilder *v3; // rbx
  void *result; // rax

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      result = JsonBuilder::`scalar deleting destructor'(v3, 0);
      v3 = (JsonBuilder *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
  return result;
}
