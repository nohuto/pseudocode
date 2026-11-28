/*
 * XREFs of ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF0F8
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801EDD84 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801EDD84.c)
 *     ??$Field@URadialControllerActionTriggers@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801EE764 (--$Field@URadialControllerActionTriggers@Input@Data@Windows@@@-$Serializer@V-$Compa_ea_1801EE764.c)
 * Callees:
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB840 (-WriteStructBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801EEA64 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD **a1,
        __int64 a2,
        _QWORD **a3)
{
  char v5; // r9
  unsigned int **v6; // r10
  _DWORD *v7; // rax
  unsigned int *v8; // r8
  __int64 v9; // rdx
  unsigned int *v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (unsigned int **)*a3,
    (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
         (_DWORD ***)a3,
         10LL,
         (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
           (_DWORD ***)a3,
           20LL,
           (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata,
           *a1 + 3);
    if ( !v5 )
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
             (_DWORD ***)a3,
             30LL,
             (__int64)&Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata,
             *a1 + 6);
  }
  v6 = (unsigned int **)*a3;
  v7 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v7;
  }
  else
  {
    ++*v7;
    v8 = *v6;
    v9 = v6[36][--*((_DWORD *)v6 + 6)];
    v10 = v6[70];
    v11 = *v8 - v10[v9];
    v10[v9] = v11;
    v12 = *v8;
    v13 = v11 >> 7;
    if ( v13 )
    {
      v14 = v13 >> 7;
      if ( v14 )
      {
        v15 = v14 >> 7;
        if ( v15 )
          v16 = 5 - (v15 < 0x80);
        else
          v16 = 3;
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
