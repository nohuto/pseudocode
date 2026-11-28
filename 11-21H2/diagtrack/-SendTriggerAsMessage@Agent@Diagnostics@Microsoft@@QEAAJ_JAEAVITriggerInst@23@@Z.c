/*
 * XREFs of ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801D4704
 * Callers:
 *     ?DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180206598 (-DrainMessages@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180206640 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800636A0 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180069F78 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180095DF8 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x180123688 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1801D0FD8 (--$_Emplace_reallocate@PEBW4byte@gsl@@_J@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801D155C (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  char **v4; // rbx
  _QWORD *v5; // rsi
  __int64 v6; // r13
  _QWORD *v7; // r14
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  _QWORD *v13; // r15
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  unsigned int HashSeed; // eax
  __int64 v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  char *v26; // rcx
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rcx
  char *v31; // rcx
  char *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  char *v37; // rdx
  __int64 v38; // r8
  int v39; // eax
  unsigned int v40; // ebx
  unsigned int v42; // [rsp+20h] [rbp-228h]
  char v43[16]; // [rsp+40h] [rbp-208h] BYREF
  DWORD dwFlags[4]; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v45[2]; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 Src[2]; // [rsp+70h] [rbp-1D8h] BYREF
  __m128i v47; // [rsp+80h] [rbp-1C8h] BYREF
  __int128 v48; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-1A8h]
  __int128 v50; // [rsp+A8h] [rbp-1A0h] BYREF
  Microsoft::Diagnostics::Agent *v51; // [rsp+B8h] [rbp-190h]
  int v52[2]; // [rsp+C0h] [rbp-188h]
  void *v53[2]; // [rsp+D0h] [rbp-178h] BYREF
  __int64 v54; // [rsp+E0h] [rbp-168h]
  unsigned __int64 v55; // [rsp+E8h] [rbp-160h]
  void *v56; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v57; // [rsp+100h] [rbp-148h]
  unsigned __int64 v58; // [rsp+108h] [rbp-140h]
  void *v59; // [rsp+110h] [rbp-138h] BYREF
  __int64 v60; // [rsp+120h] [rbp-128h]
  unsigned __int64 v61; // [rsp+128h] [rbp-120h]
  void *v62; // [rsp+130h] [rbp-118h] BYREF
  __int64 v63; // [rsp+140h] [rbp-108h]
  unsigned __int64 v64; // [rsp+148h] [rbp-100h]
  void *v65; // [rsp+150h] [rbp-F8h] BYREF
  __int64 v66; // [rsp+160h] [rbp-E8h]
  unsigned __int64 v67; // [rsp+168h] [rbp-E0h]
  void *v68; // [rsp+170h] [rbp-D8h] BYREF
  __int64 v69; // [rsp+180h] [rbp-C8h]
  unsigned __int64 v70; // [rsp+188h] [rbp-C0h]
  void *v71; // [rsp+190h] [rbp-B8h] BYREF
  __int64 v72; // [rsp+1A0h] [rbp-A8h]
  unsigned __int64 v73; // [rsp+1A8h] [rbp-A0h]
  _BYTE v74[80]; // [rsp+1B0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *(_QWORD *)v52 = a2;
  v51 = this;
  Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a3, &v50);
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a3 + 104LL))(a3, v74);
  v4 = (char **)((char *)a3 + 8);
  v5 = (_QWORD *)((char *)a3 + 384);
  v6 = *((_QWORD *)a3 + 50);
  if ( *((_QWORD *)a3 + 51) >= 8uLL )
    v5 = (_QWORD *)*v5;
  v7 = (_QWORD *)((char *)a3 + 320);
  v8 = *((_QWORD *)a3 + 42);
  if ( *((_QWORD *)a3 + 43) >= 8uLL )
    v7 = (_QWORD *)*v7;
  Src[0] = (__int64)L"a";
  Src[1] = 1LL;
  v45[0] = (__int64)a3 + 8;
  LODWORD(v45[1]) = 0;
  JsonBuilder::find<>((__int64)a3 + 8, (__m128i *)dwFlags, (__int64)v45, (__m128i *)Src);
  if ( !dwFlags[2] )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2E3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0xD,
      v42);
  v45[0] = (__int64)L"ext";
  v45[1] = 3LL;
  JsonBuilder::find<>((__int64)a3 + 8, (__m128i *)Src, (__int64)dwFlags, (__m128i *)v45);
  if ( !LODWORD(Src[1]) )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2EA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)0xD,
      v42);
  *(_QWORD *)dwFlags = L"container";
  *(_QWORD *)&dwFlags[2] = 9LL;
  JsonBuilder::AddValue((char **)a3 + 1, v45, 0, (__int64)Src, (char **)dwFlags, 0xFFu, 0, 0LL);
  v13 = (_QWORD *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v9,
                                v10,
                                v11)
                  + 25);
  v14 = v13 + 2;
  v15 = v13[4];
  if ( v13[5] >= 8uLL )
    v14 = (_QWORD *)*v14;
  *(_QWORD *)dwFlags = v14;
  *(_QWORD *)&dwFlags[2] = v15;
  Src[0] = (__int64)L"localId";
  Src[1] = 7LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v47,
    (_BYTE *)a3 + 8,
    v12,
    (__int64)v45,
    (char **)Src,
    (__int64)dwFlags);
  *(_QWORD *)dwFlags = v5;
  *(_QWORD *)&dwFlags[2] = v6;
  Src[0] = (__int64)L"osVer";
  Src[1] = 5LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v47,
    (_BYTE *)a3 + 8,
    v16,
    (__int64)v45,
    (char **)Src,
    (__int64)dwFlags);
  LODWORD(Src[0]) = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v17,
                                  v18,
                                  v19)
                    + 52);
  *(_QWORD *)dwFlags = L"type";
  *(_QWORD *)&dwFlags[2] = 4LL;
  JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF6u, 4u, (char *)Src);
  HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
               (Microsoft::Diagnostics::AsimovSharedPartAState *)v13,
               *((_QWORD *)a3 + 32),
               v20,
               v21);
  *(_OWORD *)dwFlags = *(_OWORD *)v45;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq((__int64)a3, v13, (__int64)dwFlags, HashSeed);
  v45[0] = (__int64)L"ag";
  v45[1] = 2LL;
  *(_QWORD *)dwFlags = (char *)a3 + 8;
  dwFlags[2] = 0;
  *(__m128i *)v45 = *JsonBuilder::find<>((__int64)a3 + 8, &v47, (__int64)dwFlags, (__m128i *)v45);
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v45, 8)) )
  {
    v45[0] = (__int64)L"ag";
    v45[1] = 2LL;
    *(_QWORD *)dwFlags = (char *)a3 + 8;
    dwFlags[2] = 0;
    JsonBuilder::AddValue((char **)a3 + 1, Src, 0, (__int64)dwFlags, (char **)v45, 0xFFu, 0, 0LL);
    *(_OWORD *)v45 = *(_OWORD *)Src;
  }
  if ( v8 )
  {
    *(_QWORD *)dwFlags = v7;
    *(_QWORD *)&dwFlags[2] = v8;
    Src[0] = (__int64)L"ikey";
    Src[1] = 4LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v47,
      (_BYTE *)a3 + 8,
      v23,
      (__int64)v45,
      (char **)Src,
      (__int64)dwFlags);
  }
  v24 = (_QWORD *)((char *)a3 + 288);
  v25 = *((_QWORD *)a3 + 38);
  if ( *((_QWORD *)a3 + 39) >= 8uLL )
    v24 = (_QWORD *)*v24;
  if ( v25 )
  {
    *(_QWORD *)dwFlags = v24;
    *(_QWORD *)&dwFlags[2] = v25;
    Src[0] = (__int64)L"usid";
    Src[1] = 4LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v47,
      (_BYTE *)a3 + 8,
      v23,
      (__int64)v45,
      (char **)Src,
      (__int64)dwFlags);
  }
  v43[0] = (*((_BYTE *)a3 + 642) & 8) != 0;
  *(_QWORD *)dwFlags = L"irpc";
  *(_QWORD *)&dwFlags[2] = 4LL;
  JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF9u, 1u, v43);
  v43[0] = *((_BYTE *)a3 + 641) >> 7;
  *(_QWORD *)dwFlags = L"ia";
  *(_QWORD *)&dwFlags[2] = 2LL;
  JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF9u, 1u, v43);
  Src[0] = *((_QWORD *)a3 + 91);
  *(_QWORD *)dwFlags = L"ek";
  *(_QWORD *)&dwFlags[2] = 2LL;
  JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF6u, 8u, (char *)Src);
  v43[0] = (*((_BYTE *)a3 + 642) & 2) != 0;
  *(_QWORD *)dwFlags = L"nw";
  *(_QWORD *)&dwFlags[2] = 2LL;
  JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF9u, 1u, v43);
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a3 + 56LL))(a3)
                 + 48) )
  {
    v43[0] = *((_BYTE *)a3 + 1048) & 1;
    *(_QWORD *)dwFlags = L"rxt";
    *(_QWORD *)&dwFlags[2] = 3LL;
    JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF9u, 1u, v43);
    LODWORD(Src[0]) = *((_DWORD *)a3 + 246);
    *(_QWORD *)dwFlags = L"ei";
    *(_QWORD *)&dwFlags[2] = 2LL;
    JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF6u, 4u, (char *)Src);
    LODWORD(Src[0]) = *((_DWORD *)a3 + 247);
    *(_QWORD *)dwFlags = L"ev";
    *(_QWORD *)&dwFlags[2] = 2LL;
    JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF6u, 4u, (char *)Src);
    v43[0] = *((_BYTE *)a3 + 1000);
    *(_QWORD *)dwFlags = L"el";
    *(_QWORD *)&dwFlags[2] = 2LL;
    JsonBuilder::AddValue((char **)a3 + 1, &v47, 0, (__int64)v45, (char **)dwFlags, 0xF6u, 1u, v43);
  }
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    (Microsoft::Diagnostics::ViewingMetadata *)v53,
    (struct Microsoft::Diagnostics::ITriggerInst *)((char *)a3 + 32));
  if ( v54 || v57 || v60 || v63 || v66 || v69 || v72 )
  {
    *(_QWORD *)dwFlags = L"vmd";
    *(_QWORD *)&dwFlags[2] = 3LL;
    JsonBuilder::AddValue(v4, Src, 0, (__int64)v45, (char **)dwFlags, 0xFFu, 0, 0LL);
    *(_OWORD *)v45 = *(_OWORD *)Src;
    if ( v54 )
    {
      v26 = (char *)v53;
      if ( v55 >= 8 )
        v26 = (char *)v53[0];
      *(_QWORD *)dwFlags = L"prodid";
      *(_QWORD *)&dwFlags[2] = 6LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v26);
    }
    if ( v57 )
    {
      v27 = (char *)&v56;
      if ( v58 >= 8 )
        v27 = (char *)v56;
      *(_QWORD *)dwFlags = L"cat";
      *(_QWORD *)&dwFlags[2] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v27);
    }
    if ( v60 )
    {
      v28 = (char *)&v59;
      if ( v61 >= 8 )
        v28 = (char *)v59;
      *(_QWORD *)dwFlags = L"pdp";
      *(_QWORD *)&dwFlags[2] = 3LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v28);
    }
    if ( v63 )
    {
      v29 = (char *)&v62;
      if ( v64 >= 8 )
        v29 = (char *)v62;
      *(_QWORD *)dwFlags = L"pefn";
      *(_QWORD *)&dwFlags[2] = 4LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v29);
    }
    if ( v66 )
    {
      v30 = (char *)&v65;
      if ( v67 >= 8 )
        v30 = (char *)v65;
      *(_QWORD *)dwFlags = L"e1";
      *(_QWORD *)&dwFlags[2] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v30);
    }
    if ( v69 )
    {
      v31 = (char *)&v68;
      if ( v70 >= 8 )
        v31 = (char *)v68;
      *(_QWORD *)dwFlags = L"e2";
      *(_QWORD *)&dwFlags[2] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v31);
    }
    if ( v72 )
    {
      v32 = (char *)&v71;
      if ( v73 >= 8 )
        v32 = (char *)v71;
      *(_QWORD *)dwFlags = L"e3";
      *(_QWORD *)&dwFlags[2] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(&v47, (size_t)v4, 0, (__int64)v45, (char **)dwFlags, v32);
    }
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32769LL) )
  {
    *(_QWORD *)dwFlags = v50;
    LOWORD(dwFlags[2]) = 2 * WORD4(v50);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v33,
      (int)&unk_18039F9A4,
      v34,
      v35,
      (__int64 *)dwFlags);
  }
  v48 = 0LL;
  v49 = 0LL;
  *(_QWORD *)&v50 = 72LL;
  *((_QWORD *)&v50 + 1) = v74;
  std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(&v48, &v50);
  v36 = 4LL * *((unsigned int *)a3 + 4);
  Src[0] = v36;
  v37 = *v4;
  v45[0] = (__int64)*v4;
  if ( *((_QWORD *)&v48 + 1) == v49 )
  {
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
      &v48,
      *((_OWORD **)&v48 + 1),
      v45,
      Src);
  }
  else
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      *((_QWORD **)&v48 + 1),
      (__int64)v37,
      v36);
    *((_QWORD *)&v48 + 1) += 16LL;
  }
  LOBYTE(v38) = 4;
  v39 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Agent *, _QWORD, __int64, __int128 *, _QWORD))(*(_QWORD *)v51 + 40LL))(
          v51,
          *((_QWORD *)v51 + 33),
          v38,
          &v48,
          *(_QWORD *)v52);
  v40 = v39;
  if ( v39 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v39);
  if ( (_QWORD)v48 )
  {
    std::_Deallocate<16,0>((char *)v48, (v49 - v48) & 0xFFFFFFFFFFFFFFF0uLL);
    v48 = 0LL;
    v49 = 0LL;
  }
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v53);
  return v40;
}
