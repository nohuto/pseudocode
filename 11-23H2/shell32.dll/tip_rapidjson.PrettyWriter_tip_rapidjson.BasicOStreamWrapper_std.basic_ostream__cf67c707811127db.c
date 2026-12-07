/*
 * XREFs of ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 * Callers:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndObject(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  char v4; // si
  __int64 *v5; // r14
  __int64 i; // rdi
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v3 - *(_QWORD *)(a1 + 24)) < 0x10 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  if ( *(_BYTE *)(v3 - 8) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_QWORD *)(a1 + 32) = v3 - 16;
  if ( *(_QWORD *)(v3 - 16) )
  {
    LOBYTE(a2) = 10;
    std::ostream::put(**(_QWORD **)a1, a2);
    v4 = *(_BYTE *)(a1 + 64);
    v5 = *(__int64 **)a1;
    for ( i = *(unsigned int *)(a1 + 68) * ((*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) >> 4); i; --i )
    {
      LOBYTE(a2) = v4;
      std::ostream::put(*v5, a2);
    }
  }
  LOBYTE(a2) = 125;
  std::ostream::put(**(_QWORD **)a1, a2);
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 24) )
  {
    std::ostream::flush(**(_QWORD **)a1);
  }
  return 1;
}
