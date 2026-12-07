/*
 * XREFs of ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 * Callers:
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BI@$1?s_defaultActionIndex_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z
 *     ??$UnknownFieldOrTypeMismatch@U?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BF@Uoptional_field_modifier@reflection@bond@@URadialControllerActions@Input@Data@Windows@@H$0BM@$1?s_defaultActionId_metadata@Schema@RadialControllerActions@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@GW4BondDataType@4_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z
 * Callees:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ??$Deserialize@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@MV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$Skip@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=4
char __fastcall bond::detail::BasicTypeField<bond::To<Windows::Data::Input::RadialControllerActions,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int16 a1,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        bond::InputBuffer *a5)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  char v15; // al
  _DWORD *v16; // rdx
  _DWORD *v17; // rdx
  _DWORD *v18; // rdx
  bond::InputBuffer *v20; // [rsp+20h] [rbp-10h] BYREF
  char v21; // [rsp+28h] [rbp-8h]

  if ( a3 <= 8 )
  {
    if ( a3 == 8 )
    {
      bond::Skip<double,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
      return 0;
    }
    v5 = a3 - 2;
    if ( !v5 )
    {
      bond::Skip<bool,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
      return 0;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>((__int64)a5);
      return 0;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            bond::Skip<float,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
          }
          return 0;
        }
      }
    }
LABEL_29:
    bond::Skip<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::CompactBinaryReader<bond::InputBuffer>>(
      (__int64)a5,
      a2);
    return 0;
  }
  v10 = a3 - 9;
  if ( !v10 )
  {
    bond::Skip<std::string,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
    return 0;
  }
  v11 = v10 - 5;
  if ( !v11 )
  {
    v20 = a5;
    v21 = 1;
    if ( a1 == 21 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL);
    }
    else
    {
      if ( a1 != 20 )
      {
        goto LABEL_42;
      }
      v18 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL);
    }
    bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>((__int64 *)&v20, v18);
LABEL_42:
    if ( v21 )
    {
      bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>((__int64)v20);
    }
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v20 = a5;
    v21 = 1;
    if ( a1 == 21 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL);
    }
    else
    {
      if ( a1 != 20 )
      {
        goto LABEL_35;
      }
      v17 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL);
    }
    bond::value<short,bond::CompactBinaryReader<bond::InputBuffer> &,void>::Deserialize<int>((__int64)&v20, v17);
LABEL_35:
    if ( v21 )
    {
      bond::Skip<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v20,
        a2);
    }
    return 0;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v20 = a5;
    v15 = 1;
    v21 = 1;
    if ( a1 == 21 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL);
    }
    else
    {
      if ( a1 != 20 )
      {
        goto LABEL_28;
      }
      v16 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL);
    }
    v21 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::Read<int>((__int64)a5, v16);
    v15 = 0;
LABEL_28:
    if ( !v15 )
    {
      return 0;
    }
    goto LABEL_29;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    goto LABEL_29;
  }
  if ( v14 == 1 )
  {
    bond::Skip<std::wstring,bond::CompactBinaryReader<bond::InputBuffer>>(a5);
  }
  return 0;
}
