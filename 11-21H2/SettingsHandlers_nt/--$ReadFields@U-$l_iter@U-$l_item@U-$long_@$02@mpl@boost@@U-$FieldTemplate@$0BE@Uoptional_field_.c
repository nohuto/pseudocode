/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@URadialControllerActionTriggers@567@$0CA@$1?s_triggers_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1801B9E08
 * Callers:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801B7838 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@UR_ea_1801B7838.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801B7754 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@URadialControll.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,bond::reflection::FieldTemplate<20,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,24,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata>,boost::mpl::l_item<boost::mpl::long_<2>,bond::reflection::FieldTemplate<21,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,int,28,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata>,boost::mpl::l_item<boost::mpl::long_<1>,bond::reflection::FieldTemplate<30,bond::reflection::optional_field_modifier,Windows::Data::Input::RadialControllerActions,Windows::Data::Input::RadialControllerActionTriggers,32,&private: static bond::Metadata const Windows::Data::Input::RadialControllerActions::Schema::s_triggers_metadata>,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  int ***v3; // r11
  __int64 v4; // rdx
  int v6; // r9d
  int **v7; // rcx
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int **v15; // rcx
  unsigned int v16; // edx
  int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // edx
  int v20; // eax
  int **v21; // rcx
  _QWORD *v22; // rdx
  int **v24; // [rsp+20h] [rbp-18h] BYREF
  char v25; // [rsp+28h] [rbp-10h]

  v3 = (int ***)a3;
  v4 = *a1;
  v6 = 3;
  if ( dword_180347340 || *(_DWORD *)(v4 + 24) != (_DWORD)qword_180347350 )
  {
    v7 = *(int ***)a3;
    ++***(_DWORD ***)a3;
    ++**v7;
    a3 = *v7;
    v8 = ((2 * *(_DWORD *)(v4 + 24)) ^ (unsigned int)(*(int *)(v4 + 24) >> 31)) >> 7;
    v9 = **v7;
    if ( v8 )
    {
      v10 = v8 >> 7;
      if ( v10 )
      {
        v11 = v10 >> 7;
        if ( v11 )
          v12 = 5 - (v11 < 0x80);
        else
          v12 = 3;
        v13 = v9 + v12;
      }
      else
      {
        v13 = v9 + 2;
      }
    }
    else
    {
      v13 = v9 + 1;
    }
    *a3 = v13;
  }
  v14 = *a1;
  if ( dword_180347400 || *(_DWORD *)(v14 + 28) != (_DWORD)qword_180347410 )
  {
    v15 = *v3;
    ++***v3;
    ++**v15;
    a3 = *v15;
    v16 = ((2 * *(_DWORD *)(v14 + 28)) ^ (unsigned int)(*(int *)(v14 + 28) >> 31)) >> 7;
    v17 = **v15;
    if ( v16 )
    {
      v18 = v16 >> 7;
      if ( v18 )
      {
        v19 = v18 >> 7;
        if ( v19 )
          v6 = 5 - (v19 < 0x80);
        v20 = v6 + v17;
      }
      else
      {
        v20 = v17 + 2;
      }
    }
    else
    {
      v20 = v17 + 1;
    }
    *a3 = v20;
  }
  v21 = *v3;
  v22 = (_QWORD *)(*a1 + 32LL);
  v25 = 0;
  ++**v21;
  ++**v21;
  v24 = *v3;
  bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>,Windows::Data::Input::RadialControllerActionTriggers>(
    (__int64)&v24,
    v22,
    (__int64)a3);
  return 0;
}
