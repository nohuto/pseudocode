/*
 * XREFs of ??$Expand@ULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z @ 0x180080EF0
 * Callers:
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083ADC (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083C80 (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?StartArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ @ 0x180285BE0 (-StartArray@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@.c)
 *     ?StartObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ @ 0x180285CE4 (-StartObject@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 */

unsigned __int64 __fastcall tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::Level>(
        _QWORD *a1)
{
  __int64 v2; // rdi
  void *v3; // rcx
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  unsigned __int64 result; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = (void *)a1[2];
  if ( v3 )
  {
    v6 = ((unsigned __int64)(a1[4] - (_QWORD)v3 + 1LL) >> 1) + a1[4] - (_QWORD)v3;
  }
  else
  {
    if ( !*a1 )
    {
      ProcessHeap = GetProcessHeap();
      v5 = HeapAlloc(ProcessHeap, 8u, 1uLL);
      if ( !v5 )
      {
        pExceptionObject[2] = 0LL;
        pExceptionObject[1] = "bad allocation";
        pExceptionObject[0] = &std::bad_alloc::`vftable';
        throw (std::bad_alloc *)pExceptionObject;
      }
      v3 = (void *)a1[2];
      *a1 = v5;
      a1[1] = v5;
    }
    v6 = a1[5];
  }
  v7 = a1[3] - (_QWORD)v3 + 16LL;
  if ( v6 >= v7 )
    v7 = v6;
  v8 = a1[3] - (_QWORD)v3;
  if ( v7 )
    v2 = _o_realloc(v3, v7);
  else
    free(v3);
  result = v7 + v2;
  a1[2] = v2;
  a1[3] = v8 + v2;
  a1[4] = v7 + v2;
  return result;
}
