/*
 * XREFs of ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@2@@Z
 * Callees:
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z
 *     ??$Field@URadialControllerActionTriggers@Input@Data@Windows@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 */

char __fastcall bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActions const &,bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>>::Read<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD **a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r10
  _DWORD *v8; // rax
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // ecx
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // eax

  bond::CompactBinaryWriter<bond::OutputCounter>::WriteStructBegin(
    (__int64)*a3,
    (__int64)Windows::Data::Input::RadialControllerActions::Schema::metadata,
    *((_BYTE *)a3 + 8));
  LOBYTE(v5) = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<std::vector<int>>(
                 (_DWORD ***)a3,
                 10LL,
                 (__int64)Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata,
                 *a1);
  if ( !(_BYTE)v5 )
  {
    LOBYTE(v5) = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
                   (_DWORD ***)a3,
                   20LL,
                   (__int64)Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata,
                   (_DWORD *)*a1 + 6);
    if ( !(_BYTE)v5 )
    {
      LOBYTE(v5) = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<int>(
                     (_DWORD ***)a3,
                     21LL,
                     (__int64)Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata,
                     (_DWORD *)*a1 + 7);
      if ( !(_BYTE)v5 )
      {
        LOBYTE(v5) = bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<Windows::Data::Input::RadialControllerActionTriggers>(
                       (_DWORD ***)a3,
                       v6,
                       v5,
                       (__int64)(*a1 + 4));
      }
    }
  }
  v7 = (__int64)*a3;
  v8 = (_DWORD *)**a3;
  if ( *((_BYTE *)a3 + 8) )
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
        {
          v17 = 5 - (v16 < 0x80);
        }
        else
        {
          v17 = 3;
        }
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
