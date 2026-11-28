/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7BE0
 * Callers:
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B7988 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7AF0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A33A4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800B889C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x1800B9170 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x180195758 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char a4,
        char a5)
{
  double v5; // xmm6_8
  double v6; // xmm7_8
  signed __int32 v7; // ebx
  _WORD *v8; // r13
  volatile signed __int32 *v10; // r12
  _QWORD *v11; // r15
  unsigned __int64 v12; // rcx
  const void **v13; // rax
  unsigned __int64 v14; // r12
  __int64 v15; // r13
  unsigned __int64 v16; // rsi
  const void **v17; // rdi
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rdi
  const void **v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rsi
  __int64 v23; // rdi
  void **v24; // rdx
  __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  _QWORD *v27; // rdi
  __int64 *v28; // r13
  __int64 *v29; // rsi
  _QWORD *v30; // rcx
  unsigned __int64 v31; // r12
  _QWORD *v32; // rdx
  unsigned __int64 v33; // r15
  __int64 v34; // r8
  int v35; // eax
  int v36; // r15d
  _QWORD *v37; // rdx
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // r8
  int v41; // eax
  int v42; // esi
  unsigned __int8 v44; // al
  char v45; // cl
  __int64 v46; // r8
  char v47; // dl
  __int64 v48; // rax
  unsigned __int8 v49; // al
  unsigned __int8 v50; // al
  unsigned __int8 v51; // al
  __int64 v52; // rax
  unsigned __int64 v53; // rdx
  void *v54; // rcx
  unsigned __int64 v55; // rdx
  _QWORD *v56; // rcx
  _BYTE *v57; // rax
  unsigned __int8 v58; // cl
  char v59; // al
  unsigned __int64 v60; // rdx
  void *v61; // rcx
  _BYTE *v62; // rax
  unsigned __int64 v63; // rdx
  void *v64; // rcx
  unsigned __int64 v65; // rdx
  void *v66; // rcx
  _BYTE *v67; // rax
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // r8
  __int64 v70; // rcx
  _QWORD *v71; // rax
  size_t v72; // r8
  unsigned __int64 v73; // rdx
  void *v74; // rcx
  __int16 v75; // [rsp+28h] [rbp-E0h]
  _WORD *v76; // [rsp+30h] [rbp-D8h]
  char *v77; // [rsp+30h] [rbp-D8h]
  __int64 Size; // [rsp+38h] [rbp-D0h]
  __int128 v79; // [rsp+40h] [rbp-C8h]
  _QWORD *v81; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v82; // [rsp+70h] [rbp-98h]
  unsigned __int64 v83; // [rsp+78h] [rbp-90h]
  __int128 v84; // [rsp+98h] [rbp-70h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v86; // [rsp+B0h] [rbp-58h]
  const void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v89; // [rsp+D0h] [rbp-38h]
  void *v90[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v91; // [rsp+E8h] [rbp-20h]
  void *v92[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v93; // [rsp+108h] [rbp+0h]
  void *v94; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v95; // [rsp+130h] [rbp+28h]
  void *v96; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v97; // [rsp+150h] [rbp+48h]
  __int128 v98; // [rsp+158h] [rbp+50h]
  __int64 v99; // [rsp+168h] [rbp+60h]

  LOBYTE(v7) = a4;
  v8 = a3;
  v81 = a2;
  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)&v93 = 0LL;
  *((_QWORD *)&v93 + 1) = 7LL;
  LOWORD(v92[0]) = 0;
  *(_QWORD *)&v91 = 0LL;
  *((_QWORD *)&v91 + 1) = 7LL;
  LOWORD(v90[0]) = 0;
  v10 = (volatile signed __int32 *)a3[68];
  v82 = v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 2);
    v10 = (volatile signed __int32 *)a3[68];
    v82 = v10;
  }
  v85 = a3[67];
  v86 = v10;
  v11 = (_QWORD *)(v85 + 16);
  v98 = 0LL;
  v99 = v85 + 16;
  if ( !a4 )
    goto LABEL_37;
  *((_QWORD *)&v98 + 1) = v90;
  (*(void (__fastcall **)(_QWORD *, __int128 *))(*a3 + 80LL))(a3, &v84);
  v88 = 0LL;
  v12 = 7LL;
  v89 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( (unsigned __int64)(v11[2] + 2LL) < 8
    || (std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(Src), v88 = 0LL, (v12 = v89) != 0) )
  {
    v88 = 1LL;
    v13 = Src;
    if ( v12 >= 8 )
      v13 = (const void **)Src[0];
    *(_DWORD *)v13 = 91;
  }
  else
  {
    std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src);
  }
  v14 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v15 = v88;
  v83 = v89;
  if ( v14 <= v89 - v88 )
  {
    v16 = v14 + v88;
    v88 += v14;
    v17 = Src;
    if ( v89 >= 8 )
      v17 = (const void **)Src[0];
    memmove_0((char *)v17 + 2 * v15, v11, 2 * v14);
    *((_WORD *)v17 + v16) = 0;
    v18 = v89;
    v19 = v88;
    v8 = Src[0];
    goto LABEL_14;
  }
  v18 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v88 < v14 )
    std::_Xlength_error("string too long");
  v19 = v14 + v88;
  v68 = (v14 + v88) | 7;
  if ( v68 > 0x7FFFFFFFFFFFFFFELL || (v69 = v89 >> 1, v89 > 0x7FFFFFFFFFFFFFFELL - (v89 >> 1)) )
  {
    v70 = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v18 = (v14 + v88) | 7;
    if ( v68 < v89 + v69 )
      v18 = v89 + v69;
    v70 = v18 + 1;
    if ( v18 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
  }
  v71 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v70);
  v88 = v14 + v15;
  v89 = v18;
  v72 = 2 * v15;
  v8 = v71;
  v77 = (char *)v71 + v72;
  Size = 2 * v14;
  LOBYTE(v14) = v83;
  if ( v83 < 8 )
  {
    memcpy_0(v71, Src, v72);
    memcpy_0(v77, v11, Size);
    v8[v19] = 0;
    Src[0] = v8;
LABEL_14:
    if ( v19 >= v18 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src);
    }
    else
    {
      v88 = v19 + 1;
      v20 = Src;
      if ( v18 >= 8 )
        v20 = (const void **)v8;
      *(_DWORD *)((char *)v20 + 2 * v19) = 93;
    }
    v18 = 0LL;
    v8 = a3;
    if ( (_BYTE)v7 == 2 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 56LL))(a3);
      v22 = (_QWORD *)(v21 + 16);
      v11 = *(_QWORD **)(v21 + 32);
      if ( *(_QWORD *)(v21 + 40) >= 8uLL )
        v22 = (_QWORD *)*v22;
      v23 = Microsoft::Diagnostics::operator+(&v94, Src);
      if ( v92 != (void **)v23 )
      {
        if ( *((_QWORD *)&v93 + 1) >= 8uLL )
        {
          v65 = 2LL * *((_QWORD *)&v93 + 1) + 2;
          v66 = v92[0];
          if ( v65 >= 0x1000 )
          {
            v65 = 2LL * *((_QWORD *)&v93 + 1) + 41;
            v66 = (void *)*((_QWORD *)v92[0] - 1);
            if ( (unsigned __int64)((char *)v92[0] - (char *)v66 - 8) > 0x1F )
              goto LABEL_201;
          }
          operator delete(v66, v65);
        }
        *(_QWORD *)&v93 = 0LL;
        *((_QWORD *)&v93 + 1) = 7LL;
        LOWORD(v92[0]) = 0;
        *(_OWORD *)v92 = *(_OWORD *)v23;
        v93 = *(_OWORD *)(v23 + 16);
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = 7LL;
        *(_WORD *)v23 = 0;
      }
      if ( v95 >= 8 )
      {
        v65 = 2 * v95 + 2;
        v66 = v94;
        v67 = v94;
        if ( v65 >= 0x1000 )
        {
          while ( 1 )
          {
            v65 += 39LL;
            v66 = (void *)*((_QWORD *)v66 - 1);
            if ( (unsigned __int64)(v67 - (_BYTE *)v66 - 8) <= 0x1F )
              break;
LABEL_201:
            v67 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v66, v65);
            __debugbreak();
          }
        }
        operator delete(v66, v65);
      }
      if ( (unsigned __int64)v11 > *((_QWORD *)&v84 + 1) && *((_WORD *)v22 + *((_QWORD *)&v84 + 1)) == 46 )
      {
        v24 = v92;
        if ( *((_QWORD *)&v93 + 1) >= 8uLL )
          v24 = (void **)v92[0];
        *((_WORD *)v24 + v88 + *((_QWORD *)&v84 + 1)) = 58;
      }
      *(_QWORD *)&v98 = v92;
      v18 = 0LL;
    }
    v25 = Microsoft::Diagnostics::operator+(&v96, Src);
    if ( v90 != (void **)v25 )
    {
      if ( *((_QWORD *)&v91 + 1) >= 8uLL )
      {
        v60 = 2LL * *((_QWORD *)&v91 + 1) + 2;
        v61 = v90[0];
        if ( v60 >= 0x1000 )
        {
          v60 = 2LL * *((_QWORD *)&v91 + 1) + 41;
          v61 = (void *)*((_QWORD *)v90[0] - 1);
          if ( (unsigned __int64)((char *)v90[0] - (char *)v61 - 8) > 0x1F )
            goto LABEL_192;
        }
        operator delete(v61, v60);
      }
      *(_QWORD *)&v91 = 0LL;
      *((_QWORD *)&v91 + 1) = 7LL;
      LOWORD(v90[0]) = 0;
      *(_OWORD *)v90 = *(_OWORD *)v25;
      v91 = *(_OWORD *)(v25 + 16);
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 7LL;
      *(_WORD *)v25 = 0;
    }
    if ( v97 >= 8 )
    {
      v60 = 2 * v97 + 2;
      v61 = v96;
      v62 = v96;
      if ( v60 >= 0x1000 )
      {
        while ( 1 )
        {
          v60 += 39LL;
          v61 = (void *)*((_QWORD *)v61 - 1);
          if ( (unsigned __int64)(v62 - (_BYTE *)v61 - 8) <= 0x1F )
            break;
LABEL_192:
          v62 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v61, v60);
          __debugbreak();
        }
      }
      operator delete(v61, v60);
    }
    if ( v89 >= 8 )
    {
      v63 = 2 * v89 + 2;
      v64 = (void *)Src[0];
      if ( v63 >= 0x1000 )
      {
        v63 = 2 * v89 + 41;
        v64 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v64 - 8) > 0x1F )
        {
          v59 = _o__invalid_parameter_noinfo_noreturn(v64, v63);
          __debugbreak();
LABEL_197:
          LOBYTE(v75) = v59;
          while ( 1 )
          {
            v47 |= *(_BYTE *)(v25 + 14);
            HIBYTE(v75) = v47;
            v45 = v75;
            while ( 1 )
            {
              v18 += 40LL;
              v25 += 40LL;
              v44 = BYTE8(v79);
              v46 = Size;
LABEL_81:
              if ( (_QWORD *)v18 == v11 )
                goto LABEL_123;
              if ( !v8 && *(_QWORD *)(v25 + 6) )
              {
                v79 = *(_OWORD *)(v18 + 8);
                v47 = *(_QWORD *)(v18 + 32);
                v46 = *(_QWORD *)(v18 + 24);
                v45 = BYTE12(v79);
                LOBYTE(v14) = BYTE2(*(_QWORD *)(v18 + 16));
                v5 = *(double *)(v18 + 8);
                goto LABEL_122;
              }
              if ( a5 )
                break;
              v48 = *(_QWORD *)(a1 + 16);
              if ( v48 )
              {
                if ( *(_QWORD *)v18 == v48 )
                {
                  v50 = *(_BYTE *)(v18 + 16);
                  if ( v50 )
                  {
                    if ( !BYTE8(v79) )
                    {
                      v45 = v75;
                      goto LABEL_111;
                    }
                    v45 = v75;
                    if ( BYTE8(v79) < v50 )
LABEL_111:
                      WORD4(v79) = *(_WORD *)(v18 + 16);
                  }
                  v51 = *(_BYTE *)(v18 + 18);
                  if ( v51 && (!(_BYTE)v14 || (unsigned __int8)v14 < v51) )
                  {
                    WORD5(v79) = *(_WORD *)(v18 + 18);
                    LOBYTE(v14) = BYTE10(v79);
                  }
                  if ( *(double *)(v18 + 8) > v5 )
                    v5 = *(double *)(v18 + 8);
                  if ( !v46 )
                  {
                    v52 = *(_QWORD *)(v18 + 24);
                    if ( v52 )
                      goto LABEL_208;
                  }
                  goto LABEL_119;
                }
              }
              else if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a3 + 88LL))(a3, *(_QWORD *)v18) )
              {
                v49 = *(_BYTE *)(v25 - 2);
                if ( v49 && (!BYTE8(v79) || BYTE8(v79) < v49) )
                  WORD4(v79) = *(_WORD *)(v25 - 2);
                if ( *(_BYTE *)v25 && (!(_BYTE)v14 || (unsigned __int8)v14 < *(_BYTE *)v25) )
                {
                  WORD5(v79) = *(_WORD *)v25;
                  LOBYTE(v14) = *(_WORD *)v25;
                }
                if ( *(double *)(v25 - 10) > v5 )
                  v5 = *(double *)(v25 - 10);
                if ( !Size && *(_QWORD *)(v25 + 6) )
                  Size = *(_QWORD *)(v25 + 6);
                if ( *(_BYTE *)(v25 + 2) )
                {
                  v45 = *(_BYTE *)(v25 + 2);
                  LOBYTE(v75) = v45;
                }
                else
                {
                  v45 = v75;
                }
                v47 = *(_BYTE *)(v25 + 14) | HIBYTE(v75);
                HIBYTE(v75) = v47;
              }
              else
              {
                v47 = HIBYTE(v75);
                v45 = v75;
              }
            }
            v58 = *(_BYTE *)(v25 - 2);
            if ( v58 && (!v44 || v44 < v58) )
              WORD4(v79) = *(_WORD *)(v25 - 2);
            if ( *(_BYTE *)v25 && (!(_BYTE)v14 || (unsigned __int8)v14 < *(_BYTE *)v25) )
            {
              WORD5(v79) = *(_WORD *)v25;
              LOBYTE(v14) = *(_WORD *)v25;
            }
            if ( *(double *)(v25 - 10) > v5 )
              v5 = *(double *)(v25 - 10);
            if ( !v46 && *(_QWORD *)(v25 + 6) )
              Size = *(_QWORD *)(v25 + 6);
            v59 = *(_BYTE *)(v25 + 2);
            if ( v59 )
              goto LABEL_197;
          }
        }
      }
      operator delete(v64, v63);
    }
    a2 = v81;
LABEL_37:
    v26 = 0LL;
    v76 = 0LL;
    v6 = DOUBLE_N1_0;
    goto LABEL_38;
  }
  memcpy_0(v71, Src[0], v72);
  memcpy_0(v77, v11, Size);
  v8[v19] = 0;
  v73 = 2 * v83 + 2;
  v74 = (void *)Src[0];
  if ( v73 < 0x1000
    || (v73 = 2 * v83 + 41,
        v74 = (void *)*((_QWORD *)Src[0] - 1),
        (unsigned __int64)((char *)Src[0] - (char *)v74 - 8) <= 0x1F) )
  {
    operator delete(v74, v73);
    Src[0] = v8;
    goto LABEL_14;
  }
  v52 = _o__invalid_parameter_noinfo_noreturn(v74, v73);
LABEL_208:
  v46 = v52;
LABEL_119:
  if ( *(_BYTE *)(v18 + 20) )
    v45 = *(_BYTE *)(v18 + 20);
  v47 |= *(_BYTE *)(v18 + 32);
LABEL_122:
  v44 = BYTE8(v79);
LABEL_123:
  if ( !*(_BYTE *)(a1 + 8) && v44 )
    *(_WORD *)(a1 + 8) = WORD4(v79);
  if ( !*(_BYTE *)(a1 + 10) && (_BYTE)v14 )
    *(_WORD *)(a1 + 10) = WORD5(v79);
  if ( v5 > *(double *)a1 && *(double *)a1 == v6 )
    *(double *)a1 = v5;
  if ( !*(_QWORD *)(a1 + 16) && v46 )
    *(_QWORD *)(a1 + 16) = v46;
  if ( v45 )
    goto LABEL_190;
  while ( 1 )
  {
    *(_BYTE *)(a1 + 24) |= v47;
    v26 = (unsigned __int64)v8;
    while ( 1 )
    {
      v76 = (_WORD *)++v26;
      v8 = a3;
      a2 = v81;
      if ( v26 >= 3 )
        break;
LABEL_38:
      v27 = (_QWORD *)*((_QWORD *)&v98 + v26);
      if ( v27 )
      {
        if ( v26 == 1 && (_BYTE)v7 == 2 )
        {
          if ( !*(_BYTE *)(a1 + 8) )
            *(_WORD *)(a1 + 8) = v8[135];
          if ( !*(_BYTE *)(a1 + 10) )
            *(_WORD *)(a1 + 10) = v8[134];
        }
        v28 = (__int64 *)*a2;
        v29 = *(__int64 **)(*a2 + 8LL);
        if ( !*((_BYTE *)v29 + 25) )
        {
          do
          {
            v30 = v29 + 4;
            v31 = v27[2];
            v32 = v27;
            if ( v27[3] >= 8uLL )
              v32 = (_QWORD *)*v27;
            v33 = v29[6];
            if ( (unsigned __int64)v29[7] >= 8 )
              v30 = (_QWORD *)*v30;
            v34 = v29[6];
            if ( v31 < v33 )
              v34 = v27[2];
            v35 = _o__wcsnicmp(v30, v32, v34);
            v36 = v33 - v31;
            if ( !v35 )
              v35 = v36;
            if ( v35 >= 0 )
            {
              v28 = v29;
              v29 = (__int64 *)*v29;
            }
            else
            {
              v29 = (__int64 *)v29[2];
            }
          }
          while ( !*((_BYTE *)v29 + 25) );
          v26 = (unsigned __int64)v76;
        }
        if ( !*((_BYTE *)v28 + 25) )
        {
          v37 = v28 + 4;
          v38 = v28[6];
          if ( (unsigned __int64)v28[7] >= 8 )
            v37 = (_QWORD *)*v37;
          v39 = v27[2];
          if ( v27[3] >= 8uLL )
            v27 = (_QWORD *)*v27;
          v40 = v39;
          if ( v38 < v39 )
            v40 = v28[6];
          v41 = _o__wcsnicmp(v27, v37, v40);
          v42 = v39 - v38;
          if ( !v41 )
            v41 = v42;
          if ( v41 >= 0 && v28 != (__int64 *)*v81 )
          {
            v5 = v6;
            v44 = 0;
            DWORD2(v79) = 0;
            LOBYTE(v14) = 0;
            v45 = 0;
            v75 = 0;
            v46 = 0LL;
            Size = 0LL;
            v47 = 0;
            v18 = v28[8];
            v11 = (_QWORD *)v28[9];
            v25 = v18 + 18;
            v8 = v76;
            goto LABEL_81;
          }
          v26 = (unsigned __int64)v76;
        }
      }
    }
    if ( !*(_BYTE *)(a1 + 8) )
      *(_WORD *)(a1 + 8) = 1;
    if ( !*(_BYTE *)(a1 + 10) )
      *(_WORD *)(a1 + 10) = 1;
    if ( *(double *)a1 == v6 )
      *(_QWORD *)a1 = 0LL;
    if ( v82 )
    {
      LOBYTE(v7) = -1;
      if ( _InterlockedExchangeAdd(v82 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *, _QWORD *))v82)(v82, v81);
        v7 = _InterlockedExchangeAdd(v82 + 3, 0xFFFFFFFF);
        if ( v7 == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 8LL))(v82);
      }
    }
    if ( *((_QWORD *)&v91 + 1) >= 8uLL )
    {
      v53 = 2LL * *((_QWORD *)&v91 + 1) + 2;
      v54 = v90[0];
      if ( v53 >= 0x1000 )
      {
        v53 = 2LL * *((_QWORD *)&v91 + 1) + 41;
        v54 = (void *)*((_QWORD *)v90[0] - 1);
        if ( (unsigned __int64)((char *)v90[0] - (char *)v54 - 8) > 0x1F )
        {
          v57 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v54, v53);
          goto LABEL_188;
        }
      }
      operator delete(v54, v53);
    }
    *(_QWORD *)&v91 = 0LL;
    *((_QWORD *)&v91 + 1) = 7LL;
    LOWORD(v90[0]) = 0;
    if ( *((_QWORD *)&v93 + 1) < 8uLL )
      return a1;
    v55 = 2LL * *((_QWORD *)&v93 + 1) + 2;
    v56 = v92[0];
    v57 = v92[0];
    if ( v55 < 0x1000 )
      break;
LABEL_188:
    v55 += 39LL;
    v56 = (_QWORD *)*(v56 - 1);
    if ( (unsigned __int64)(v57 - (_BYTE *)v56 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v56, v55);
LABEL_190:
    *(_BYTE *)(a1 + 12) = v45;
  }
  operator delete(v56, v55);
  return a1;
}
