/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z
 *     ??$Field@E@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBE@Z
 *     ??1?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAA@XZ
 *     ?LengthEnd@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
        __int64 *a1,
        _BYTE *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  char v6; // bl
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  int **v9; // [rsp+28h] [rbp-D8h] BYREF
  char v10; // [rsp+30h] [rbp-D0h]
  int *v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+5Ch] [rbp-A4h]
  char v15; // [rsp+60h] [rbp-A0h] BYREF
  char *v16; // [rsp+160h] [rbp+60h]
  int v17; // [rsp+168h] [rbp+68h]
  int v18; // [rsp+16Ch] [rbp+6Ch]
  char v19; // [rsp+170h] [rbp+70h] BYREF
  char *v20; // [rsp+270h] [rbp+170h]

  v8 = 0;
  v4 = *a1;
  v11[0] = &v8;
  v12 = *(_WORD *)(v4 + 16);
  v13 = 0;
  v14 = 64;
  v16 = &v15;
  v17 = 0;
  v18 = 64;
  v20 = &v19;
  v9 = v11;
  v10 = 0;
  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (__int64)v11,
    (__int64)Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::metadata,
    0);
  if ( !bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<unsigned char>(
          &v9,
          0LL,
          (__int64)Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_multiTaskingAltTabFilter_metadata,
          a2) )
  {
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bool>(
      &v9,
      1LL,
      (__int64)Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema::s_titleBarWindowShakeEnabled_metadata,
      a2 + 1);
  }
  ++*v11[0];
  bond::CompactBinaryWriter<bond::OutputCounter>::LengthEnd((__int64)v11, v11[0]);
  v5 = *a1;
  *(_QWORD *)(v5 + 8) = v20;
  v9 = (int **)v5;
  v6 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
         a1,
         a2);
  *(_QWORD *)(v5 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::OutputCounter>::~CompactBinaryWriter<bond::OutputCounter>((__int64)v11);
  return v6;
}
