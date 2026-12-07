/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_PaintWallpaperTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z
 *     ?u32toa@internal@tip_rapidjson@@YAPEADIPEAD@Z
 *     ?WriteBool@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_N_N@Z
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall _tip_PaintWallpaperTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rsi
  char *v8; // r8
  unsigned __int64 v9; // rcx
  unsigned int *v10; // rdx
  __int64 v11; // rdx
  char *v12; // rdi
  char *i; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  char v16; // di
  __int64 v17; // rbx
  __int64 v18; // rdx
  char v20; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+21h] [rbp-37h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 32LL);
  v5 = *(_QWORD *)(v4 + 32);
  *(_QWORD *)(v4 + 408) = "paintCount";
  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v5 + 32));
  v6 = *(_DWORD *)(a1 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    v7 + 328,
    6LL);
  v9 = (unsigned int)v6;
  if ( v6 < 0 )
  {
    v20 = 45;
    v9 = (unsigned int)-v6;
  }
  v10 = (unsigned int *)&v20;
  if ( v6 < 0 )
  {
    v10 = &v21;
  }
  v12 = tip_rapidjson::internal::u32toa((tip_rapidjson::internal *)v9, v10, v8);
  for ( i = &v20; i != v12; ++i )
  {
    LOBYTE(v11) = *i;
    std::ostream::put(**(_QWORD **)(v7 + 328), v11);
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 32LL);
  v15 = *(_QWORD *)(v14 + 32);
  *(_QWORD *)(v14 + 408) = "isSupported";
  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v15 + 32));
  v16 = *(_BYTE *)(a1 + 12);
  v17 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    v17 + 328,
    (unsigned int)(v16 != 0) + 1);
  LOBYTE(v18) = v16;
  return tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteBool(
           (__int64 **)(v17 + 328),
           v18);
}
