/*
 * XREFs of ??1?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@tip_rapidjson@@QEAA@XZ @ 0x1800B0864
 * Callers:
 *     ??1?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA@XZ @ 0x1800B0730 (--1-$GenericDocument@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson.c)
 * Callees:
 *     <none>
 */

void __fastcall tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>::~MemoryPoolAllocator<tip_rapidjson::CrtAllocator>(
        __int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)a1;
    do
    {
      if ( v3 == *(_QWORD **)(a1 + 16) )
        break;
      v1 = (_QWORD *)v3[2];
      free(v3);
      *(_QWORD *)a1 = v1;
      v3 = v1;
    }
    while ( v1 );
    if ( v1 && v1 == *(_QWORD **)(a1 + 16) )
      v1[1] = 0LL;
  }
  operator delete(*(void **)(a1 + 32));
}
