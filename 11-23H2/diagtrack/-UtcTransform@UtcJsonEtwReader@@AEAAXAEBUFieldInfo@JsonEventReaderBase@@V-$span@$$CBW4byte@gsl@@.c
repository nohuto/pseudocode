/*
 * XREFs of ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004B254
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180117980 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A278 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18004B4A4 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18004C2F0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::UtcTransform(__int64 a1, __int64 a2, __m128i *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rsi
  const char *v13; // r9
  int v14; // eax
  void *v15; // rdx
  _OWORD *v16; // rax
  __m128i *v17; // r8
  void *v18; // rcx
  __int64 v19; // r14
  __int128 v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+30h] [rbp-40h]
  char v22; // [rsp+38h] [rbp-38h]
  __m128i v23; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 < 0xF )
    __int2c();
  v7 = v6 - 15;
  v8 = -1LL;
  if ( v7 != -1 )
    v8 = v7;
  if ( v8 != 23
    || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(*(_QWORD *)(a2 + 16) + 30LL, L"AppSessionGuidToUserSid") )
  {
    return;
  }
  v12 = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v9,
                      v10,
                      v11)
        + 8);
  v23 = *a3;
  v14 = *(unsigned __int16 *)(a2 + 44);
  LODWORD(v20) = 0;
  *((_QWORD *)&v20 + 1) = 0LL;
  switch ( v14 )
  {
    case 15:
      if ( v23.m128i_i64[0] < 0x10uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x750,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          v13);
      v23 = *(__m128i *)v23.m128i_i64[1];
      LODWORD(v20) = _mm_cvtsi128_si32(v23);
      *((_QWORD *)&v20 + 1) = v23.m128i_i64[1];
      *(_OWORD *)(a1 + 360) = v20;
      break;
    case 4:
      goto LABEL_27;
    case 8:
LABEL_24:
      if ( v23.m128i_i64[0] < 4uLL )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x75D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          v13);
      LODWORD(v20) = *(_DWORD *)v23.m128i_i64[1];
      break;
    case 13:
LABEL_27:
      v20 = *(_OWORD *)(a1 + 360);
      break;
    case 20:
      goto LABEL_24;
  }
  v19 = *(_QWORD *)(a1 + 376);
  v21 = v12 + 408;
  std::_Mutex_base::lock((std::_Mutex_base *)(v12 + 408));
  v22 = 1;
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(v12, &v23, &v20);
  if ( v23.m128i_i64[0] == *(_QWORD *)(v12 + 320) )
    v15 = &unk_180453A38;
  else
    v15 = (void *)(v23.m128i_i64[0] + 80);
  std::wstring::wstring(&v23, (__int64)v15);
  _Mtx_unlock((_Mtx_t)(v12 + 408));
  std::wstring::operator=(v19, (__int64)&v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
  v16 = operator new(0x10uLL);
  *v16 = v20;
  v17 = *(__m128i **)(a1 + 384);
  if ( v17 != &v23 )
  {
    v18 = (void *)v17->m128i_i64[0];
    v17->m128i_i64[0] = (__int64)v16;
    if ( !v18 )
      return;
LABEL_19:
    operator delete(v18, 0x10uLL);
    return;
  }
  if ( v16 )
  {
    v18 = v16;
    goto LABEL_19;
  }
}
