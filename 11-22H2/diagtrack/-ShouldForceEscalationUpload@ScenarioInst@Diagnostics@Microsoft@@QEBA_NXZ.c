/*
 * XREFs of ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180232864
 * Callers:
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180164148 (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800FA44C (-GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerIns.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioInst::ShouldForceEscalationUpload(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  bool Unchecked; // r11
  __int64 v6; // rcx
  bool v7; // bl
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-38h]
  __m128i v10; // [rsp+30h] [rbp-30h] BYREF
  __m128i v11; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-10h] BYREF
  int v13; // [rsp+58h] [rbp-8h]
  char v14; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 8) )
    return 1;
  Microsoft::Diagnostics::ScenarioStateModelInst::GetSourceTrigger(*((_QWORD *)this + 6), &v8);
  if ( v8 )
  {
    v11.m128i_i32[2] = 0;
    v2 = (__int64 *)(v8 + 16);
    v10.m128i_i64[0] = (__int64)L"data";
    v10.m128i_i64[1] = 4LL;
    v11.m128i_i64[0] = v8 + 16;
    JsonBuilder::find<>((__int64 *)(v8 + 16), (__int64)v12, (__int64)&v11, &v10);
    if ( v13 )
    {
      v11.m128i_i64[1] = 25LL;
      v11.m128i_i64[0] = (__int64)L"UTC_ForceEscalationUpload";
      JsonBuilder::find<>(v2, (__int64)&v10, (__int64)v12, &v11);
      if ( v10.m128i_i32[2] )
      {
        v3 = (_QWORD *)v10.m128i_i64[0];
        v4 = v10.m128i_u32[2];
        v14 = 0;
        if ( ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v10.m128i_i64[0] + 4LL * v10.m128i_u32[2], &v14) )
          goto LABEL_9;
        v6 = *v3 + 4 * v4;
        if ( *(_BYTE *)(v6 + 7) == 0xF9 )
        {
          Unchecked = JsonImplementType<bool>::GetUnchecked(v6);
LABEL_9:
          v7 = v14 || Unchecked;
          if ( v9 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v9);
          return v7;
        }
      }
    }
  }
  if ( v9 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v9);
  return 0;
}
