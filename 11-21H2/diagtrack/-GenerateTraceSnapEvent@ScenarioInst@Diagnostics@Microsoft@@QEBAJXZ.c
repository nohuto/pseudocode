/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18001A740 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E5460 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E7540 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E9330 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperPtrSize@@U4@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperPtrSize@@63@Z @ 0x180002308 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U_tlgWrapp.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800196BC (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800197F0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x18001A248 (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x18004CDA4 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x180081BF0 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x1800840F0 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800B9A40 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800E4844 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180162774 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180223498 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  const struct _GUID *Id; // r14
  __int64 v3; // rdi
  int v4; // r9d
  const char *v5; // r9
  __int64 result; // rax
  __int128 v7; // xmm6
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 DurationInMillis; // rsi
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  __m128i v19; // xmm6
  unsigned int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  volatile signed __int32 *v24; // rcx
  __int64 v25; // rax
  volatile signed __int32 *v26; // rcx
  int v27; // [rsp+20h] [rbp-1D8h]
  std::_Ref_count_base *v28[2]; // [rsp+50h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+60h] [rbp-198h] BYREF
  __int128 v30; // [rsp+70h] [rbp-188h] BYREF
  __int64 v31; // [rsp+80h] [rbp-178h]
  __int64 v32; // [rsp+88h] [rbp-170h] BYREF
  int v33; // [rsp+90h] [rbp-168h]
  const wchar_t *v34; // [rsp+98h] [rbp-160h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-158h]
  unsigned __int64 v36; // [rsp+A8h] [rbp-150h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v37[2]; // [rsp+B0h] [rbp-148h] BYREF
  struct Microsoft::Diagnostics::ITriggerInst *v38[2]; // [rsp+C0h] [rbp-138h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-128h] BYREF
  unsigned __int64 v40; // [rsp+D8h] [rbp-120h] BYREF
  const struct _GUID *v41; // [rsp+E0h] [rbp-118h] BYREF
  __int128 v42; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v43; // [rsp+100h] [rbp-F8h] BYREF
  std::_Ref_count_base *v44; // [rsp+108h] [rbp-F0h]
  _QWORD v45[2]; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+120h] [rbp-D8h] BYREF
  int v47; // [rsp+128h] [rbp-D0h]
  __int128 v48; // [rsp+130h] [rbp-C8h] BYREF
  __int128 v49; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v50; // [rsp+150h] [rbp-A8h] BYREF
  __int128 v51; // [rsp+160h] [rbp-98h] BYREF
  __int128 v52; // [rsp+170h] [rbp-88h] BYREF
  __int128 v53; // [rsp+180h] [rbp-78h] BYREF
  __int128 v54; // [rsp+190h] [rbp-68h] BYREF
  __int128 v55; // [rsp+1A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]
  int v57; // [rsp+208h] [rbp+10h] BYREF
  char v58; // [rsp+210h] [rbp+18h] BYREF
  __int16 v59; // [rsp+218h] [rbp+20h] BYREF

  if ( !dword_1803FB270
    || (qword_1803FB280 & 0x800000044LL) == 0
    || (qword_1803FB288 & 0x800000044LL) != qword_1803FB288 )
  {
    return 0LL;
  }
  try
  {
    Id = Microsoft::Diagnostics::ScenarioInst::GetId(this);
    v36 = 0LL;
    LOBYTE(v57) = 0;
    v30 = 0LL;
    v31 = 0LL;
    v59 = 0;
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      v45[0] = L"ste";
      v45[1] = 3LL;
      v46 = v3;
      v47 = 0;
      JsonBuilder::find<>(v3, &v42, &v46, v45);
      if ( !DWORD2(v42) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL,
          v27);
        std::vector<unsigned char>::_Tidy(&v30);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v42 + 4LL * DWORD2(v42) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL,
          v27);
        std::vector<unsigned char>::_Tidy(&v30);
        return 2147944204LL;
      }
      v48 = *(_OWORD *)&off_180341750;
      v7 = v42;
      v49 = v42;
      LOBYTE(v4) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        v3,
        (unsigned int)&v49,
        (unsigned int)&v48,
        v4,
        (__int64)&v36);
      v50 = *(_OWORD *)&off_180341760;
      v51 = v7;
      LOBYTE(v8) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
        v3,
        (unsigned int)&v51,
        (unsigned int)&v50,
        v8,
        (__int64)&v57);
      v52 = *(_OWORD *)&off_180341730;
      v53 = v7;
      LOBYTE(v9) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        v3,
        (unsigned int)&v53,
        (unsigned int)&v52,
        v9,
        (__int64)&v59);
      v28[0] = 0LL;
      v28[1] = 0LL;
      v54 = *(_OWORD *)&off_180341740;
      v55 = v7;
      LOBYTE(v10) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        v3,
        (unsigned int)&v55,
        (unsigned int)&v54,
        v10,
        (__int64)v28);
      *(_OWORD *)v29 = *(_OWORD *)v28;
      gslp::append_span<std::vector<enum gsl::byte>>(&v30, v29);
      DurationInMillis = v36;
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, (bool *)&v57);
      v36 = DurationInMillis;
      v59 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(this, &v30);
    }
    if ( (unsigned int)dword_1803FB270 > 4
      && (qword_1803FB280 & 0x800000044LL) != 0
      && (qword_1803FB288 & 0x800000044LL) == qword_1803FB288 )
    {
      v39 = (__int64)this + 12;
      v15 = v30;
      v32 = v30;
      v33 = (unsigned __int16)(WORD4(v30) - v30);
      v34 = (const wchar_t *)&v59;
      LODWORD(v35) = 2;
      v58 = v57;
      v40 = DurationInMillis;
      v41 = Id;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByRef<16>>(
        v11,
        (int)&unk_1803A538B,
        v12,
        v13,
        (__int64 *)&v41,
        (__int64)&v40,
        (__int64)&v58,
        (__int64 *)&v34,
        &v32,
        &v39);
    }
    else
    {
      v15 = v30;
    }
    *(_OWORD *)v37 = 0LL;
    *(_OWORD *)v38 = 0LL;
    v16 = *((_QWORD *)this + 23);
    if ( v16 )
    {
      v34 = L"srctr";
      v35 = 5LL;
      v32 = v16;
      v33 = 0;
      JsonBuilder::find<>(v16, v28, &v32, &v34);
      if ( LODWORD(v28[1]) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v28[0] + 4LL * LODWORD(v28[1]) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4E4,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL,
            v27);
          if ( v15 )
            std::_Deallocate<16,0>(v15, v31 - v15);
          return 2147944204LL;
        }
        v17 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v29);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v37,
          v17);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        v18 = *((_QWORD *)v37[0] + 81);
        *(_OWORD *)v29 = *(_OWORD *)v28;
        (*(void (__fastcall **)(char *, __int64, std::_Ref_count_base **))(v18 + 40))((char *)v37[0] + 648, v16, v29);
      }
      v34 = L"snktr";
      v35 = 5LL;
      v32 = v16;
      v33 = 0;
      v19 = *(__m128i *)JsonBuilder::find<>(v16, v29, &v32, &v34);
      v20 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 8));
      if ( v20 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v19.m128i_i64[0] + 4LL * v20 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4EC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL,
            v27);
          if ( v37[1] )
            std::_Ref_count_base::_Decref(v37[1]);
          std::vector<unsigned char>::_Tidy(&v30);
          return 2147944204LL;
        }
        v21 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v29);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v38,
          v21);
        if ( v29[1] )
          std::_Ref_count_base::_Decref(v29[1]);
        v22 = *((_QWORD *)v38[0] + 81);
        *(__m128i *)v29 = v19;
        (*(void (__fastcall **)(char *, __int64, std::_Ref_count_base **))(v22 + 40))((char *)v38[0] + 648, v16, v29);
      }
    }
    else
    {
      v23 = *((_QWORD *)this + 6);
      v24 = *(volatile signed __int32 **)(v23 + 152);
      if ( v24 )
      {
        _InterlockedIncrement(v24 + 2);
        v24 = *(volatile signed __int32 **)(v23 + 152);
        v15 = v30;
      }
      v43 = *(_QWORD *)(v23 + 144);
      v44 = (std::_Ref_count_base *)v24;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        v37,
        &v43);
      if ( v44 )
        std::_Ref_count_base::_Decref(v44);
      v25 = *((_QWORD *)this + 6);
      v26 = *(volatile signed __int32 **)(v25 + 168);
      if ( v26 )
      {
        _InterlockedIncrement(v26 + 2);
        v26 = *(volatile signed __int32 **)(v25 + 168);
        v15 = v30;
      }
      v28[0] = *(std::_Ref_count_base **)(v25 + 160);
      v28[1] = (std::_Ref_count_base *)v26;
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        v38,
        v28);
      if ( v28[1] )
        std::_Ref_count_base::_Decref(v28[1]);
    }
    if ( v37[0] )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v37[0]);
    if ( v38[0] )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v38[0]);
    if ( v38[1] )
      std::_Ref_count_base::_Decref(v38[1]);
    if ( v37[1] )
      std::_Ref_count_base::_Decref(v37[1]);
    if ( v15 )
      std::_Deallocate<16,0>(v15, v31 - v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x503,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v5);
  }
  return result;
}
