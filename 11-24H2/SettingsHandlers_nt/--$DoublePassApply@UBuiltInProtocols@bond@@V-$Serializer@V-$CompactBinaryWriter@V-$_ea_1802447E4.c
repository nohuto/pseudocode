/*
 * XREFs of ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802447E4
 * Callers:
 *     ??$ApplyTransform@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180243700 (--$ApplyTransform@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemorySt.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x180132C14 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802435C0 (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_1802435C0.c)
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1802456EC (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter.c)
 */

char __fastcall bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rdi
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-D8h] BYREF
  char v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  char v10; // [rsp+40h] [rbp-C0h]
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+6Ch] [rbp-94h]
  char v15; // [rsp+70h] [rbp-90h] BYREF
  char *v16; // [rsp+170h] [rbp+70h]
  int v17; // [rsp+178h] [rbp+78h]
  int v18; // [rsp+17Ch] [rbp+7Ch]
  char v19; // [rsp+180h] [rbp+80h] BYREF
  char *v20; // [rsp+280h] [rbp+180h]

  v2 = a1;
  v6 = 0;
  v3 = *a1;
  v11[0] = &v6;
  v12 = *(_WORD *)(v3 + 16);
  v13 = 0;
  v14 = 64;
  v16 = &v15;
  v17 = 0;
  v18 = 64;
  v20 = &v19;
  v7 = v11;
  v8 = 0;
  v9 = a2;
  v10 = 0;
  bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
    &v9,
    a2,
    &v7);
  v4 = (_QWORD *)*v2;
  v4[1] = v20;
  v7 = v4;
  LOBYTE(v2) = bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions>();
  v4[1] = 0LL;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v11);
  return (char)v2;
}
