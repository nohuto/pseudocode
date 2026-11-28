/*
 * XREFs of ??1?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@QEAA@XZ @ 0x18021FC68
 * Callers:
 *     _tip_rapidjson::GenericDocument_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator__tip_rapidjson::CrtAllocator_::GenericDocument_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator__tip_rapidjson::CrtAllocator__::_1_::dtor$1 @ 0x18021EBFC (_tip_rapidjson--GenericDocument_tip_rapidjson--UTF8_char__tip_rapidjson--MemoryPool_ea_18021EBFC.c)
 * Callees:
 *     <none>
 */

void __fastcall tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::~Stack<tip_rapidjson::CrtAllocator>(
        __int64 a1)
{
  free(*(void **)(a1 + 16));
  operator delete(*(void **)(a1 + 8));
}
