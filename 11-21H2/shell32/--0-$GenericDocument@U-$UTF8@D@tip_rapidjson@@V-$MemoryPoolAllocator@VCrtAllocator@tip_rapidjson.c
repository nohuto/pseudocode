/*
 * XREFs of ??0?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA@PEAV?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@1@_KPEAVCrtAllocator@1@@Z @ 0x18021EB5C
 * Callers:
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z @ 0x18021F5BC (--0JSONInputArchive@cereal@@QEAA@AEAV-$basic_istream@DU-$char_traits@D@std@@@std@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>(
        __int64 a1)
{
  _QWORD *v2; // rax

  *(_OWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 14) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 1024LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v2 = operator new(0x28uLL);
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0x10000LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v2;
    *(_QWORD *)(a1 + 24) = v2;
  }
  return a1;
}
