/*
 * XREFs of ??1?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA@XZ
 * Callers:
 *     ??1JSONInputArchive@cereal@@UEAA@XZ
 *     _cereal::JSONInputArchive::JSONInputArchive_::_1_::dtor$2
 * Callees:
 *     ??1?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@tip_rapidjson@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::~GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>(
        __int64 a1)
{
  void *v1; // rdi

  v1 = *(void **)(a1 + 24);
  if ( v1 )
  {
    tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>::~MemoryPoolAllocator<tip_rapidjson::CrtAllocator>(*(_QWORD *)(a1 + 24));
    operator delete(v1);
  }
  free(*(void **)(a1 + 48));
  operator delete(*(void **)(a1 + 40));
}
