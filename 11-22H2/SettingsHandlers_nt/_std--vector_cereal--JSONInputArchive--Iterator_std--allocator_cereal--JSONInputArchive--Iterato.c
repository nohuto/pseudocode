/*
 * XREFs of _std::vector_cereal::JSONInputArchive::Iterator_std::allocator_cereal::JSONInputArchive::Iterator___::_Emplace_reallocate_tip_rapidjson::GenericValue_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator____const___tip_rapidjson::GenericValue_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator____const____::_1_::catch$0 @ 0x18026633B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@VIterator@JSONInputArchive@cereal@@@std@@QEAAXQEAVIterator@JSONInputArchive@cereal@@_K@Z @ 0x1800B5298 (-deallocate@-$allocator@VIterator@JSONInputArchive@cereal@@@std@@QEAAXQEAVIterator@JSONInputArch.c)
 */

void __fastcall __noreturn std::vector_cereal::JSONInputArchive::Iterator_std::allocator_cereal::JSONInputArchive::Iterator___::_Emplace_reallocate_tip_rapidjson::GenericValue_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator____const___tip_rapidjson::GenericValue_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator____const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<cereal::JSONInputArchive::Iterator>::deallocate(a1, *(void **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
