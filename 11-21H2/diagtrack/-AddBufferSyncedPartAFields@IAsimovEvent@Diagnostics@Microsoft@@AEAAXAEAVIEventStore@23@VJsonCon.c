/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x180061C10
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18004A180 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     _lambda_36875ffca86661113434936d49a3a949_::operator() @ 0x18004A26C (_lambda_36875ffca86661113434936d49a3a949_--operator().c)
 *     ??$_UIntegral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x18005B110 (--$_UIntegral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006B6A0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x1801694AC (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        __m128i *a1,
        unsigned __int64 a2,
        __m128i *a3,
        _OWORD *a4)
{
  unsigned __int64 v4; // r12
  __m128i *v5; // rdi
  int v6; // r15d
  _QWORD *v7; // r14
  _UNICODE_STRING *v8; // r13
  _UNICODE_STRING *v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int8 v17; // cl
  unsigned __int64 v18; // rdx
  void *v19; // rcx
  unsigned __int64 *v20; // rbx
  _WORD *v21; // rax
  void **v22; // r15
  __m128i *v23; // rax
  __int64 v24; // r12
  unsigned int v25; // r12d
  __int64 v26; // rax
  unsigned int v27; // r9d
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __int64 *v33; // r11
  __int64 v34; // r9
  __int64 v35; // rcx
  _QWORD *v36; // r11
  __int64 (__fastcall *v37)(unsigned __int64, __int64, __int64, __int64, int, __int128 *); // r14
  _QWORD *v38; // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  __int128 v44; // xmm0
  __m128i v45; // xmm1
  __int128 *v46; // rbx
  int v47; // eax
  int v48; // [rsp+20h] [rbp-278h]
  int v49; // [rsp+40h] [rbp-258h]
  unsigned int v50; // [rsp+44h] [rbp-254h]
  __int64 (__fastcall *v51)(unsigned __int64, _QWORD, __int64, __int64, int, size_t *); // [rsp+48h] [rbp-250h]
  __m128i *v52; // [rsp+48h] [rbp-250h]
  __int128 v53; // [rsp+60h] [rbp-238h] BYREF
  __int128 v54; // [rsp+70h] [rbp-228h] BYREF
  unsigned __int64 v55; // [rsp+80h] [rbp-218h]
  _OWORD *v56; // [rsp+88h] [rbp-210h]
  _UNICODE_STRING *v57; // [rsp+90h] [rbp-208h]
  __int128 v58; // [rsp+A0h] [rbp-1F8h]
  __int64 v59[2]; // [rsp+B0h] [rbp-1E8h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-1D8h]
  unsigned __int64 v61; // [rsp+C8h] [rbp-1D0h]
  size_t Size[2]; // [rsp+D0h] [rbp-1C8h] BYREF
  __m128i *v63; // [rsp+E0h] [rbp-1B8h]
  unsigned __int64 v64; // [rsp+E8h] [rbp-1B0h]
  _OWORD *v65; // [rsp+F0h] [rbp-1A8h]
  __m128i *v66; // [rsp+100h] [rbp-198h]
  _QWORD v67[3]; // [rsp+108h] [rbp-190h] BYREF
  _QWORD v68[2]; // [rsp+120h] [rbp-178h] BYREF
  __int128 v69; // [rsp+130h] [rbp-168h]
  __m128i *v70[4]; // [rsp+140h] [rbp-158h] BYREF
  __int128 v71; // [rsp+160h] [rbp-138h] BYREF
  __m128i v72; // [rsp+170h] [rbp-128h] BYREF
  __m128i v73; // [rsp+180h] [rbp-118h] BYREF
  int v74; // [rsp+190h] [rbp-108h] BYREF
  void *Src[3]; // [rsp+1A0h] [rbp-F8h] BYREF
  unsigned __int64 v76; // [rsp+1B8h] [rbp-E0h]
  __int128 v77; // [rsp+1C0h] [rbp-D8h] BYREF
  __m128i v78; // [rsp+1D0h] [rbp-C8h]
  _BYTE v79[32]; // [rsp+1E0h] [rbp-B8h] BYREF
  _BYTE v80[74]; // [rsp+200h] [rbp-98h] BYREF
  _WORD v81[3]; // [rsp+24Ah] [rbp-4Eh] BYREF

  v56 = a4;
  v4 = a2;
  v55 = a2;
  v5 = a1;
  v63 = a1;
  v66 = a1;
  v64 = a2;
  v65 = a4;
  v6 = 0;
  v67[0] = L"ticketKeys";
  v67[1] = 10LL;
  *(_QWORD *)&v58 = &a1->m128i_i64[1];
  DWORD2(v58) = 0;
  v71 = v58;
  v70[0] = (__m128i *)&v71;
  v70[1] = a1;
  v70[2] = a3;
  v70[3] = (__m128i *)v67;
  v7 = &unk_1804024F8;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AD0 + 1, 0LL, 0LL) )
  {
    v8 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v9 = &stru_1803FB180;
    *(_QWORD *)&v58 = &stru_1803FB180;
    while ( 1 )
    {
      v57 = v8;
      if ( v8 == v9 )
      {
        a1 = v66;
        break;
      }
      v10 = *(unsigned int *)&v8->Length;
      v11 = &unk_1804024F8;
      if ( v5[v10 + 26].m128i_i64[0] )
        v11 = (_QWORD *)v5[*(unsigned int *)&v8->Length + 26].m128i_i64[0];
      v12 = v11[2];
      if ( v11[3] >= 8uLL )
        v11 = (_QWORD *)*v11;
      if ( v12 )
      {
        v51 = *(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64, int, size_t *))(*(_QWORD *)v4 + 96LL);
        v68[0] = v11;
        v68[1] = v12;
        v13 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(Src, v68);
        v16 = v13[2];
        if ( v13[3] >= 0x10uLL )
          v13 = (_QWORD *)*v13;
        *(_QWORD *)&v69 = v13;
        *((_QWORD *)&v69 + 1) = v16;
        v17 = v5[16].m128i_i8[15];
        *(_OWORD *)Size = v69;
        LOBYTE(v48) = v17;
        LOBYTE(v15) = v5[16].m128i_i8[13];
        LOBYTE(v14) = v5[17].m128i_i8[2];
        v4 = v51(v4, (unsigned int)v10, v14, v15, v48, Size);
        if ( v76 >= 0x10 )
        {
          v18 = v76 + 1;
          v19 = Src[0];
          if ( v76 + 1 >= 0x1000 )
          {
            v18 = v76 + 40;
            v19 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v19 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v19, v18);
              goto LABEL_48;
            }
          }
          operator delete(v19, v18);
        }
        v20 = &v5->m128i_u64[1];
        v21 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v81, v4);
        std::wstring::wstring(Src, v21, v81);
        v49 = v6 | 6;
        v22 = Src;
        if ( v76 >= 8 )
          v22 = (void **)Src[0];
        v23 = lambda_36875ffca86661113434936d49a3a949_::operator()(v70, &v72);
        v52 = v23;
        v24 = -1LL;
        do
          ++v24;
        while ( *((_WORD *)v22 + v24) );
        v25 = 2 * v24;
        if ( (unsigned __int64 *)v23->m128i_i64[0] != v20 )
          __int2c();
        JsonBuilder::EnsureRootExists((JsonBuilder *)&v5->m128i_u64[1]);
        v61 = *v20;
        if ( *(_BYTE *)(v61 + 4LL * v52->m128i_u32[2] + 7) < 0xFEu )
          __int2c();
        if ( v25 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v50 = v5[1].m128i_u32[0];
        Size[0] = v25;
        v26 = v50 + 3 + (unsigned int)(((unsigned __int64)v25 + 3) >> 2);
        v60 = v26;
        if ( (unsigned int)v26 <= v50 )
          std::_Xlength_error("JsonBuilder - too much data");
        JsonInternal::PodVector<unsigned int>::reserve((__int64)&v5->m128i_i64[1], v26);
        v5[1].m128i_i32[0] = v60;
        v27 = v50;
        v28 = *v20;
        *(_DWORD *)(v28 + 4LL * v50) = 0;
        *(_DWORD *)(v28 + 4LL * v50 + 4) &= 0xFF000000;
        *(_BYTE *)(v28 + 4LL * v50 + 7) = -11;
        v29 = *v20;
        *(_DWORD *)(v28 + 4LL * v50 + 8) = v25;
        if ( v22 )
        {
          if ( v61 != v29 && v61 < (unsigned __int64)v22 && (unsigned __int64)v22 < v61 + 4LL * v50 )
            v22 = (void **)((char *)v22 + v29 - v61);
          memcpy_0((void *)(*v20 + 4LL * (v50 + 3)), v22, Size[0]);
          v27 = v50;
        }
        v30 = v52->m128i_u32[2];
        v31 = *(unsigned int *)(*v20 + 4 * v30 + 8);
        *(_DWORD *)(*v20 + 4 * v30 + 8) = v27;
        v32 = *v20;
        *(_DWORD *)(v32 + 4LL * v27) = *(_DWORD *)(*v20 + 4 * v31);
        *(_DWORD *)(v32 + 4LL * (unsigned int)v31) = v27;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        v4 = v55;
        a4 = v56;
        v6 = v49;
      }
      v8 = (_UNICODE_STRING *)((char *)v8 + 24);
      v9 = (_UNICODE_STRING *)v58;
    }
  }
  v33 = (__int64 *)v5[32].m128i_i64[1];
  if ( v33 )
  {
    v10 = v33[2];
    if ( v10 )
    {
      if ( a1[27].m128i_i64[0] )
        v7 = (_QWORD *)a1[27].m128i_i64[0];
      v34 = v7[2];
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v35 = v5[32].m128i_i64[1];
      if ( (unsigned __int64)v33[3] >= 8 )
LABEL_48:
        v35 = *v33;
      if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v35, v10, v7, v34) )
      {
        v37 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, int, __int128 *))(*(_QWORD *)v4 + 96LL);
        if ( v36[3] >= 8uLL )
          v36 = (_QWORD *)*v36;
        *(_QWORD *)&v53 = v36;
        *((_QWORD *)&v53 + 1) = v10;
        v38 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v80, &v53);
        v41 = v38[2];
        if ( v38[3] >= 0x10uLL )
          v38 = (_QWORD *)*v38;
        *(_QWORD *)&v54 = v38;
        *((_QWORD *)&v54 + 1) = v41;
        LOBYTE(v48) = v5[16].m128i_i8[15];
        LOBYTE(v40) = v5[16].m128i_i8[13];
        LOBYTE(v39) = v5[17].m128i_i8[2];
        v42 = v37(v4, 1LL, v39, v40, v48, &v54);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v80);
        std::_UIntegral_to_string<wchar_t,unsigned __int64>((__int64)v79, v42);
        v43 = std::wstring::append(v79, L":A");
        v44 = *(_OWORD *)v43;
        v77 = *(_OWORD *)v43;
        v78 = *(__m128i *)(v43 + 16);
        v45 = v78;
        *(_QWORD *)(v43 + 16) = 0LL;
        *(_QWORD *)(v43 + 24) = 7LL;
        *(_WORD *)v43 = 0;
        v46 = &v77;
        if ( _mm_srli_si128(v45, 8).m128i_u64[0] >= 8 )
          v46 = (__int128 *)v44;
        v59[0] = (__int64)&LocaleName;
        v59[1] = 0LL;
        v47 = (unsigned int)lambda_36875ffca86661113434936d49a3a949_::operator()(v70, &v73);
        JsonImplementType<wchar_t *>::AddValue((int)&v74, (_DWORD)v5 + 8, 0, v47, (__int64)v59, v46);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v77);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v79);
      }
    }
    else
    {
      *(_QWORD *)&v53 = L"userId";
      *((_QWORD *)&v53 + 1) = 6LL;
      *(_OWORD *)v59 = v53;
      v54 = *a4;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v5, &v54, v59);
    }
  }
}
