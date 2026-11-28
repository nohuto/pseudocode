/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800398A0
 * Callers:
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800385DC (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800396E0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A41A4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x180036AC0 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180038974 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x1801899B4 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4,
        char a5)
{
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r14
  double v7; // xmm6_8
  double v8; // xmm7_8
  __int64 v11; // rax
  double *v12; // rsi
  __int64 (__fastcall *v13)(); // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void **v18; // rax
  unsigned __int64 v19; // rcx
  void **v20; // rdi
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rdi
  void **v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rsi
  void **v26; // rdi
  unsigned __int64 v27; // rdx
  void *v28; // rcx
  _BYTE *v29; // rax
  void **v30; // rdx
  void **v31; // rdi
  unsigned __int64 v32; // rdx
  void *v33; // rcx
  _BYTE *v34; // rax
  unsigned __int64 v35; // rdx
  _QWORD *v36; // rcx
  _BYTE *v37; // rax
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r13
  double *v40; // rdx
  unsigned __int64 v41; // r12
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rdi
  __int64 v44; // r8
  int v45; // eax
  int v46; // edi
  unsigned __int64 v47; // rdx
  double *v48; // rcx
  unsigned __int64 v49; // rdi
  __int64 v50; // r8
  int v51; // eax
  int v52; // edi
  unsigned __int64 v53; // rdx
  void *v54; // rcx
  unsigned __int64 v55; // rdx
  _QWORD *v56; // rcx
  _BYTE *v57; // rax
  unsigned __int8 v59; // al
  unsigned __int8 v60; // cl
  char v61; // r8
  char v62; // r9
  char *v63; // rdi
  __int64 v64; // rax
  unsigned __int8 v65; // al
  unsigned __int8 v66; // al
  unsigned __int8 v67; // al
  unsigned __int8 v68; // dl
  unsigned __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rcx
  size_t v72; // r8
  unsigned __int64 v73; // rdx
  void *v74; // rcx
  char v75; // [rsp+28h] [rbp-E0h]
  void *v76; // [rsp+30h] [rbp-D8h]
  char *v77; // [rsp+30h] [rbp-D8h]
  char Size; // [rsp+38h] [rbp-D0h]
  __int64 Sizea; // [rsp+38h] [rbp-D0h]
  __int128 v80; // [rsp+40h] [rbp-C8h]
  char *v82; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v83; // [rsp+70h] [rbp-98h]
  __int128 v85; // [rsp+88h] [rbp-80h] BYREF
  __int128 v86; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v87; // [rsp+A8h] [rbp-60h]
  std::_Ref_count_base *v88; // [rsp+B0h] [rbp-58h]
  __int64 v89; // [rsp+B8h] [rbp-50h]
  std::_Ref_count_base *v90; // [rsp+C0h] [rbp-48h]
  void *Src[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v93; // [rsp+E0h] [rbp-28h]
  void *v94[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v95; // [rsp+F8h] [rbp-10h]
  void *v96[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v97; // [rsp+118h] [rbp+10h]
  void *v98; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v99; // [rsp+140h] [rbp+38h]
  void *v100; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v101; // [rsp+160h] [rbp+58h]
  __int128 v102; // [rsp+168h] [rbp+60h]
  __int64 v103; // [rsp+178h] [rbp+70h]

  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v96[0] = 0LL;
  *(_QWORD *)&v97 = 0LL;
  *((_QWORD *)&v97 + 1) = 7LL;
  v94[0] = 0LL;
  *(_QWORD *)&v95 = 0LL;
  *((_QWORD *)&v95 + 1) = 7LL;
  v11 = *(_QWORD *)(a3 + 584);
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  v89 = *(_QWORD *)(a3 + 576);
  v88 = *(std::_Ref_count_base **)(a3 + 584);
  v90 = v88;
  v12 = (double *)(v89 + 16);
  v102 = 0LL;
  v103 = v89 + 16;
  if ( a4 )
  {
    *((_QWORD *)&v102 + 1) = v94;
    v13 = *(__int64 (__fastcall **)())(*(_QWORD *)a3 + 144LL);
    if ( v13 == Microsoft::Diagnostics::ETWTriggerInst::GetNamespace )
    {
      v14 = a3 + 1024;
      if ( *(_QWORD *)(a3 + 1048) >= 8uLL )
        v14 = *(_QWORD *)(a3 + 1024);
      v15 = *(_QWORD *)(a3 + 1040);
      *(_QWORD *)&v85 = v14;
      *((_QWORD *)&v85 + 1) = v15;
    }
    else
    {
      ((void (__fastcall *)(__int64, __int128 *))v13)(a3, &v85);
    }
    Src[0] = 0LL;
    v92 = 0LL;
    v16 = 7LL;
    v93 = 7LL;
    v17 = *((_QWORD *)v12 + 2) + 2LL;
    if ( v17 >= 8 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(Src, v17);
      v92 = 0LL;
      v16 = v93;
    }
    if ( v16 )
    {
      v92 = 1LL;
      v18 = Src;
      if ( v16 >= 8 )
        v18 = (void **)Src[0];
      *(_DWORD *)v18 = 91;
    }
    else
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src);
    }
    v5 = *((_QWORD *)v12 + 2);
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(double **)v12;
    v6 = v92;
    v19 = v93;
    v87 = v93;
    if ( v5 <= v93 - v92 )
    {
      v92 += v5;
      v20 = Src;
      if ( v93 >= 8 )
        v20 = (void **)Src[0];
      memmove_0((char *)v20 + 2 * v6, v12, 2 * v5);
      *((_WORD *)v20 + v6 + v5) = 0;
      v21 = v93;
      v22 = v92;
      v5 = (unsigned __int64)Src[0];
      goto LABEL_20;
    }
    goto LABEL_176;
  }
LABEL_52:
  v38 = 0LL;
  v76 = 0LL;
  v8 = DOUBLE_N1_0;
LABEL_53:
  v12 = (double *)*((_QWORD *)&v102 + v38);
  if ( v12 )
  {
    if ( v38 == 1 && a4 == 2 )
    {
      if ( !*(_BYTE *)(a1 + 8) )
        *(_WORD *)(a1 + 8) = *(_WORD *)(a3 + 286);
      if ( !*(_BYTE *)(a1 + 10) )
        *(_WORD *)(a1 + 10) = *(_WORD *)(a3 + 284);
    }
    v5 = a2;
    v39 = *(_QWORD *)a2;
    v6 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    if ( !*(_BYTE *)(v6 + 25) )
    {
      do
      {
        v40 = v12;
        if ( *((_QWORD *)v12 + 3) >= 8uLL )
          v40 = *(double **)v12;
        v41 = *((_QWORD *)v12 + 2);
        v42 = v6 + 32;
        if ( *(_QWORD *)(v6 + 56) >= 8uLL )
          v42 = *(_QWORD *)(v6 + 32);
        v43 = *(_QWORD *)(v6 + 48);
        v44 = *((_QWORD *)v12 + 2);
        if ( v41 >= v43 )
          v44 = *(_QWORD *)(v6 + 48);
        v45 = _o__wcsnicmp(v42, v40, v44);
        if ( v45 )
          v46 = v45;
        else
          v46 = v43 - v41;
        if ( v46 >= 0 )
        {
          v39 = v6;
          v6 = *(_QWORD *)v6;
        }
        else
        {
          v6 = *(_QWORD *)(v6 + 16);
        }
      }
      while ( !*(_BYTE *)(v6 + 25) );
      v38 = (unsigned __int64)v76;
      v5 = a2;
    }
    if ( !*(_BYTE *)(v39 + 25) )
    {
      v47 = v39 + 32;
      if ( *(_QWORD *)(v39 + 56) >= 8uLL )
        v47 = *(_QWORD *)(v39 + 32);
      v6 = *(_QWORD *)(v39 + 48);
      v48 = v12;
      if ( *((_QWORD *)v12 + 3) >= 8uLL )
        v48 = *(double **)v12;
      v49 = *((_QWORD *)v12 + 2);
      v50 = *(_QWORD *)(v39 + 48);
      if ( v6 >= v49 )
        v50 = *((_QWORD *)v12 + 2);
      v51 = _o__wcsnicmp(v48, v47, v50);
      v52 = v49 - v6;
      if ( !v51 )
        v51 = v52;
      if ( v51 < 0 || v39 == *(_QWORD *)v5 )
      {
        v38 = (unsigned __int64)v76;
        goto LABEL_80;
      }
      v7 = v8;
      v59 = 0;
      DWORD2(v80) = 0;
      v60 = 0;
      v61 = 0;
      Size = 0;
      v6 = 0LL;
      v62 = 0;
      v75 = 0;
      v12 = *(double **)(v39 + 64);
      v5 = *(_QWORD *)(v39 + 72);
      v63 = (char *)v12 + 18;
      v21 = (unsigned __int64)v76;
      while ( v12 != (double *)v5 )
      {
        if ( !v76 && *(_QWORD *)(v63 + 6) )
        {
          v80 = *(_OWORD *)(v12 + 1);
          v62 = *((_QWORD *)v12 + 4);
          v6 = *((_QWORD *)v12 + 3);
          v61 = BYTE12(v80);
          v7 = v12[1];
          goto LABEL_139;
        }
        if ( a5 )
        {
          v68 = *(v63 - 2);
          if ( v68 && (!v59 || v59 < v68) )
            WORD4(v80) = *((_WORD *)v63 - 1);
          if ( *v63 && (!v60 || v60 < (unsigned __int8)*v63) )
            WORD5(v80) = *(_WORD *)v63;
          if ( *(double *)(v63 - 10) > v7 )
            v7 = *(double *)(v63 - 10);
          if ( !v6 && *(_QWORD *)(v63 + 6) )
            v6 = *(_QWORD *)(v63 + 6);
          if ( v63[2] )
            v61 = v63[2];
          Size = v61;
          v62 |= v63[14];
          v75 = v62;
        }
        else
        {
          v64 = *(_QWORD *)(a1 + 16);
          if ( v64 )
          {
            if ( *(_QWORD *)v12 == v64 )
            {
              v66 = *((_BYTE *)v12 + 16);
              if ( v66 && (!BYTE8(v80) || BYTE8(v80) < v66) )
                WORD4(v80) = *((_WORD *)v12 + 8);
              v67 = *((_BYTE *)v12 + 18);
              if ( v67 )
              {
                if ( !v60 )
                  goto LABEL_130;
                goto LABEL_207;
              }
              goto LABEL_131;
            }
          }
          else if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 168LL))(a3, *(_QWORD *)v12) )
          {
            v65 = *(v63 - 2);
            if ( v65 && (!BYTE8(v80) || BYTE8(v80) < v65) )
              WORD4(v80) = *((_WORD *)v63 - 1);
            if ( *v63 && (!BYTE10(v80) || BYTE10(v80) < (unsigned __int8)*v63) )
              WORD5(v80) = *(_WORD *)v63;
            if ( *(double *)(v63 - 10) > v7 )
              v7 = *(double *)(v63 - 10);
            if ( !v6 && *(_QWORD *)(v63 + 6) )
              v6 = *(_QWORD *)(v63 + 6);
            v61 = Size;
            if ( v63[2] )
              v61 = v63[2];
            Size = v61;
            v62 = v63[14] | v75;
            v75 = v62;
          }
          else
          {
            v61 = Size;
            v62 = v75;
          }
        }
        v12 += 5;
        v63 += 40;
        v60 = BYTE10(v80);
        v59 = BYTE8(v80);
      }
      goto LABEL_140;
    }
  }
  while ( 1 )
  {
LABEL_80:
    v76 = (void *)++v38;
    if ( v38 < 3 )
      goto LABEL_53;
    if ( !*(_BYTE *)(a1 + 8) )
      *(_WORD *)(a1 + 8) = 1;
    if ( !*(_BYTE *)(a1 + 10) )
      *(_WORD *)(a1 + 10) = 1;
    if ( *(double *)a1 == v8 )
      *(_QWORD *)a1 = 0LL;
    if ( v88 )
      std::_Ref_count_base::_Decref(v88);
    if ( *((_QWORD *)&v95 + 1) >= 8uLL )
    {
      v53 = 2LL * *((_QWORD *)&v95 + 1) + 2;
      v54 = v94[0];
      if ( v53 >= 0x1000 )
      {
        v53 = 2LL * *((_QWORD *)&v95 + 1) + 41;
        v54 = (void *)*((_QWORD *)v94[0] - 1);
        if ( (unsigned __int64)((char *)v94[0] - (char *)v54 - 8) > 0x1F )
        {
          v57 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v54, v53);
          goto LABEL_174;
        }
      }
      operator delete(v54, v53);
    }
    *(_QWORD *)&v95 = 0LL;
    *((_QWORD *)&v95 + 1) = 7LL;
    LOWORD(v94[0]) = 0;
    if ( *((_QWORD *)&v97 + 1) < 8uLL )
      return a1;
    v55 = 2LL * *((_QWORD *)&v97 + 1) + 2;
    v56 = v96[0];
    v57 = v96[0];
    if ( v55 < 0x1000 )
      break;
LABEL_174:
    v55 += 39LL;
    v56 = (_QWORD *)*(v56 - 1);
    if ( (unsigned __int64)(v57 - (_BYTE *)v56 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v56, v55);
LABEL_176:
    v21 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - v6 < v5 )
      std::_Xlength_error("string too long");
    v22 = v6 + v5;
    v69 = (v6 + v5) | 7;
    if ( v69 > 0x7FFFFFFFFFFFFFFELL || (v70 = v19 >> 1, v19 > 0x7FFFFFFFFFFFFFFELL - (v19 >> 1)) )
    {
      v71 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v21 = (v6 + v5) | 7;
      if ( v69 < v70 + v19 )
        v21 = v70 + v19;
      v71 = v21 + 1;
      if ( v21 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    v77 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v71);
    v92 = v6 + v5;
    v93 = v21;
    v72 = 2 * v6;
    v82 = &v77[2 * v6];
    Sizea = 2 * v5;
    v83 = v5 + v6;
    v6 = v87;
    v5 = (unsigned __int64)v77;
    if ( v87 < 8 )
    {
      memcpy_0(v77, Src, v72);
      memcpy_0(v82, v12, Sizea);
      *(_WORD *)&v77[2 * v83] = 0;
      Src[0] = v77;
      goto LABEL_20;
    }
    memcpy_0(v77, Src[0], v72);
    memcpy_0(v82, v12, Sizea);
    *(_WORD *)&v77[2 * v83] = 0;
    v73 = 2 * v6 + 2;
    v74 = Src[0];
    if ( v73 < 0x1000
      || (v73 = 2 * v6 + 41,
          v74 = (void *)*((_QWORD *)Src[0] - 1),
          (unsigned __int64)((char *)Src[0] - (char *)v74 - 8) <= 0x1F) )
    {
      operator delete(v74, v73);
      Src[0] = v77;
LABEL_20:
      if ( v22 >= v21 )
      {
        std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src);
      }
      else
      {
        v92 = v22 + 1;
        v23 = Src;
        if ( v21 >= 8 )
          v23 = (void **)v5;
        *(_DWORD *)((char *)v23 + 2 * v22) = 93;
      }
      if ( a4 == 2 )
      {
        v24 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 120LL))(a3);
        v25 = v24 + 2;
        if ( v24[5] >= 8uLL )
          v25 = (_QWORD *)v24[2];
        v6 = v24[4];
        *(_QWORD *)&v86 = v25;
        *((_QWORD *)&v86 + 1) = v6;
        v26 = (void **)Microsoft::Diagnostics::operator+(&v98, Src, &v86);
        if ( v96 == v26 )
          goto LABEL_32;
        if ( *((_QWORD *)&v97 + 1) < 8uLL )
          goto LABEL_31;
        v27 = 2LL * *((_QWORD *)&v97 + 1) + 2;
        v28 = v96[0];
        v29 = v96[0];
        if ( v27 >= 0x1000 )
          goto LABEL_193;
        while ( 1 )
        {
          operator delete(v28, v27);
LABEL_31:
          *(_QWORD *)&v97 = 0LL;
          *((_QWORD *)&v97 + 1) = 7LL;
          LOWORD(v96[0]) = 0;
          *(_OWORD *)v96 = *(_OWORD *)v26;
          v97 = *((_OWORD *)v26 + 1);
          v26[2] = 0LL;
          v26[3] = (void *)7;
          *(_WORD *)v26 = 0;
LABEL_32:
          if ( v99 < 8 )
            goto LABEL_35;
          v27 = 2 * v99 + 2;
          v28 = v98;
          if ( v27 < 0x1000 )
            break;
          v27 = 2 * v99 + 41;
          v28 = (void *)*((_QWORD *)v98 - 1);
          if ( (unsigned __int64)((_BYTE *)v98 - (_BYTE *)v28 - 8) <= 0x1F )
            break;
          do
          {
            v29 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v28, v27);
            __debugbreak();
LABEL_193:
            v27 += 39LL;
            v28 = (void *)*((_QWORD *)v28 - 1);
          }
          while ( (unsigned __int64)(v29 - (_BYTE *)v28 - 8) > 0x1F );
        }
        operator delete(v28, v27);
LABEL_35:
        if ( v6 > *((_QWORD *)&v85 + 1) && *((_WORD *)v25 + *((_QWORD *)&v85 + 1)) == 46 )
        {
          v30 = v96;
          if ( *((_QWORD *)&v97 + 1) >= 8uLL )
            v30 = (void **)v96[0];
          *((_WORD *)v30 + v92 + *((_QWORD *)&v85 + 1)) = 58;
        }
        *(_QWORD *)&v102 = v96;
      }
      v86 = v85;
      v31 = (void **)Microsoft::Diagnostics::operator+(&v100, Src, &v86);
      if ( v94 == v31 )
        goto LABEL_46;
      if ( *((_QWORD *)&v95 + 1) < 8uLL )
        goto LABEL_45;
      v32 = 2LL * *((_QWORD *)&v95 + 1) + 2;
      v33 = v94[0];
      v34 = v94[0];
      if ( v32 >= 0x1000 )
        goto LABEL_188;
LABEL_44:
      operator delete(v33, v32);
LABEL_45:
      *(_QWORD *)&v95 = 0LL;
      *((_QWORD *)&v95 + 1) = 7LL;
      LOWORD(v94[0]) = 0;
      *(_OWORD *)v94 = *(_OWORD *)v31;
      v95 = *((_OWORD *)v31 + 1);
      v31[2] = 0LL;
      v31[3] = (void *)7;
      *(_WORD *)v31 = 0;
LABEL_46:
      if ( v101 >= 8 )
      {
        v32 = 2 * v101 + 2;
        v33 = v100;
        if ( v32 >= 0x1000 )
        {
          v32 = 2 * v101 + 41;
          v33 = (void *)*((_QWORD *)v100 - 1);
          if ( (unsigned __int64)((_BYTE *)v100 - (_BYTE *)v33 - 8) > 0x1F )
          {
            while ( 1 )
            {
              v37 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v33, v32);
LABEL_186:
              v35 += 39LL;
              v36 = (_QWORD *)*(v36 - 1);
              if ( (unsigned __int64)(v37 - (_BYTE *)v36 - 8) <= 0x1F )
                goto LABEL_51;
              v34 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v36, v35);
LABEL_188:
              v32 += 39LL;
              v33 = (void *)*((_QWORD *)v33 - 1);
              if ( (unsigned __int64)(v34 - (_BYTE *)v33 - 8) <= 0x1F )
                goto LABEL_44;
            }
          }
        }
        operator delete(v33, v32);
      }
      if ( v93 < 8 )
        goto LABEL_52;
      v35 = 2 * v93 + 2;
      v36 = Src[0];
      v37 = Src[0];
      if ( v35 < 0x1000 )
      {
LABEL_51:
        operator delete(v36, v35);
        goto LABEL_52;
      }
      goto LABEL_186;
    }
    v67 = _o__invalid_parameter_noinfo_noreturn(v74, v73);
LABEL_207:
    if ( v60 < v67 )
LABEL_130:
      WORD5(v80) = *((_WORD *)v12 + 9);
LABEL_131:
    if ( v12[1] > v7 )
      v7 = v12[1];
    if ( !v6 && *((_QWORD *)v12 + 3) )
      v6 = *((_QWORD *)v12 + 3);
    if ( *((_BYTE *)v12 + 20) )
      v61 = *((_BYTE *)v12 + 20);
    v62 |= *((_BYTE *)v12 + 32);
LABEL_139:
    v59 = BYTE8(v80);
    v60 = BYTE10(v80);
LABEL_140:
    if ( !*(_BYTE *)(a1 + 8) && v59 )
      *(_WORD *)(a1 + 8) = WORD4(v80);
    if ( !*(_BYTE *)(a1 + 10) && v60 )
      *(_WORD *)(a1 + 10) = WORD5(v80);
    if ( v7 > *(double *)a1 && *(double *)a1 == v8 )
      *(double *)a1 = v7;
    if ( !*(_QWORD *)(a1 + 16) && v6 )
      *(_QWORD *)(a1 + 16) = v6;
    if ( v61 )
      *(_BYTE *)(a1 + 12) = v61;
    *(_BYTE *)(a1 + 24) |= v62;
    v38 = v21;
  }
  operator delete(v56, v55);
  return a1;
}
