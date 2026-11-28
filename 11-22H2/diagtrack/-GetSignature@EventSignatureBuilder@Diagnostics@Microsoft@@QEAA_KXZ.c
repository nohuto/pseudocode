/*
 * XREFs of ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18002FA34
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801CE71C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x1801CEDE8 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801CF594 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U3@U?$_tlgWrapperByVal@$00@@U4@U4@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@5AEBU?$_tlgWrapperByVal@$00@@6634@Z @ 0x18000752C (--$Write@U-$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U3@U-$_tlgWrapperByVal.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006FC60 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800701E0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800C930C (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800C94C4 (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x1800E82F8 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(
        Microsoft::Diagnostics::EventSignatureBuilder *this)
{
  Microsoft::Diagnostics::EventSignatureBuilder *v1; // r13
  unsigned __int64 result; // rax
  __int64 v3; // r15
  _QWORD *v4; // rax
  const void *v5; // r12
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned int *v8; // r8
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned __int64 *v11; // rsi
  unsigned __int64 *v12; // rdi
  unsigned __int64 *v13; // r14
  __int64 v14; // r8
  const char *v15; // r9
  unsigned __int64 *i; // rbx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int16 *appended; // rax
  const void *v20; // rdx
  unsigned __int64 v21; // r15
  __int64 v22; // rax
  WCHAR *v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rcx
  unsigned int *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  const void *v30; // r9
  __int64 v31; // rbx
  void **v32; // rcx
  int v33; // ebx
  __int64 v34; // r8
  void **v35; // rcx
  int v36; // ebx
  __int64 v37; // r8
  void **v38; // r15
  void **v39; // rcx
  void **v40; // rbx
  signed __int64 v41; // r15
  void **v42; // r13
  unsigned __int64 v43; // rcx
  unsigned int *v44; // rax
  unsigned __int64 v45; // rdx
  void *v46; // rcx
  _QWORD *v47; // rax
  _BYTE *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned int *v52; // rdx
  __int64 v53; // r8
  char Src[8]; // [rsp+78h] [rbp-90h] BYREF
  char v55; // [rsp+80h] [rbp-88h] BYREF
  bool v56[7]; // [rsp+81h] [rbp-87h] BYREF
  unsigned __int64 v57[2]; // [rsp+88h] [rbp-80h] BYREF
  char v58[8]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v59; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v60; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR *v62; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v63; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v64; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-30h] BYREF
  __int16 v66; // [rsp+E0h] [rbp-28h]
  __m128i v67; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v68; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 *v69; // [rsp+108h] [rbp+0h]
  void *v70[2]; // [rsp+110h] [rbp+8h] BYREF
  __int128 v71; // [rsp+120h] [rbp+18h]
  __int128 v72; // [rsp+130h] [rbp+28h] BYREF
  __m128i si128; // [rsp+140h] [rbp+38h]
  int v74; // [rsp+150h] [rbp+48h]
  __int64 v75; // [rsp+158h] [rbp+50h]
  _QWORD v76[4]; // [rsp+160h] [rbp+58h] BYREF
  int v77; // [rsp+180h] [rbp+78h]
  __int64 v78; // [rsp+188h] [rbp+80h]
  _BYTE v79[192]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v80; // [rsp+258h] [rbp+150h]
  __int64 v81; // [rsp+2B8h] [rbp+1B0h]
  char v82; // [rsp+2C0h] [rbp+1B8h]
  _BYTE v83[192]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int128 v84; // [rsp+388h] [rbp+280h]
  __int64 v85; // [rsp+3E8h] [rbp+2E0h]
  char v86; // [rsp+3F0h] [rbp+2E8h]

  v1 = this;
  v67.m128i_i64[0] = (__int64)this;
  result = *((_QWORD *)this + 1);
  LODWORD(v3) = 0;
  if ( result )
    return result;
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
  v5 = v4 + 2;
  v59 = (unsigned __int64)(v4 + 2);
  if ( v4[5] >= 8uLL )
  {
    v5 = (const void *)v4[2];
    v59 = (unsigned __int64)v5;
  }
  v62 = (WCHAR *)v4[4];
  v81 = 0LL;
  v82 = 0;
  v80 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v84 = 0LL;
  SpookyHash::Update((SpookyHash *)v79, v5, 2LL * (_QWORD)v62);
  Src[0] = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v1 + 72LL))(*(_QWORD *)v1, &v55);
  SpookyHash::Update((SpookyHash *)v79, Src, 1uLL);
  Src[0] = (*(_BYTE *)(*(_QWORD *)v1 + 696LL) & 0x40) != 0;
  SpookyHash::Update((SpookyHash *)v79, Src, 1uLL);
  Src[0] = *(_BYTE *)(*(_QWORD *)v1 + 696LL) & 1;
  SpookyHash::Update((SpookyHash *)v79, Src, 1uLL);
  v65 = 0LL;
  v63 = 0LL;
  v6 = *(_QWORD *)v1 + 16LL;
  v61 = v6;
  v57[0] = (unsigned __int64)L"data";
  v57[1] = 4LL;
  v7 = (unsigned int)JsonBuilder::Find<>((__int64 *)v6, 0, (__m128i *)v57);
  if ( (_DWORD)v7 )
  {
    v57[0] = (unsigned __int64)L"baseType";
    v57[1] = 8LL;
    v10 = JsonBuilder::Find<>((__int64 *)v6, v7, (__m128i *)v57);
    if ( v10 )
    {
      v8 = (unsigned int *)(*(_QWORD *)v6 + 4LL * v10);
      if ( *((_BYTE *)v8 + 7) == 0xF5 )
      {
        v52 = &v8[(2 * (unsigned __int64)(v8[1] & 0xFFFFFF) + 15) >> 2];
        v53 = v8[2];
        v57[0] = (unsigned __int64)v52;
        v57[1] = (unsigned __int64)(unsigned int)v53 >> 1;
        SpookyHash::Update((SpookyHash *)v79, v52, v53 & 0xFFFFFFFFFFFFFFFEuLL);
        v63 = v57[1];
        v65 = v57[0];
      }
    }
  }
  v68 = 0LL;
  v11 = 0LL;
  v69 = 0LL;
  if ( !(_DWORD)v7 )
  {
    v12 = (unsigned __int64 *)*((_QWORD *)&v68 + 1);
    goto LABEL_8;
  }
  v24 = v7;
  if ( *(_DWORD *)(v6 + 8) )
  {
    v25 = *(_QWORD *)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v7 + 7) >= 0xFEu )
    {
      v26 = (unsigned int *)(v25
                           + 4LL * ((unsigned int)v7 + ((2 * (*(_DWORD *)(v25 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v3 = *v26;
        v26 = (unsigned int *)(v25 + 4 * v3);
      }
      while ( *((_BYTE *)v26 + 7) == 0xFD );
    }
  }
  v12 = (unsigned __int64 *)*((_QWORD *)&v68 + 1);
  while ( 1 )
  {
    LODWORD(v27) = 0;
    if ( *(_DWORD *)(v6 + 8) )
    {
      v28 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v24 + 7) >= 0xFEu )
      {
        v8 = (unsigned int *)(v28 + 4LL * *(unsigned int *)(v28 + 4 * v24 + 8));
        do
        {
          v27 = *v8;
          v8 = (unsigned int *)(v28 + 4 * v27);
        }
        while ( *((_BYTE *)v8 + 7) == 0xFD );
      }
    }
    if ( (_DWORD)v3 == (_DWORD)v27 )
      break;
    v57[0] = (unsigned int)v3;
    v29 = *(_DWORD *)(*(_QWORD *)v6 + 4LL * (unsigned int)v3 + 4) & 0xFFFFFF;
    v30 = (const void *)(*(_QWORD *)v6 + 4 * ((unsigned int)v3 + 3LL));
    v70[0] = 0LL;
    *(_QWORD *)&v71 = 0LL;
    *((_QWORD *)&v71 + 1) = 7LL;
    if ( v29 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v70, v29, v8, v30);
    }
    else
    {
      *(_QWORD *)&v71 = v29;
      v31 = 2 * v29;
      memmove_0(v70, v30, 2 * v29);
      *(_WORD *)((char *)v70 + v31) = 0;
    }
    v32 = v70;
    if ( *((_QWORD *)&v71 + 1) >= 8uLL )
      v32 = (void **)v70[0];
    v33 = v71;
    v34 = 8LL;
    if ( (unsigned __int64)v71 <= 8 )
      v34 = v71;
    if ( (unsigned int)_o__wcsnicmp(v32, L"baseType", v34) || v33 != 8 )
    {
      v35 = v70;
      if ( *((_QWORD *)&v71 + 1) >= 8uLL )
        v35 = (void **)v70[0];
      v36 = v71;
      v37 = 8LL;
      if ( (unsigned __int64)v71 <= 8 )
        v37 = v71;
      if ( (unsigned int)_o__wcsnicmp(v35, L"baseData", v37) || v36 != 8 )
      {
        v38 = v70;
        v8 = (unsigned int *)v70[0];
        if ( *((_QWORD *)&v71 + 1) >= 8uLL )
          v38 = (void **)v70[0];
        v39 = v70;
        if ( *((_QWORD *)&v71 + 1) >= 8uLL )
          v39 = (void **)v70[0];
        v40 = v70;
        if ( *((_QWORD *)&v71 + 1) >= 8uLL )
          v40 = (void **)v70[0];
        if ( v40 != (void **)((char *)v39 + 2 * (_QWORD)v71) )
        {
          v41 = (char *)v38 - (char *)v40;
          v42 = (void **)((char *)v39 + 2 * v71);
          do
          {
            *(_WORD *)((char *)v40 + v41) = _o_towlower(*(unsigned __int16 *)v40);
            v40 = (void **)((char *)v40 + 2);
          }
          while ( v40 != v42 );
          v6 = v61;
          v1 = (Microsoft::Diagnostics::EventSignatureBuilder *)v67.m128i_i64[0];
        }
        if ( v12 != v11 )
        {
          *v12 = 0LL;
          v12[2] = 0LL;
          v12[3] = 0LL;
          *(_OWORD *)v12 = *(_OWORD *)v70;
          *((_OWORD *)v12 + 1) = v71;
          *(_QWORD *)&v71 = 0LL;
          v43 = 7LL;
          *((_QWORD *)&v71 + 1) = 7LL;
          LOWORD(v70[0]) = 0;
          v12 += 4;
          *((_QWORD *)&v68 + 1) = v12;
          goto LABEL_61;
        }
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v68, v12, v70);
        v11 = v69;
        v12 = (unsigned __int64 *)*((_QWORD *)&v68 + 1);
      }
    }
    v43 = *((_QWORD *)&v71 + 1);
LABEL_61:
    v44 = (unsigned int *)(*(_QWORD *)v6 + 4 * v57[0]);
    do
    {
      v3 = *v44;
      v44 = (unsigned int *)(*(_QWORD *)v6 + 4 * v3);
    }
    while ( *((_BYTE *)v44 + 7) == 0xFD );
    if ( v43 >= 8 )
    {
      v45 = 2 * v43 + 2;
      v46 = v70[0];
      if ( v45 >= 0x1000 )
      {
        v45 += 39LL;
        v46 = (void *)*((_QWORD *)v70[0] - 1);
        if ( (unsigned __int64)((char *)v70[0] - (char *)v46 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v46, v45);
          __debugbreak();
          break;
        }
      }
      operator delete(v46, v45);
    }
  }
  v5 = (const void *)v59;
LABEL_8:
  v13 = (unsigned __int64 *)v68;
  LOBYTE(v9) = 0;
  std::_Sort_unchecked<std::wstring *,std::less<void>>(v68, v12, (__int64)((__int64)v12 - v68) >> 5, v9);
  std::wstring::wstring(v76, &LocaleName);
  v77 = 0x200000;
  v78 = 0LL;
  for ( i = v13; i != v12; i += 4 )
  {
    v17 = (unsigned __int64)i;
    if ( i[3] >= 8 )
      v17 = *i;
    v18 = i[2];
    v57[0] = v17;
    v57[1] = v18;
    v67 = *(__m128i *)v57;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)v76, &v67, v14, v15);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended);
    v20 = i;
    if ( i[3] >= 8 )
      v20 = (const void *)*i;
    SpookyHash::Update((SpookyHash *)v79, v20, 2 * i[2]);
  }
  *(_OWORD *)v57 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 80LL))(*(_QWORD *)v1);
  SpookyHash::Update((SpookyHash *)v83, v57, 0x10uLL);
  *(_OWORD *)v57 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 128LL))(*(_QWORD *)v1);
  SpookyHash::Update((SpookyHash *)v83, v57, 0x10uLL);
  v59 = 0LL;
  v57[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v79, &v59, v57);
  v60 = 0LL;
  v57[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v83, &v60, v57);
  v21 = v59 ^ (unsigned int)v59 ^ (unsigned int)v60;
  std::wstring::wstring(&v72, &LocaleName);
  v74 = 0x200000;
  v75 = 0LL;
  LOBYTE(v57[0]) = 1;
  *(_DWORD *)((char *)v57 + 2) = 0x10000;
  HIWORD(v57[0]) = 32;
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(&v72);
  switch ( WORD1(v57[0]) )
  {
    case 1:
      *(_WORD *)(v22 + 34) = HIWORD(v57[0]);
      break;
    case 2:
      *(_QWORD *)(v22 + 40) = 0LL;
      break;
    case 0:
      *(_WORD *)(v22 + 32) = WORD2(v57[0]);
      break;
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)v22, v21);
  *((_QWORD *)v1 + 1) = v21;
  v23 = (WCHAR *)((char *)v1 + 16);
  if ( (__int128 *)((char *)v1 + 16) != &v72 )
  {
    std::wstring::_Tidy_deallocate((__int64)v1 + 16);
    *(_OWORD *)v23 = v72;
    *((__m128i *)v1 + 2) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v72) = 0;
  }
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x200000) != 0
    && (qword_18044F240 & 0x200000) == qword_18044F240 )
  {
    v66 = 2 * v63;
    v47 = v76;
    if ( v76[3] >= 8uLL )
      v47 = (_QWORD *)v76[0];
    v57[0] = (unsigned __int64)v47;
    v48 = *(_BYTE **)v1;
    Src[0] = *(_BYTE *)(*(_QWORD *)v1 + 696LL) & 1;
    v56[0] = (v48[696] & 0x40) != 0;
    v55 = *(_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v48 + 72LL))(v48, v58);
    v67.m128i_i64[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 128LL))(*(_QWORD *)v1);
    v61 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 80LL))(*(_QWORD *)v1);
    v63 = (unsigned __int64)v5;
    v64 = 2 * (_WORD)v62;
    if ( *((_QWORD *)v1 + 5) >= 8uLL )
      v23 = *(WCHAR **)v23;
    v62 = v23;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary>(
      v49,
      (int)&unk_1803EC4F8,
      v50,
      v51,
      (const WCHAR **)&v62,
      (__int64 *)&v63,
      &v61,
      v67.m128i_i64,
      (__int64)&v55,
      (__int64)v56,
      (__int64)Src,
      (const WCHAR **)v57,
      (__int64 *)&v65);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v72);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v76);
  if ( v13 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v13, v12);
    std::_Deallocate<16,0>(v13, ((char *)v11 - (char *)v13) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return v21;
}
