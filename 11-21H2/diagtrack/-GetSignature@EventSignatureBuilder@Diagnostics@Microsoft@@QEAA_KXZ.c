/*
 * XREFs of ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180089CDC
 * Callers:
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$09@std@@3@Z @ 0x18007E45C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$09@6@@Z @ 0x18008FE4C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U3@U?$_tlgWrapperByVal@$00@@U4@U4@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@5AEBU?$_tlgWrapperByVal@$00@@6634@Z @ 0x1800086EC (--$Write@U-$_tlgWrapSz@_W@@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U3@U-$_tlgWrapperByVal.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18006B5A0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x18008A590 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18008AEAC (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18008D870 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B49F0 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(
        Microsoft::Diagnostics::EventSignatureBuilder *this)
{
  Microsoft::Diagnostics::EventSignatureBuilder *v1; // rsi
  unsigned __int64 result; // rax
  __int64 v3; // rax
  _QWORD *v4; // r13
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r15
  __int64 v8; // r9
  __int64 v9; // r12
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  unsigned __int64 *v12; // rbx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int16 *appended; // rax
  __int64 v18; // r8
  const char *v19; // r9
  const void *v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int16 *v23; // rax
  __int16 v24; // rcx^4
  unsigned __int64 v25; // rdx
  const WCHAR *v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rcx
  unsigned int *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int *v32; // r8
  unsigned __int64 v33; // rdx
  const void *v34; // r9
  __int64 v35; // rbx
  void **v36; // rcx
  int v37; // ebx
  __int64 v38; // r8
  void **v39; // rcx
  int v40; // ebx
  __int64 v41; // r8
  void **v42; // r14
  void **v43; // rcx
  void **v44; // rbx
  signed __int64 v45; // r14
  void **v46; // rsi
  unsigned __int64 v47; // rcx
  unsigned int *v48; // rax
  unsigned __int64 v49; // rdx
  void *v50; // rcx
  _QWORD *v51; // rax
  _BYTE *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  const void *v57; // rdx
  unsigned __int64 v58; // r8
  _BYTE Src[8]; // [rsp+78h] [rbp-90h] BYREF
  char v60; // [rsp+80h] [rbp-88h] BYREF
  bool v61[7]; // [rsp+81h] [rbp-87h] BYREF
  unsigned __int64 v62[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v63[8]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v64; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v65; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::EventSignatureBuilder *v66; // [rsp+B0h] [rbp-58h] BYREF
  const WCHAR *v67; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v68; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v70; // [rsp+D8h] [rbp-30h] BYREF
  __int16 v71; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v72; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v73; // [rsp+F0h] [rbp-18h]
  __m128i v74; // [rsp+F8h] [rbp-10h] BYREF
  void *v75[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v76; // [rsp+118h] [rbp+10h]
  _QWORD v77[4]; // [rsp+128h] [rbp+20h] BYREF
  int v78; // [rsp+148h] [rbp+40h]
  __int64 v79; // [rsp+150h] [rbp+48h]
  __int16 v80[16]; // [rsp+158h] [rbp+50h] BYREF
  int v81; // [rsp+178h] [rbp+70h]
  __int64 v82; // [rsp+180h] [rbp+78h]
  _BYTE v83[192]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+2A8h] [rbp+1A0h]
  char v86; // [rsp+2B0h] [rbp+1A8h]
  _BYTE v87[192]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v88; // [rsp+378h] [rbp+270h]
  __int64 v89; // [rsp+3D8h] [rbp+2D0h]
  char v90; // [rsp+3E0h] [rbp+2D8h]

  v1 = this;
  v66 = this;
  result = *((_QWORD *)this + 1);
  if ( result )
    return result;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
  v4 = (_QWORD *)(v3 + 16);
  v5 = *(const WCHAR **)(v3 + 32);
  v67 = v5;
  if ( *(_QWORD *)(v3 + 40) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v85 = 0LL;
  v86 = 0;
  v84 = 0LL;
  v89 = 0LL;
  v90 = 0;
  v88 = 0LL;
  SpookyHash::Update((SpookyHash *)v83, v4, 2LL * (_QWORD)v5);
  Src[0] = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v1 + 8LL))(*(_QWORD *)v1, &v60);
  SpookyHash::Update((SpookyHash *)v83, Src, 1uLL);
  Src[0] = (*(_BYTE *)(*(_QWORD *)v1 + 640LL) & 0x40) != 0;
  SpookyHash::Update((SpookyHash *)v83, Src, 1uLL);
  Src[0] = *(_BYTE *)(*(_QWORD *)v1 + 640LL) & 1;
  SpookyHash::Update((SpookyHash *)v83, Src, 1uLL);
  v72 = 0LL;
  v70 = 0LL;
  v6 = *(_QWORD *)v1;
  v64 = v6;
  v7 = v6 + 8;
  v74.m128i_i64[0] = v6 + 8;
  v62[0] = (unsigned __int64)L"data";
  v62[1] = 4LL;
  v9 = (unsigned int)JsonBuilder::Find<>((__int64 *)(v6 + 8), 0, (__m128i *)v62);
  if ( (_DWORD)v9 )
  {
    v62[0] = (unsigned __int64)L"baseType";
    v62[1] = 8LL;
    v10 = JsonBuilder::Find<>((__int64 *)(v6 + 8), v9, (__m128i *)v62);
    if ( v10 )
    {
      v56 = *(_QWORD *)v7 + 4LL * v10;
      if ( *(_BYTE *)(v56 + 7) == 0xF5 )
      {
        v57 = (const void *)(v56 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v56 + 4) & 0xFFFFFF) + 15) >> 2));
        v58 = (unsigned __int64)*(unsigned int *)(v56 + 8) >> 1;
        v62[0] = (unsigned __int64)v57;
        v62[1] = v58;
        SpookyHash::Update((SpookyHash *)v83, v57, 2 * v58);
        v70 = v62[1];
        v72 = v62[0];
      }
    }
  }
  v68 = 0LL;
  v69 = 0LL;
  if ( (_DWORD)v9 )
  {
    LODWORD(v27) = 0;
    if ( *(_DWORD *)(v6 + 16) )
    {
      v28 = *(_QWORD *)v7;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4 * v9 + 7) >= 0xFEu )
      {
        v29 = (unsigned int *)(v28
                             + 4LL * ((unsigned int)v9 + ((2 * (*(_DWORD *)(v28 + 4 * v9 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v27 = *v29;
          v29 = (unsigned int *)(v28 + 4 * v27);
        }
        while ( *((_BYTE *)v29 + 7) == 0xFD );
      }
    }
    v11 = *((_QWORD *)&v68 + 1);
    while ( 1 )
    {
      LODWORD(v30) = 0;
      if ( *(_DWORD *)(v6 + 16) )
      {
        v31 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 4 * v9 + 7) >= 0xFEu )
        {
          v32 = (unsigned int *)(v31 + 4LL * *(unsigned int *)(v31 + 4 * v9 + 8));
          do
          {
            v30 = *v32;
            v32 = (unsigned int *)(v31 + 4 * v30);
          }
          while ( *((_BYTE *)v32 + 7) == 0xFD );
        }
      }
      if ( (_DWORD)v27 == (_DWORD)v30 )
        goto LABEL_8;
      v62[0] = (unsigned int)v27;
      v33 = *(_DWORD *)(*(_QWORD *)v7 + 4LL * (unsigned int)v27 + 4) & 0xFFFFFF;
      v34 = (const void *)(*(_QWORD *)v7 + 4 * ((unsigned int)v27 + 3LL));
      *(_QWORD *)&v76 = 0LL;
      *((_QWORD *)&v76 + 1) = 7LL;
      LOWORD(v75[0]) = 0;
      if ( v33 > 7 )
      {
        std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
          (__int64)v75,
          v33,
          0LL,
          v34);
      }
      else
      {
        *(_QWORD *)&v76 = v33;
        v35 = 2 * v33;
        memmove_0(v75, v34, 2 * v33);
        *(_WORD *)((char *)v75 + v35) = 0;
      }
      v36 = v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
        v36 = (void **)v75[0];
      v37 = v76;
      v38 = v76;
      if ( (unsigned __int64)v76 > 8 )
        v38 = 8LL;
      if ( !(unsigned int)_o__wcsnicmp(v36, L"baseType", v38) && v37 == 8 )
        goto LABEL_60;
      v39 = v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
        v39 = (void **)v75[0];
      v40 = v76;
      v41 = v76;
      if ( (unsigned __int64)v76 > 8 )
        v41 = 8LL;
      if ( !(unsigned int)_o__wcsnicmp(v39, L"baseData", v41) && v40 == 8 )
        goto LABEL_60;
      v42 = v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
        v42 = (void **)v75[0];
      v43 = v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
        v43 = (void **)v75[0];
      v44 = v75;
      if ( *((_QWORD *)&v76 + 1) >= 8uLL )
        v44 = (void **)v75[0];
      if ( v44 != (void **)((char *)v43 + 2 * (_QWORD)v76) )
      {
        v45 = (char *)v42 - (char *)v44;
        v46 = (void **)((char *)v43 + 2 * v76);
        do
        {
          *(_WORD *)((char *)v44 + v45) = _o_towlower(*(unsigned __int16 *)v44);
          v44 = (void **)((char *)v44 + 2);
        }
        while ( v44 != v46 );
        v1 = v66;
        v7 = v74.m128i_i64[0];
      }
      if ( v11 == v69 )
        break;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_OWORD *)v11 = *(_OWORD *)v75;
      *(_OWORD *)(v11 + 16) = v76;
      *(_QWORD *)&v76 = 0LL;
      v47 = 7LL;
      *((_QWORD *)&v76 + 1) = 7LL;
      LOWORD(v75[0]) = 0;
      v11 += 32LL;
      *((_QWORD *)&v68 + 1) = v11;
      v6 = v64;
LABEL_61:
      v48 = (unsigned int *)(*(_QWORD *)v7 + 4 * v62[0]);
      do
      {
        v27 = *v48;
        v48 = (unsigned int *)(*(_QWORD *)v7 + 4 * v27);
      }
      while ( *((_BYTE *)v48 + 7) == 0xFD );
      if ( v47 >= 8 )
      {
        v49 = 2 * v47 + 2;
        v50 = v75[0];
        if ( v49 >= 0x1000 )
        {
          v49 += 39LL;
          v50 = (void *)*((_QWORD *)v75[0] - 1);
          if ( (unsigned __int64)((char *)v75[0] - (char *)v50 - 8) > 0x1F )
          {
            v23 = (__int16 *)_o__invalid_parameter_noinfo_noreturn(v50, v49);
            goto LABEL_77;
          }
        }
        operator delete(v50, v49);
      }
    }
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v68, v11, v75, v8);
    v11 = *((_QWORD *)&v68 + 1);
    v6 = v64;
LABEL_60:
    v47 = *((_QWORD *)&v76 + 1);
    goto LABEL_61;
  }
  v11 = *((_QWORD *)&v68 + 1);
LABEL_8:
  v12 = (unsigned __int64 *)v68;
  LOBYTE(v8) = 0;
  std::_Sort_unchecked<std::wstring *,std::less<void>>(v68, v11, (__int64)(v11 - v68) >> 5, v8);
  std::wstring::wstring(v77, &LocaleName);
  v78 = 0x200000;
  v79 = 0LL;
  v7 = 8LL;
  while ( v12 != (unsigned __int64 *)v11 )
  {
    v15 = v12[2];
    v16 = (unsigned __int64)v12;
    if ( v12[3] >= 8 )
      v16 = *v12;
    v62[0] = v16;
    v62[1] = v15;
    v74 = *(__m128i *)v62;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)v77, &v74, v13, v14);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L",", v18, v19);
    v20 = v12;
    if ( v12[3] >= 8 )
      v20 = (const void *)*v12;
    SpookyHash::Update((SpookyHash *)v83, v20, 2 * v12[2]);
    v12 += 4;
  }
  *(_OWORD *)v62 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 16LL))(*(_QWORD *)v1);
  SpookyHash::Update((SpookyHash *)v87, v62, 0x10uLL);
  *(_OWORD *)v62 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 64LL))(*(_QWORD *)v1);
  SpookyHash::Update((SpookyHash *)v87, v62, 0x10uLL);
  v64 = 0LL;
  v62[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v83, &v64, v62);
  v65 = 0LL;
  v62[0] = 0LL;
  SpookyHash::Final((SpookyHash *)v87, &v65, v62);
  v11 = v64 ^ (unsigned int)v64 ^ (unsigned int)v65;
  std::wstring::wstring(v80, &LocaleName);
  v81 = 0x200000;
  v82 = 0LL;
  LOBYTE(v62[0]) = 1;
  *(_DWORD *)((char *)v62 + 2) = 0x10000;
  HIWORD(v62[0]) = 32;
  v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v80, L"a:", v21, v22);
  v24 = WORD2(v62[0]);
  v25 = v62[0] >> 16;
  if ( WORD1(v62[0]) == 1 )
  {
    v23[17] = HIWORD(v62[0]);
  }
  else if ( WORD1(v62[0]) == 2 )
  {
    *((_QWORD *)v23 + 5) = 0LL;
  }
  else
  {
LABEL_77:
    if ( !(_WORD)v25 )
      v23[16] = v24;
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(v23);
  *((_QWORD *)v1 + 1) = v11;
  v26 = (const WCHAR *)((char *)v1 + 16);
  if ( (__int16 *)((char *)v1 + 16) != v80 )
    std::wstring::_Move_assign((char *)v1 + 16, v80);
  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x200000) != 0
    && (qword_1803FB288 & 0x200000) == qword_1803FB288 )
  {
    v73 = 2 * v70;
    v51 = v77;
    if ( v77[3] >= v7 )
      v51 = (_QWORD *)v77[0];
    v62[0] = (unsigned __int64)v51;
    v52 = *(_BYTE **)v1;
    Src[0] = *(_BYTE *)(*(_QWORD *)v1 + 640LL) & 1;
    v61[0] = (v52[640] & 0x40) != 0;
    v60 = *(_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v52 + 8LL))(v52, v63);
    v74.m128i_i64[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 64LL))(*(_QWORD *)v1);
    v66 = (Microsoft::Diagnostics::EventSignatureBuilder *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v1 + 16LL))(*(_QWORD *)v1);
    v70 = (unsigned __int64)v4;
    v71 = 2 * (_WORD)v67;
    if ( *((_QWORD *)v1 + 5) >= v7 )
      v26 = *(const WCHAR **)v26;
    v67 = v26;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary>(
      v53,
      byte_1803A27A0,
      v54,
      v55,
      &v67,
      (__int64 *)&v70,
      (__int64 *)&v66,
      v74.m128i_i64,
      (__int64)&v60,
      (__int64)v61,
      (__int64)Src,
      (const WCHAR **)v62,
      (__int64 *)&v72);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v80);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v77);
  std::vector<std::wstring>::_Tidy(&v68);
  return v11;
}
