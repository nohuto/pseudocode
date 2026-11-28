/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800197F0
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004C14C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180225CC4 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180019C9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180019CF0 (-_Reallocate_exactly@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x180019E1C (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x180223138 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int16 v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // r15
  __int64 v11; // rax
  __int128 *v12; // rbx
  unsigned __int64 v13; // r8
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  JsonValue *v18; // rcx
  char v19; // al
  __int64 v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // [rsp+28h] [rbp-E0h]
  unsigned int v25[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v26[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  __int64 v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-98h]
  _QWORD v32[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  int v34; // [rsp+90h] [rbp-78h]
  _QWORD v35[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v36; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v37; // [rsp+B0h] [rbp-58h]
  __int128 v38; // [rsp+B8h] [rbp-50h]
  __int128 v39; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v40; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v42; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v43; // [rsp+108h] [rbp+0h]
  unsigned __int64 v44; // [rsp+110h] [rbp+8h]
  GUID v45; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v46[32]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = **(_QWORD **)(v3 + 96);
  *(_QWORD *)v26 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(v26);
    v5 = *(_QWORD *)v26;
  }
  if ( v4 > a2[2] - *a2 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(0x7FFFFFFFFFFFFFFFLL);
    std::vector<enum gsl::byte>::_Reallocate_exactly(a2, v4);
  }
  v6 = 0;
  v7 = **(_QWORD **)(v3 + 96);
  v29 = v7;
LABEL_7:
  if ( !*(_BYTE *)(v7 + 25) )
  {
    v8 = *(_QWORD **)(v7 + 40);
    v9 = *(_QWORD **)(v7 + 48);
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v29);
        v7 = v29;
        goto LABEL_7;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 56LL))(*v8);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 80LL))(v11, &v42);
      if ( v43 > 0x40 )
        std::wstring::resize(&v42, 64LL);
      v12 = &v42;
      if ( v44 >= 8 )
        v12 = (__int128 *)v42;
      gsl::details::extent_type<-1>::extent_type<-1>(&v40);
      v13 = v40;
      if ( v40 == -1LL || !v12 && v40 )
        break;
LABEL_21:
      if ( v13 >= 0x7FFFFFFFFFFFFFFFLL )
        break;
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v30,
        v12,
        2 * v13);
      if ( v31 > v31 + v30 )
        break;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      LOBYTE(v25[0]) = 0;
      v14 = (_BYTE *)a2[1];
      if ( v14 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v14, v25);
      }
      else
      {
        *v14 = 0;
        ++a2[1];
      }
      LOBYTE(v25[0]) = 0;
      v15 = (_BYTE *)a2[1];
      if ( v15 == (_BYTE *)a2[2] )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v15, v25);
      }
      else
      {
        *v15 = 0;
        ++a2[1];
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v42);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v8 + 72LL))(*v8, &v42);
      if ( v43 > 0xC0 )
        std::wstring::resize(&v42, 192LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v42);
      v27 = *(_QWORD *)(*v8 + 256LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      v25[1] = *(_DWORD *)(*v8 + 624LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      v25[2] = *(_DWORD *)(*v8 + 628LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      v16 = *v8 + 8LL;
      v35[0] = L"aId";
      v35[1] = 3LL;
      v32[0] = L"a";
      v32[1] = 1LL;
      v33 = v16;
      v34 = 0;
      v17 = JsonBuilder::find<>(v16, v41, &v33, v32);
      JsonBuilder::find<>(v16, &v36, v17, v35);
      v45 = GUID_NULL;
      if ( v37 )
      {
        v18 = (JsonValue *)(*v36 + 4LL * v37);
        if ( *((_BYTE *)v18 + 7) == 0xF5 )
        {
          *(_QWORD *)&v38 = JsonValue::Data(v18, v26);
          *((_QWORD *)&v38 + 1) = (unsigned __int64)v26[0] >> 1;
          v42 = v38;
          v19 = 0;
          v20 = *((_QWORD *)&v38 + 1);
          v21 = v38;
        }
        else
        {
          v21 = 0LL;
          v20 = 0LL;
          v19 = 1;
        }
        if ( v19 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x341,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL,
            v24);
        v22 = (_QWORD *)std::wstring::wstring(v46, v21, v20);
        v23 = v22[2];
        if ( v22[3] >= 8uLL )
          v22 = (_QWORD *)*v22;
        *(_QWORD *)&v39 = v22;
        *((_QWORD *)&v39 + 1) = v23;
        v42 = v39;
        Microsoft::Diagnostics::Utils::String::GUIDFromString(&v42, &v45, 0LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
      }
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      v28 = *(_QWORD *)(*v8 + 728LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(a2, a2[1]);
      ++v6;
      v8 += 3;
    }
    _o_terminate();
    __debugbreak();
    goto LABEL_21;
  }
  return v6;
}
