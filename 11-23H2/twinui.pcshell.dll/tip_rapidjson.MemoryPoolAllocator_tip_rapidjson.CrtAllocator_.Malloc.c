/*
 * XREFs of ?Malloc@?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@tip_rapidjson@@QEAAPEAX_K@Z
 * Callers:
 *     ??0?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEAA@PEBDIAEAV?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@1@@Z
 *     ?EndArray@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NI@Z
 *     ?EndObject@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NI@Z
 * Callees:
 *     ?AddChunk@?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@tip_rapidjson@@AEAA_N_K@Z
 */

__int64 __fastcall tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>::Malloc(__int64 *a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v7; // rdx

  if ( !a2 )
  {
    return 0LL;
  }
  v3 = (a2 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !*a1 || v3 + *(_QWORD *)(*a1 + 8) > *(_QWORD *)*a1 )
  {
    v7 = a1[1];
    if ( v7 <= v3 )
    {
      v7 = v3;
    }
    if ( !tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>::AddChunk(a1, v7) )
    {
      return 0LL;
    }
  }
  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)(v4 + 8) = v5 + v3;
  return v5 + v4 + 24;
}
