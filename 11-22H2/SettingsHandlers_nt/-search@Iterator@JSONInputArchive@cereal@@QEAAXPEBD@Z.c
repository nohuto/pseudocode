/*
 * XREFs of ?search@Iterator@JSONInputArchive@cereal@@QEAAXPEBD@Z @ 0x1800B61AC
 * Callers:
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ @ 0x1800B62A4 (-search@JSONInputArchive@cereal@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005DC28 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800AAA64 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0Exception@cereal@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800B03C4 (--0Exception@cereal@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ?GetString@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAPEBDXZ @ 0x1800B2C60 (-GetString@-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall cereal::JSONInputArchive::Iterator::search(cereal::JSONInputArchive::Iterator *this, char *a2)
{
  size_t v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rbx
  bool i; // zf
  const char *String; // r15
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const char *v11; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-50h] BYREF

  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = 0LL;
  v6 = *(_QWORD *)this;
  for ( i = *(_QWORD *)this == *((_QWORD *)this + 1); ; i = v6 == *((_QWORD *)this + 1) )
  {
    if ( i )
    {
      v10 = std::string::string(v13, a2);
      v11 = (const char *)std::operator+<char>(v14, (__int64)"JSON missing:", v10);
      cereal::Exception::Exception((std::exception *)pExceptionObject, v11);
      throw (cereal::Exception *)pExceptionObject;
    }
    String = (const char *)tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetString(v6);
    if ( !strncmp(a2, String, v4) )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( String[v9] );
      if ( v9 == v4 )
        break;
    }
    v6 += 32LL;
    ++v5;
  }
  *((_QWORD *)this + 3) = v5;
}
