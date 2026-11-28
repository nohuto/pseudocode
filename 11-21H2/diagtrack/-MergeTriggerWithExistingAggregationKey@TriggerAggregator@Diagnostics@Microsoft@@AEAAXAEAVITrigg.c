/*
 * XREFs of ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x180100D98
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801006AC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800065C8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@444@Z @ 0x18000CB78 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006B8A0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800E5250 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1801027AC (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1801028B4 (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180273A18 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802A6BE0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        Microsoft::Diagnostics::TriggerAggregator *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // r15
  unsigned __int64 i; // rbx
  unsigned __int8 *v10; // rdi
  __int64 v11; // r12
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  int v16; // r8d
  __int64 v17; // r9
  int v18; // edx
  __int64 v19; // r11
  int v20; // r10d
  char v21; // al
  char v22; // al
  char v23; // al
  unsigned int v24; // edx
  const wchar_t *v25; // rax
  const wchar_t *v26; // rax
  const wchar_t *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  const WCHAR *v31; // rax
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // [rsp+20h] [rbp-E0h]
  const wchar_t *v35; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v36; // [rsp+58h] [rbp-A8h] BYREF
  void **v37; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  char v40; // [rsp+88h] [rbp-78h]
  const char *v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+A0h] [rbp-60h]
  char v44; // [rsp+A8h] [rbp-58h]
  const wchar_t *v45; // [rsp+B0h] [rbp-50h] BYREF
  const wchar_t *v46; // [rsp+B8h] [rbp-48h] BYREF
  const wchar_t *v47; // [rsp+C0h] [rbp-40h] BYREF
  const WCHAR *v48; // [rsp+C8h] [rbp-38h] BYREF
  const void *v49[6]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v50; // [rsp+100h] [rbp+0h]
  __m128i v51; // [rsp+110h] [rbp+10h] BYREF
  char *v52[3]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v53; // [rsp+138h] [rbp+38h]
  char *v54[4]; // [rsp+140h] [rbp+40h] BYREF
  char *v55[4]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v56[4]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
  {
    v35 = (const wchar_t *)*((_QWORD *)a2 + 99);
    v5 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v51) + 8);
    v36.m128i_i64[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v49);
    v36.m128i_i16[4] = 2 * v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v36.m128i_i64[0],
      byte_1803ACADD,
      v6,
      v7,
      v36.m128i_i64,
      (__int64)&v35);
  }
  v8 = (char *)a2 + 816;
  if ( (((*((_QWORD *)a3 + 103) - *((_QWORD *)a3 + 102)) ^ (*((_QWORD *)a2 + 103) - *((_QWORD *)a2 + 102))) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCD,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v34);
  for ( i = 0LL; i < (__int64)(*((_QWORD *)a3 + 103) - *((_QWORD *)a3 + 102)) >> 5; ++i )
  {
    v10 = (unsigned __int8 *)std::vector<Microsoft::Diagnostics::AggregateField>::at((char *)a3 + 816, i);
    v36 = *(__m128i *)(v10 + 8);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(v36, 8)) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD4,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070490LL,
        v34);
    v11 = std::vector<Microsoft::Diagnostics::AggregateField>::at(v8, i);
    v50 = *(__m128i *)(v11 + 8);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v50, 8));
    if ( !v12 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070490LL,
        v34);
    v13 = *(_QWORD *)v36.m128i_i64[0];
    v14 = v12;
    v15 = *(_QWORD *)v50.m128i_i64[0];
    if ( *(_BYTE *)(*(_QWORD *)v36.m128i_i64[0] + 4LL * v36.m128i_u32[2] + 7) != *(_BYTE *)(*(_QWORD *)v50.m128i_i64[0]
                                                                                          + 4LL * v12
                                                                                          + 7) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDB,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007070CLL,
        v34);
    v16 = *(_DWORD *)(v13 + 4LL * v36.m128i_u32[2] + 4);
    v17 = v13 + 4LL * v36.m128i_u32[2];
    v18 = *(_DWORD *)(v15 + 4 * v14 + 4);
    v19 = v15 + 4 * v14;
    if ( (v16 & 0xFFFFFFu) >= (unsigned __int64)(v18 & 0xFFFFFF) )
      v16 = v18;
    if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v17 + 12, v19 + 12, v16 & 0xFFFFFF) || (v21 = 0, v20) )
      v21 = 1;
    if ( v21 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDC,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007000DLL,
        v34);
    v52[2] = 0LL;
    v53 = 15LL;
    LOBYTE(v52[0]) = 0;
    if ( !dword_1803FB270 || (qword_1803FB280 & 1) == 0 || (v22 = 1, (qword_1803FB288 & 1) != qword_1803FB288) )
      v22 = 0;
    if ( v22 )
    {
      lpMem = 0LL;
      v39 = 0LL;
      v40 = 0;
      v41 = "\r\n";
      v42 = 2LL;
      v43 = 2;
      v44 = 0;
      v37 = &UtcJsonRenderer::`vftable';
      JsonRenderer::Render((JsonRenderer *)&v37);
      std::string::assign(v52, (void *)v49[2], (size_t)v49[3]);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    if ( *v10 >= 7u )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE7,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v34);
    ((void (__fastcall *)(unsigned __int8 *, __int64, struct Microsoft::Diagnostics::ITriggerInst *))(&Microsoft::Diagnostics::TriggerAggregator::k_fieldAggregationFunctions)[*v10])(
      v10,
      v11,
      a3);
    if ( !dword_1803FB270 || (qword_1803FB280 & 1) == 0 || (v23 = 1, (qword_1803FB288 & 1) != qword_1803FB288) )
      v23 = 0;
    if ( v23 )
    {
      v51 = *(__m128i *)(v10 + 8);
      v24 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
      std::wstring::wstring(
        v56,
        (const void *)(*(_QWORD *)v51.m128i_i64[0] + 12LL + 4LL * v24),
        *(_DWORD *)(*(_QWORD *)v51.m128i_i64[0] + 4LL * v24 + 4) & 0xFFFFFF);
      lpMem = 0LL;
      v39 = 0LL;
      v40 = 0;
      v41 = "\r\n";
      v42 = 2LL;
      v43 = 2;
      v44 = 0;
      v37 = &UtcJsonRenderer::`vftable';
      JsonRenderer::Render((JsonRenderer *)&v37);
      std::string::string(v55, v49[4], (size_t)v49[5]);
      JsonRenderer::Render((JsonRenderer *)&v37);
      std::string::string(v54, v49[0], (size_t)v49[1]);
      if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
      {
        v25 = (const wchar_t *)v55;
        if ( v55[3] >= (char *)0x10 )
          v25 = (const wchar_t *)v55[0];
        v35 = v25;
        v26 = (const wchar_t *)v54;
        if ( v54[3] >= (char *)0x10 )
          v26 = (const wchar_t *)v54[0];
        v45 = v26;
        v27 = (const wchar_t *)v52;
        if ( v53 >= 0x10 )
          v27 = (const wchar_t *)v52[0];
        v46 = v27;
        v47 = (const wchar_t *)Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)v10);
        v31 = (const WCHAR *)v56;
        if ( v56[3] >= 8uLL )
          v31 = (const WCHAR *)v56[0];
        v48 = v31;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v28,
          byte_1803ACA5D,
          v29,
          v30,
          &v48,
          &v47,
          &v46,
          &v45,
          &v35);
      }
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v54);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v55);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
    }
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v52);
  }
  v32 = *((_DWORD *)a3 + 222);
  v33 = v32 + 1;
  if ( v32 + 1 < v32 )
    v33 = -1;
  *((_DWORD *)a3 + 222) = v33;
}
