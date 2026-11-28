/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800244BC
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004931C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C33F0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800DF100 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180231144 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800242F4 (--$_Insert_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180024968 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x180040A10 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Reallocate_exactly@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x18014820C (-_Reallocate_exactly@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x18022DF20 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int16 v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // r15
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int128 *v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  _BYTE *v16; // rdx
  _BYTE *v17; // rdx
  unsigned __int64 v18; // rax
  __int128 *v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rax
  JsonValue *v22; // rcx
  char v23; // al
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // [rsp+28h] [rbp-E0h]
  int v28; // [rsp+38h] [rbp-D0h] BYREF
  int v29; // [rsp+3Ch] [rbp-CCh] BYREF
  int v30; // [rsp+40h] [rbp-C8h] BYREF
  char v31; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v36[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  int v38; // [rsp+80h] [rbp-88h]
  _QWORD v39[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v40; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v41; // [rsp+A0h] [rbp-68h]
  __int128 v42; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v43; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v44[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v45[16]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v46; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v47; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v48; // [rsp+100h] [rbp-8h]
  GUID v49; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v50[32]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  v5 = **(_QWORD **)(v3 + 96);
  *(_QWORD *)v32 = v5;
  while ( !*(_BYTE *)(v5 + 25) )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(v32);
    v5 = *(_QWORD *)v32;
  }
  if ( v4 > *(_QWORD *)(a2 + 16) - *(_QWORD *)a2 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(0x7FFFFFFFFFFFFFFFLL);
    std::vector<enum gsl::byte>::_Reallocate_exactly(a2, v4);
  }
  v6 = 0;
  v7 = **(_QWORD **)(v3 + 96);
  v35 = v7;
LABEL_7:
  if ( !*(_BYTE *)(v7 + 25) )
  {
    v8 = *(_QWORD **)(v7 + 40);
    v9 = *(_QWORD **)(v7 + 48);
    while ( 1 )
    {
      if ( v8 == v9 )
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>>,std::_Iterator_base0>::operator++(&v35);
        v7 = v35;
        goto LABEL_7;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 120LL))(*v8);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v11 + 80LL))(v11, &v46);
      v12 = v47;
      if ( v47 > 0x40 )
      {
        std::wstring::resize(&v46, 0x40uLL);
        v12 = v47;
      }
      v13 = &v46;
      if ( v48 >= 8 )
        v13 = (__int128 *)v46;
      gsl::details::extent_type<-1>::extent_type<-1>(&v43, v12);
      v14 = v43;
      if ( v43 == -1LL || !v13 && v43 )
        break;
LABEL_21:
      if ( v14 >= 0x7FFFFFFFFFFFFFFFLL )
        break;
      v15 = 2 * v14;
      if ( !v13 )
      {
        if ( v15 )
          break;
      }
      if ( v13 > (__int128 *)((char *)v13 + v15) )
        break;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        (_QWORD *)a2,
        *(_BYTE **)(a2 + 8),
        v13,
        (_BYTE *)v13 + v15);
      LOBYTE(v28) = 0;
      v16 = *(_BYTE **)(a2 + 8);
      if ( v16 == *(_BYTE **)(a2 + 16) )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v16, &v28);
      }
      else
      {
        *v16 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      LOBYTE(v28) = 0;
      v17 = *(_BYTE **)(a2 + 8);
      if ( v17 == *(_BYTE **)(a2 + 16) )
      {
        std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a2, v17, &v28);
      }
      else
      {
        *v17 = 0;
        ++*(_QWORD *)(a2 + 8);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v8 + 136LL))(*v8, &v46);
      v18 = v47;
      if ( v47 > 0xC0 )
      {
        std::wstring::resize(&v46, 0xC0uLL);
        v18 = v47;
      }
      v19 = &v46;
      if ( v48 >= 8 )
        v19 = (__int128 *)v46;
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        (_QWORD *)a2,
        *(_BYTE **)(a2 + 8),
        v19,
        (_BYTE *)v19 + 2 * v18 + 2);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46);
      v33 = *(_QWORD *)(*v8 + 264LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>((_QWORD *)a2, *(_BYTE **)(a2 + 8), &v33, &v34);
      v29 = *(_DWORD *)(*v8 + 680LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>((_QWORD *)a2, *(_BYTE **)(a2 + 8), &v29, &v30);
      v30 = *(_DWORD *)(*v8 + 684LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>((_QWORD *)a2, *(_BYTE **)(a2 + 8), &v30, &v31);
      v20 = *v8 + 16LL;
      v39[0] = L"aId";
      v39[1] = 3LL;
      v36[0] = L"a";
      v36[1] = 1LL;
      v37 = v20;
      v38 = 0;
      v21 = JsonBuilder::find<>(v20, v44, &v37, v36);
      JsonBuilder::find<>(v20, &v40, v21, v39);
      v49 = GUID_NULL;
      if ( v41 )
      {
        v22 = (JsonValue *)(*v40 + 4LL * v41);
        if ( *((_BYTE *)v22 + 7) == 0xF5 )
        {
          *(_QWORD *)&v42 = JsonValue::Data(v22, v32);
          *((_QWORD *)&v42 + 1) = (unsigned __int64)v32[0] >> 1;
          v46 = v42;
          v23 = 0;
          v24 = *((_QWORD *)&v42 + 1);
          v25 = v42;
        }
        else
        {
          v25 = 0LL;
          v24 = 0LL;
          v23 = 1;
        }
        if ( v23 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3EB,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL,
            v27);
        v26 = std::wstring::wstring(v50, v25, v24);
        v46 = *(_OWORD *)std::wstring::operator std::wstring_view(v26, v45);
        Microsoft::Diagnostics::Utils::String::GUIDFromString(&v46, &v49, 0LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
      }
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>((_QWORD *)a2, *(_BYTE **)(a2 + 8), &v49, v50);
      v34 = *(_QWORD *)(*v8 + 768LL);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>((_QWORD *)a2, *(_BYTE **)(a2 + 8), &v34, &v35);
      ++v6;
      v8 += 3;
    }
    v14 = _o_terminate();
    __debugbreak();
    goto LABEL_21;
  }
  return v6;
}
