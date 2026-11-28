/*
 * XREFs of ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x1802576D0
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180256720 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U3@U_tlgWrapperPtrSize@@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@5AEBU_tlgWrapperPtrSize@@777@Z @ 0x180009FC8 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperBy.c)
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x180024230 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F2C18 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ?push_back@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z @ 0x1800F733C (-push_back@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180110298 (-terminate@details@gsl@@YAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180161A5C (-GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18022E370 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x180230C44 (-GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::LogDerivedEventInfo(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  gsl::details *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // edx
  ValueTypePair *MeasureValueToken; // rax
  const WCHAR *Name; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[3]; // [rsp+71h] [rbp-8Fh] BYREF
  __int16 v17; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v18; // [rsp+78h] [rbp-88h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  __int128 v21; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-50h]
  __int128 v23; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-28h]
  __int128 v27; // [rsp+E0h] [rbp-20h] BYREF
  const WCHAR *v28; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v29; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int128 v31; // [rsp+110h] [rbp+10h] BYREF
  __int128 v32; // [rsp+120h] [rbp+20h] BYREF
  __int64 v33; // [rsp+130h] [rbp+30h]
  __int128 v34; // [rsp+140h] [rbp+40h] BYREF
  __int64 v35; // [rsp+150h] [rbp+50h]
  __int128 v36; // [rsp+160h] [rbp+60h] BYREF
  __int64 v37; // [rsp+170h] [rbp+70h]
  __int128 v38; // [rsp+180h] [rbp+80h] BYREF
  __int64 v39; // [rsp+190h] [rbp+90h]
  __int128 v40; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v41; // [rsp+1B0h] [rbp+B0h]
  __int128 v42; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v43; // [rsp+1E0h] [rbp+E0h]

  v29 = 0LL;
  v30 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = *((_QWORD *)this + 35);
  v5 = *((_QWORD *)this + 34);
  v6 = (gsl::details *)0xCCCCCCCCCCCCCCCDLL;
  v18 = -13107 * ((v4 - v5) >> 3);
  if ( v5 != v4 )
  {
    *(_QWORD *)&v31 = 1LL;
    do
    {
      *((_QWORD *)&v31 + 1) = v5;
      if ( !v5
        || (v19 = v31,
            gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v29, (__int64 *)&v19),
            *(_QWORD *)&v27 = 1LL,
            *((_QWORD *)&v27 + 1) = v5 + 1,
            v5 == -1) )
      {
LABEL_18:
        gsl::details::terminate(v6, (__int64)a2);
        JUMPOUT(0x180257BA3LL);
      }
      v19 = v27;
      gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v29, (__int64 *)&v19);
      gslp::container_to_bytes<std::wstring>(&v25, (_QWORD *)(v5 + 8));
      *(_QWORD *)&v19 = v26;
      *((_QWORD *)&v19 + 1) = v26 + v25;
      v20 = v26 + v25;
      *(_QWORD *)&v21 = v26;
      *((_QWORD *)&v21 + 1) = v26 + v25;
      v22 = v26;
      v34 = v19;
      v35 = v26 + v25;
      v32 = v21;
      v33 = v26;
      std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        (__int64 *)&v29,
        &v28,
        *((__int64 *)&v29 + 1),
        (__int64)&v32,
        (__int64)&v34);
      v15 = 0;
      std::vector<enum gsl::byte>::push_back((__int64)&v29, &v15);
      v15 = 0;
      std::vector<enum gsl::byte>::push_back((__int64)&v29, &v15);
      v5 += 40LL;
    }
    while ( v5 != v4 );
  }
  v17 = *((_WORD *)this + 152);
  v7 = **((_QWORD **)this + 37);
  v25 = v7;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    v8 = v7 + 32;
    gslp::container_to_bytes<std::wstring>(&v27, (_QWORD *)(v7 + 32));
    *(_QWORD *)&v19 = *((_QWORD *)&v27 + 1);
    *((_QWORD *)&v19 + 1) = *((_QWORD *)&v27 + 1) + v27;
    v20 = *((_QWORD *)&v27 + 1) + v27;
    *(_QWORD *)&v21 = *((_QWORD *)&v27 + 1);
    *((_QWORD *)&v21 + 1) = *((_QWORD *)&v27 + 1) + v27;
    v22 = *((_QWORD *)&v27 + 1);
    v36 = v19;
    v37 = *((_QWORD *)&v27 + 1) + v27;
    v40 = v21;
    v41 = *((_QWORD *)&v27 + 1);
    std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
      (__int64 *)&v23,
      &v28,
      *((__int64 *)&v23 + 1),
      (__int64)&v40,
      (__int64)&v36);
    v15 = 0;
    std::vector<enum gsl::byte>::push_back((__int64)&v23, &v15);
    v15 = 0;
    std::vector<enum gsl::byte>::push_back((__int64)&v23, &v15);
    gslp::container_to_bytes<std::wstring>(&v32, (_QWORD *)(v8 + 32));
    *(_QWORD *)&v19 = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v19 + 1) = *((_QWORD *)&v32 + 1) + v32;
    v20 = *((_QWORD *)&v32 + 1) + v32;
    *(_QWORD *)&v21 = *((_QWORD *)&v32 + 1);
    *((_QWORD *)&v21 + 1) = *((_QWORD *)&v32 + 1) + v32;
    v22 = *((_QWORD *)&v32 + 1);
    v42 = v19;
    v43 = *((_QWORD *)&v32 + 1) + v32;
    v38 = v21;
    v39 = *((_QWORD *)&v32 + 1);
    std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
      (__int64 *)&v23,
      &v31,
      *((__int64 *)&v23 + 1),
      (__int64)&v38,
      (__int64)&v42);
    v15 = 0;
    std::vector<enum gsl::byte>::push_back((__int64)&v23, &v15);
    v15 = 0;
    std::vector<enum gsl::byte>::push_back((__int64)&v23, &v15);
    *(_QWORD *)&v34 = 4LL;
    *((_QWORD *)&v34 + 1) = v8 + 64;
    if ( v8 == -64 )
      goto LABEL_18;
    v19 = v34;
    gslp::append_span<std::vector<enum gsl::byte>>((__int64 *)&v23, (__int64 *)&v19);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v25);
    v7 = v25;
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 2LL) )
  {
    *(_QWORD *)&v34 = v23;
    DWORD2(v34) = (unsigned __int16)(WORD4(v23) - v23);
    *(_QWORD *)&v32 = &v17;
    DWORD2(v32) = v9;
    *(_QWORD *)&v21 = v29;
    DWORD2(v21) = (unsigned __int16)(WORD4(v29) - v29);
    *(_QWORD *)&v19 = &v18;
    DWORD2(v19) = v9;
    v15 = *((_BYTE *)this + 264);
    *(_QWORD *)&v27 = *((_QWORD *)this + 13);
    v16[0] = *((_BYTE *)this + 96);
    LODWORD(v25) = *((_DWORD *)Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
                                 (__int64)this,
                                 (ValueTypePair *)&v40)
                   + 8);
    MeasureValueToken = Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
                          (__int64)this,
                          (ValueTypePair *)&v42);
    if ( *((_QWORD *)MeasureValueToken + 3) >= 8uLL )
      MeasureValueToken = *(ValueTypePair **)MeasureValueToken;
    *(_QWORD *)&v31 = MeasureValueToken;
    Name = (const WCHAR *)Microsoft::Diagnostics::AsimovSyntheticEvent::GetName((__int64)a2, &v38);
    if ( *((_QWORD *)Name + 3) >= 8uLL )
      Name = *(const WCHAR **)Name;
    v28 = Name;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      v12,
      (int)&unk_1803EFF06,
      v13,
      v14,
      &v28,
      (const WCHAR **)&v31,
      (__int64)&v25,
      (__int64)v16,
      (__int64)&v27,
      (__int64)&v15,
      (__int64 *)&v19,
      (__int64 *)&v21,
      (__int64 *)&v32,
      (__int64 *)&v34);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v38);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v42);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v23);
  std::vector<unsigned char>::_Tidy((__int64)&v29);
}
