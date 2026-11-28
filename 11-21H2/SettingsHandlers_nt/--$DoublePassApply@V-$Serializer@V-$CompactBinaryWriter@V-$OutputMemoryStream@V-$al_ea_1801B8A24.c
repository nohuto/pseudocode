/*
 * XREFs of ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B8A24
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B73A4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B73A4.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B73A4 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@_ea_1801B73A4.c)
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B7754 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionTriggers>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  char v7; // di
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int **v10; // [rsp+28h] [rbp-D8h] BYREF
  char v11; // [rsp+30h] [rbp-D0h]
  int *v12; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+58h] [rbp-A8h]
  int v15; // [rsp+5Ch] [rbp-A4h]
  _BYTE v16[256]; // [rsp+60h] [rbp-A0h] BYREF
  void *v17; // [rsp+160h] [rbp+60h]
  int v18; // [rsp+168h] [rbp+68h]
  int v19; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v20[256]; // [rsp+170h] [rbp+70h] BYREF
  void *Block; // [rsp+270h] [rbp+170h]

  v9 = 0;
  v5 = *a1;
  v12 = &v9;
  v13 = *(_WORD *)(v5 + 16);
  v14 = 0;
  v15 = 64;
  v17 = v16;
  v18 = 0;
  v19 = 64;
  Block = v20;
  v10 = &v12;
  v11 = 0;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActionTriggers>(
    (__int64)&v10,
    a2,
    a3);
  v6 = *a1;
  *(_QWORD *)(v6 + 8) = Block;
  v10 = (int **)v6;
  v7 = bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::Input::RadialControllerActionTriggers>(
         (__int64)a1,
         (__int64)a2);
  *(_QWORD *)(v6 + 8) = 0LL;
  if ( Block != v20 )
    operator delete[](Block);
  if ( v17 != v16 )
    operator delete[](v17);
  return v7;
}
