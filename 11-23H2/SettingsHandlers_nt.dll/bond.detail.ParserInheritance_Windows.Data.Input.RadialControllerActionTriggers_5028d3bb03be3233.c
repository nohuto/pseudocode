/*
 * XREFs of ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ??$Field@URadialControllerActionTriggers@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z
 * Callees:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD **a1,
        __int64 a2,
        _QWORD **a3)
{
  char v5; // r9
  __int64 v6; // r10
  _DWORD *v7; // rax
  int *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ecx
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
         (_DWORD ***)a3,
         10LL,
         (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
           (_DWORD ***)a3,
           20LL,
           (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata,
           *a1 + 3);
    if ( !v5 )
    {
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
             (_DWORD ***)a3,
             30LL,
             (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata,
             *a1 + 6);
    }
  }
  v6 = (__int64)*a3;
  v7 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v7;
  }
  else
  {
    ++*v7;
    v8 = *(int **)v6;
    v9 = *(unsigned int *)(*(_QWORD *)(v6 + 288) + 4LL * (unsigned int)--*(_DWORD *)(v6 + 24));
    v10 = *(_QWORD *)(v6 + 560);
    v11 = *v8 - *(_DWORD *)(v10 + 4 * v9);
    *(_DWORD *)(v10 + 4 * v9) = v11;
    v12 = *v8;
    v13 = v11 >> 7;
    if ( v13 )
    {
      v14 = v13 >> 7;
      if ( v14 )
      {
        v15 = v14 >> 7;
        if ( v15 )
        {
          v16 = 5 - (v15 < 0x80);
        }
        else
        {
          v16 = 3;
        }
        v17 = v12 + v16;
      }
      else
      {
        v17 = v12 + 2;
      }
      *v8 = v17;
    }
    else
    {
      *v8 = v12 + 1;
    }
  }
  return v5;
}
