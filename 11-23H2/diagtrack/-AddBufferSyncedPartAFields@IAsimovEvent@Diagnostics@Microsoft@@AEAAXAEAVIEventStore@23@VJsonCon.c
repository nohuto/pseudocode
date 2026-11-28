/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x18002C4E4
 * Callers:
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180133230 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18002CC30 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18004A3A0 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006AB70 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     _lambda_36875ffca86661113434936d49a3a949_::operator() @ 0x1800843D0 (_lambda_36875ffca86661113434936d49a3a949_--operator().c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x18008A220 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     ??$_UIntegral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x18015B640 (--$_UIntegral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v4; // r13
  __int64 v5; // r15
  int v6; // r12d
  JsonBuilder *v7; // rdi
  _QWORD *v8; // r14
  _UNICODE_STRING *v9; // rax
  _UNICODE_STRING *v10; // rcx
  unsigned int v11; // ebx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rcx
  __int64 v20; // rax
  char v21; // cl
  __int64 v22; // rbx
  unsigned __int64 v23; // rdx
  void *v24; // rcx
  __int64 v25; // rax
  void **v26; // rbx
  _QWORD *v27; // rax
  _QWORD *v28; // r13
  __int64 v29; // r12
  __int64 v30; // r12
  unsigned __int64 v31; // rcx
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  size_t v34; // r10
  unsigned int v35; // r13d
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rax
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  void *v42; // rcx
  _BYTE *v43; // rax
  _QWORD *v44; // r10
  __int64 v45; // r11
  _QWORD *v46; // rdx
  _QWORD *v47; // rcx
  __int64 (__fastcall *v48)(__int64, __int64, __int64, __int64, int, __int128 *); // rbx
  _QWORD *v49; // rax
  __int64 v50; // r8
  __int64 v51; // r9
  _QWORD *v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int128 *v56; // xmm0_8
  __m128i v57; // xmm1
  __int128 *v58; // rbx
  int v59; // eax
  int v60; // [rsp+20h] [rbp-288h]
  int v61; // [rsp+40h] [rbp-268h]
  unsigned int v62; // [rsp+44h] [rbp-264h]
  __int64 (__fastcall *v63)(__int64, _QWORD, __int64, __int64, int, void **); // [rsp+48h] [rbp-260h]
  unsigned int v64; // [rsp+48h] [rbp-260h]
  __int128 v65; // [rsp+50h] [rbp-258h] BYREF
  __int128 v66; // [rsp+60h] [rbp-248h] BYREF
  __int64 v67; // [rsp+70h] [rbp-238h]
  _OWORD *v68; // [rsp+78h] [rbp-230h]
  _UNICODE_STRING *v69; // [rsp+80h] [rbp-228h]
  __int128 v70; // [rsp+90h] [rbp-218h]
  __int64 v71[2]; // [rsp+A0h] [rbp-208h] BYREF
  void *v72[2]; // [rsp+B0h] [rbp-1F8h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-1E8h]
  __int64 v74; // [rsp+C8h] [rbp-1E0h]
  __int64 v75; // [rsp+D0h] [rbp-1D8h]
  _OWORD *v76; // [rsp+E0h] [rbp-1C8h]
  __int64 v77; // [rsp+F0h] [rbp-1B8h]
  int v78[2]; // [rsp+F8h] [rbp-1B0h]
  unsigned __int64 v79; // [rsp+100h] [rbp-1A8h]
  size_t v80; // [rsp+108h] [rbp-1A0h]
  _QWORD *v81; // [rsp+110h] [rbp-198h]
  _QWORD v82[3]; // [rsp+118h] [rbp-190h] BYREF
  _QWORD v83[2]; // [rsp+130h] [rbp-178h] BYREF
  __int128 v84; // [rsp+140h] [rbp-168h]
  _QWORD v85[4]; // [rsp+150h] [rbp-158h] BYREF
  __int128 v86; // [rsp+170h] [rbp-138h] BYREF
  char v87[16]; // [rsp+180h] [rbp-128h] BYREF
  char v88[16]; // [rsp+190h] [rbp-118h] BYREF
  int v89; // [rsp+1A0h] [rbp-108h] BYREF
  void *Src[3]; // [rsp+1B0h] [rbp-F8h] BYREF
  unsigned __int64 v91; // [rsp+1C8h] [rbp-E0h]
  __int128 v92; // [rsp+1D0h] [rbp-D8h] BYREF
  __m128i v93; // [rsp+1E0h] [rbp-C8h]
  _BYTE v94[32]; // [rsp+1F0h] [rbp-B8h] BYREF
  char *v95[9]; // [rsp+210h] [rbp-98h] BYREF
  _BYTE v96[6]; // [rsp+25Ah] [rbp-4Eh] BYREF

  v68 = a4;
  v4 = a2;
  v67 = a2;
  v5 = a1;
  v74 = a1;
  v77 = a1;
  v75 = a2;
  v76 = a4;
  v6 = 0;
  v61 = 0;
  v82[0] = L"ticketKeys";
  v82[1] = 10LL;
  v7 = (JsonBuilder *)(a1 + 16);
  v73 = a1 + 16;
  *(_QWORD *)v78 = a1 + 16;
  *(_QWORD *)&v70 = a1 + 16;
  DWORD2(v70) = 0;
  v86 = v70;
  v85[0] = &v86;
  v85[1] = a1;
  v85[2] = a3;
  v85[3] = v82;
  v8 = &unk_180453818;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561C0, 0LL, 0LL) )
  {
    v9 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v10 = &stru_18044C170;
    *(_QWORD *)&v70 = &stru_18044C170;
    while ( 1 )
    {
      v69 = v9;
      if ( v9 == v10 )
      {
        a1 = v77;
        goto LABEL_35;
      }
      v11 = *(_DWORD *)&v9->Length;
      v12 = *(_QWORD **)(v5 + 16LL * *(unsigned int *)&v9->Length + 440);
      v13 = &unk_180453818;
      if ( v12 )
        v13 = v12;
      v14 = v13;
      if ( v13[3] >= 8uLL )
        v14 = (_QWORD *)*v13;
      v15 = v13[2];
      if ( v15 )
        break;
LABEL_33:
      v9 = (_UNICODE_STRING *)((char *)v69 + 24);
      v10 = (_UNICODE_STRING *)v70;
    }
    v63 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, void **))(*(_QWORD *)v4 + 96LL);
    v83[0] = v14;
    v83[1] = v15;
    v16 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(Src, v83);
    v19 = v16;
    if ( v16[3] >= 0x10uLL )
      v19 = (_QWORD *)*v16;
    v20 = v16[2];
    *(_QWORD *)&v84 = v19;
    *((_QWORD *)&v84 + 1) = v20;
    v21 = *(_BYTE *)(v5 + 287);
    *(_OWORD *)v72 = v84;
    LOBYTE(v60) = v21;
    LOBYTE(v18) = *(_BYTE *)(v5 + 285);
    LOBYTE(v17) = *(_BYTE *)(v5 + 290);
    v22 = v63(v4, v11, v17, v18, v60, v72);
    if ( v91 >= 0x10 )
    {
      v23 = v91 + 1;
      v24 = Src[0];
      if ( v91 + 1 >= 0x1000 )
      {
        v23 = v91 + 40;
        v24 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v24 - 8) > 0x1F )
        {
          v43 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v24, v23);
          __debugbreak();
          goto LABEL_40;
        }
      }
      operator delete(v24, v23);
    }
    v25 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v96, v22);
    std::wstring::wstring(Src, v25, v96);
    v61 = v6 | 6;
    v26 = Src;
    v72[0] = Src[0];
    if ( v91 >= 8 )
      v26 = (void **)Src[0];
    v27 = (_QWORD *)lambda_36875ffca86661113434936d49a3a949_::operator()(v85, v87);
    v28 = v27;
    v81 = v27;
    v29 = -1LL;
    do
      ++v29;
    while ( *((_WORD *)v26 + v29) );
    v30 = (unsigned int)(2 * v29);
    if ( (JsonBuilder *)*v27 != v7 )
      __int2c();
    JsonBuilder::EnsureRootExists(v7);
    v31 = *(_QWORD *)v7;
    v79 = v31;
    if ( *(_BYTE *)(v31 + 4LL * *((unsigned int *)v28 + 2) + 7) < 0xFEu )
      __int2c();
    if ( (unsigned int)v30 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v32 = *((_DWORD *)v7 + 2);
    v62 = v32;
    v33 = v32 + 3;
    v64 = v32 + 3;
    v34 = (unsigned int)v30;
    v80 = (unsigned int)v30;
    v35 = v32 + 3 + ((unsigned __int64)(v30 + 3) >> 2);
    if ( v35 <= v32 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *((_DWORD *)v7 + 3) < v35 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v7, v35);
      v31 = v79;
      v32 = v62;
      v33 = v64;
      v34 = v80;
    }
    *((_DWORD *)v7 + 2) = v35;
    v4 = v32;
    v36 = *(_QWORD *)v7;
    *(_DWORD *)(v36 + 4LL * v32) = 0;
    *(_DWORD *)(v36 + 4LL * v32 + 4) &= 0xFF000000;
    *(_BYTE *)(v36 + 4LL * v32 + 7) = -11;
    v37 = *(_QWORD *)v7;
    *(_DWORD *)(v36 + 4LL * v32 + 8) = v30;
    if ( v26 )
    {
      if ( v31 != v37 && v31 < (unsigned __int64)v26 && (unsigned __int64)v26 < v31 + 4LL * v32 )
        v26 = (void **)((char *)v26 + v37 - v31);
      memcpy_0((void *)(*(_QWORD *)v7 + 4LL * v33), v26, v34);
      v32 = v62;
    }
    v38 = *((unsigned int *)v81 + 2);
    v39 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v38 + 8);
    *(_DWORD *)(*(_QWORD *)v7 + 4 * v38 + 8) = v32;
    v40 = *(_QWORD *)v7;
    *(_DWORD *)(v40 + 4 * v4) = *(_DWORD *)(*(_QWORD *)v7 + 4 * v39);
    *(_DWORD *)(v40 + 4LL * (unsigned int)v39) = v32;
    if ( v91 < 8 )
      goto LABEL_32;
    v41 = 2 * v91 + 2;
    v42 = v72[0];
    v43 = v72[0];
    if ( v41 < 0x1000 )
    {
LABEL_31:
      operator delete(v42, v41);
LABEL_32:
      v4 = v67;
      a4 = v68;
      v6 = v61;
      goto LABEL_33;
    }
LABEL_40:
    v41 += 39LL;
    v42 = (void *)*((_QWORD *)v42 - 1);
    if ( (unsigned __int64)(v43 - (_BYTE *)v42 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v42, v41);
      goto LABEL_42;
    }
    goto LABEL_31;
  }
LABEL_35:
  v44 = *(_QWORD **)(v5 + 560);
  if ( v44 )
  {
LABEL_42:
    v45 = v44[2];
    if ( v45 )
    {
      if ( *(_QWORD *)(a1 + 456) )
        v8 = *(_QWORD **)(a1 + 456);
      v46 = v8;
      if ( v8[3] >= 8uLL )
        v46 = (_QWORD *)*v8;
      v47 = v44;
      if ( v44[3] >= 8uLL )
        v47 = (_QWORD *)*v44;
      if ( v45 != v8[2] || (unsigned int)std::_WChar_traits<wchar_t>::compare(v47, v46, v44[2]) )
      {
        v48 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int128 *))(*(_QWORD *)v4 + 96LL);
        if ( v44[3] >= 8uLL )
          v44 = (_QWORD *)*v44;
        *(_QWORD *)&v65 = v44;
        *((_QWORD *)&v65 + 1) = v45;
        v49 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v95, &v65);
        v52 = v49;
        if ( v49[3] >= 0x10uLL )
          v52 = (_QWORD *)*v49;
        v53 = v49[2];
        *(_QWORD *)&v66 = v52;
        *((_QWORD *)&v66 + 1) = v53;
        LOBYTE(v60) = *(_BYTE *)(v5 + 287);
        LOBYTE(v51) = *(_BYTE *)(v5 + 285);
        LOBYTE(v50) = *(_BYTE *)(v5 + 290);
        v54 = v48(v4, 1LL, v50, v51, v60, &v66);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v95);
        std::_UIntegral_to_string<wchar_t,unsigned __int64>(v94, v54);
        v55 = std::wstring::append(v94, L":A");
        v92 = *(_OWORD *)v55;
        v56 = (__int128 *)v92;
        v93 = *(__m128i *)(v55 + 16);
        v57 = v93;
        *(_QWORD *)(v55 + 16) = 0LL;
        *(_QWORD *)(v55 + 24) = 7LL;
        *(_WORD *)v55 = 0;
        v58 = &v92;
        if ( _mm_srli_si128(v57, 8).m128i_u64[0] >= 8 )
          v58 = v56;
        v71[0] = (__int64)&LocaleName;
        v71[1] = 0LL;
        v59 = lambda_36875ffca86661113434936d49a3a949_::operator()(v85, v88);
        JsonImplementType<wchar_t *>::AddValue((int)&v89, v78[0], 0, v59, (__int64)v71, v58);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v92);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v94);
      }
    }
    else
    {
      *(_QWORD *)&v65 = L"userId";
      *((_QWORD *)&v65 + 1) = 6LL;
      *(_OWORD *)v71 = v65;
      v66 = *a4;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v5, &v66, v71);
    }
  }
}
