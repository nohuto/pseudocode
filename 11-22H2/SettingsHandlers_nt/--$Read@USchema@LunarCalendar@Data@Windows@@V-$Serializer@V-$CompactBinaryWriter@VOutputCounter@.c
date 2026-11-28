/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1800D5FC4
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1800D5890 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std.c)
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z @ 0x1800D650C (--$Write@H@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBH@Z.c)
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB840 (-WriteStructBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _DWORD **a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rdi
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // rax
  int *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // ecx
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  __int64 v19; // [rsp+38h] [rbp+10h] BYREF

  v19 = a2;
  v3 = (_QWORD *)a3;
  LOBYTE(a3) = *(_BYTE *)(a3 + 8);
  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    *v3,
    &Windows::Data::LunarCalendar::Schema::metadata,
    a3);
  v5 = *a1;
  if ( dword_1803942C0 || *v5 != (_DWORD)qword_1803942D0 )
  {
    v6 = *v3;
    ++**(_DWORD **)*v3;
    LODWORD(v19) = *v5;
    bond::CompactBinaryWriter<bond::OutputCounter>::Write<int>(v6, &v19);
  }
  v7 = *v3;
  v8 = *(_DWORD **)*v3;
  if ( *((_BYTE *)v3 + 8) )
  {
    ++*v8;
  }
  else
  {
    ++*v8;
    v9 = *(int **)v7;
    v10 = *(unsigned int *)(*(_QWORD *)(v7 + 288) + 4LL * (unsigned int)--*(_DWORD *)(v7 + 24));
    v11 = *(_QWORD *)(v7 + 560);
    v12 = *v9 - *(_DWORD *)(v11 + 4 * v10);
    *(_DWORD *)(v11 + 4 * v10) = v12;
    v13 = *v9;
    v14 = v12 >> 7;
    if ( v14 )
    {
      v15 = v14 >> 7;
      if ( v15 )
      {
        v16 = v15 >> 7;
        if ( v16 )
          v17 = v13 + 5 - (v16 < 0x80);
        else
          v17 = v13 + 3;
      }
      else
      {
        v17 = v13 + 2;
      }
    }
    else
    {
      v17 = v13 + 1;
    }
    *v9 = v17;
  }
  return 0;
}
