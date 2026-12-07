/*
 * XREFs of ?Int64@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_N_J@Z
 * Callers:
 *     ??$ParseNumber@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 * Callees:
 *     ??$Expand@V?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::Int64(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rax
  __int16 v6; // cx
  __int16 v7; // cx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 4;
  if ( (unsigned __int64)(a1[7] + 16LL) > a1[8] )
  {
    tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>>(
      a1 + 4,
      a2,
      a3);
  }
  v5 = v3[3];
  if ( (unsigned __int64)(v5 + 16) > v3[4] )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  v3[3] = v5 + 16;
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)v5 = a2;
  *(_WORD *)(v5 + 14) = 150;
  if ( a2 < 0 )
  {
    if ( a2 >= (__int64)0xFFFFFFFF80000000uLL )
    {
      v7 = 182;
      goto LABEL_12;
    }
  }
  else
  {
    v6 = 406;
    *(_WORD *)(v5 + 14) = 406;
    if ( (a2 & 0xFFFFFFFF00000000uLL) == 0 )
    {
      v6 = 470;
      *(_WORD *)(v5 + 14) = 470;
    }
    if ( (a2 & 0xFFFFFFFF80000000uLL) == 0 )
    {
      v7 = v6 | 0x20;
LABEL_12:
      *(_WORD *)(v5 + 14) = v7;
    }
  }
  return 1;
}
