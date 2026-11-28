/*
 * XREFs of ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF2E0
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801EDE7C (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1801EDE7C.c)
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z @ 0x1801EF698 (--$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V-$Serializer@V-$Compa_ea_1801EF698.c)
 * Callees:
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB840 (-WriteStructBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1801EE3AC (--$Field@H@-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMet.c)
 *     ??$Field@URadialControllerActionTriggers@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801EE764 (--$Field@URadialControllerActionTriggers@Input@Data@Windows@@@-$Serializer@V-$Compa_ea_1801EE764.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801EEA64 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@VOutputCounte.c)
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD **a1,
        __int64 a2,
        _QWORD **a3)
{
  char v5; // r8
  __int64 v6; // rdx
  unsigned int **v7; // r10
  _DWORD *v8; // rax
  unsigned int *v9; // r9
  __int64 v10; // rdx
  unsigned int *v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (unsigned int **)*a3,
    (__int64)&Windows::Data::Input::RadialControllerActions::Schema::metadata,
    *((_BYTE *)a3 + 8));
  v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
         (_DWORD ***)a3,
         10LL,
         (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata,
         *a1);
  if ( !v5 )
  {
    v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
           (_DWORD ***)a3,
           20LL,
           (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata,
           (_DWORD *)*a1 + 6);
    if ( !v5 )
    {
      v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
             (_DWORD ***)a3,
             21LL,
             (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata,
             (_DWORD *)*a1 + 7);
      if ( !v5 )
        v5 = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::Input::RadialControllerActionTriggers>(
               (_DWORD ***)a3,
               v6);
    }
  }
  v7 = (unsigned int **)*a3;
  v8 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v8;
  }
  else
  {
    ++*v8;
    v9 = *v7;
    v10 = v7[36][--*((_DWORD *)v7 + 6)];
    v11 = v7[70];
    v12 = *v9 - v11[v10];
    v11[v10] = v12;
    v13 = *v9;
    v14 = v12 >> 7;
    if ( v14 )
    {
      v15 = v14 >> 7;
      if ( v15 )
      {
        v16 = v15 >> 7;
        if ( v16 )
          v17 = 5 - (v16 < 0x80);
        else
          v17 = 3;
        v18 = v13 + v17;
      }
      else
      {
        v18 = v13 + 2;
      }
      *v9 = v18;
    }
    else
    {
      *v9 = v13 + 1;
    }
  }
  return v5;
}
