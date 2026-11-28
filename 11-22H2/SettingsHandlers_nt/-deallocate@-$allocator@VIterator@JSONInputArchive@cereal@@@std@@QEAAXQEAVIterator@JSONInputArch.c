/*
 * XREFs of ?deallocate@?$allocator@VIterator@JSONInputArchive@cereal@@@std@@QEAAXQEAVIterator@JSONInputArchive@cereal@@_K@Z @ 0x1800B5298
 * Callers:
 *     _std::vector_cereal::JSONInputArchive::Iterator_std::allocator_cereal::JSONInputArchive::Iterator___::_Emplace_reallocate_tip_rapidjson::GenericValue_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator____const___tip_rapidjson::GenericValue_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator____const____::_1_::catch$0 @ 0x18026633B (_std--vector_cereal--JSONInputArchive--Iterator_std--allocator_cereal--JSONInputArchive--Iterato.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<cereal::JSONInputArchive::Iterator>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 40 * a3);
}
