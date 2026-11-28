/*
 * XREFs of ??1?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@QEAA@XZ @ 0x18027E1EC
 * Callers:
 *     _tip_rapidjson::GenericDocument_tip_rapidjson::UTF8_char__tip_rapidjson::MemoryPoolAllocator_tip_rapidjson::CrtAllocator__tip_rapidjson::CrtAllocator_::ParseStream_272_tip_rapidjson::UTF8_char__tip_rapidjson::BasicIStreamWrapper_std::basic_istream_char_std::char_traits_char________::_1_::dtor$0 @ 0x18027A206 (_tip_rapidjson--GenericDocument_tip_rapidjson--UTF8_char__tip_rapidjson--MemoryPoolAllocator_tip.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::~GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>(
        __int64 a1)
{
  free(*(void **)(a1 + 16));
  operator delete(*(void **)(a1 + 8));
}
