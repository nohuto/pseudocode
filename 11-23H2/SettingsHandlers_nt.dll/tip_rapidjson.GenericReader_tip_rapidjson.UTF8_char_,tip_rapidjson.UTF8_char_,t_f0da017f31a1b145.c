/*
 * XREFs of ??$ParseHex4@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAIAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@_K@Z
 * Callers:
 *     ??$ParseString@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@_N@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ?Peek@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEBADXZ
 *     ?Take@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADXZ
 *     _CxxThrowException_0
 */

__int64 __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // esi
  char v8; // r9
  int v9; // ebx
  __int64 result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    v8 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
    v9 = v8 + 16 * v3;
    if ( (unsigned __int8)(v8 - 48) > 9u )
    {
      break;
    }
    v3 = v9 - 48;
LABEL_8:
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    if ( ++v5 >= 4 )
    {
      return v3;
    }
  }
  if ( (unsigned __int8)(v8 - 65) <= 5u )
  {
    v3 = v9 - 55;
    goto LABEL_8;
  }
  if ( (unsigned __int8)(v8 - 97) <= 5u )
  {
    v3 = v9 - 87;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_DWORD *)(a1 + 48) = 8;
  result = 0LL;
  *(_QWORD *)(a1 + 56) = a3;
  return result;
}
