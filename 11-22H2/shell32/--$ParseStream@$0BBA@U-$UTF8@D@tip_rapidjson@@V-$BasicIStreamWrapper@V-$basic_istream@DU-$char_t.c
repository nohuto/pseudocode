/*
 * XREFs of ??$ParseStream@$0BBA@U?$UTF8@D@tip_rapidjson@@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@2@@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAAAEAV01@AEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@@Z @ 0x18027A0C0
 * Callers:
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z @ 0x18027DEA8 (--0JSONInputArchive@cereal@@QEAA@AEAV-$basic_istream@DU-$char_traits@D@std@@@std@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18024DE44 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??$Parse@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@QEAA?AUParseResult@1@AEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z @ 0x1802783E8 (--$Parse@$0BBA@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_rapidjs.c)
 *     ??$Pop@V?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@QEAAPEAV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@2@_K@Z @ 0x18027A904 (--$Pop@V-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidjs.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::ParseStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  void *v4; // rax
  __int128 pExceptionObject; // [rsp+20h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h]
  __int64 v8; // [rsp+40h] [rbp-9h] BYREF
  void *v9; // [rsp+48h] [rbp-1h]
  void *Block[2]; // [rsp+50h] [rbp+7h]
  __m128i si128; // [rsp+60h] [rbp+17h]
  int v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]

  v8 = *(_QWORD *)(a1 + 32);
  v9 = 0LL;
  *(_OWORD *)Block = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12 = 0;
  v13 = 0LL;
  v7 = a1;
  *(_OWORD *)(a1 + 80) = *tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::Parse<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
                            (__int64)&v8,
                            &pExceptionObject,
                            a2,
                            a1);
  if ( !*(_DWORD *)(a1 + 80) )
  {
    if ( *(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 48) != 16LL )
    {
      std::exception::exception((std::exception *)&pExceptionObject, "rapidjson");
      throw (std::exception *)&pExceptionObject;
    }
    v3 = tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Pop<tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>>(
           a1 + 32,
           1LL);
    if ( a1 == v3 )
    {
      std::exception::exception((std::exception *)&pExceptionObject, "rapidjson");
      throw (std::exception *)&pExceptionObject;
    }
    *(_OWORD *)a1 = *(_OWORD *)v3;
    *(_WORD *)(v3 + 14) = 0;
  }
  v4 = *(void **)(a1 + 48);
  *(_QWORD *)(a1 + 56) = v4;
  free(v4);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  free(Block[0]);
  operator delete(v9);
  return a1;
}
