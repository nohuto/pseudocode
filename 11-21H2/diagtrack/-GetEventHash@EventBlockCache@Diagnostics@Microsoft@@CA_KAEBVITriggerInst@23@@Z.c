/*
 * XREFs of ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18008E9B0
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DCB0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetEventHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rdi
  size_t v4; // rdi
  __int64 v5; // r9
  char *v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // rdx
  void *v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  size_t v14; // rdi
  unsigned __int8 v15; // r11
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // r12
  __int64 v21; // r13
  __int64 v22; // r14
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rsi
  __int64 v25; // rbx
  unsigned __int64 v26; // rdi
  __int64 v27; // r15
  __int64 v28; // r12
  __int64 v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // r14
  __int64 v35; // r10
  __int64 v36; // r14
  __int64 v37; // r10
  _QWORD *v38; // rcx
  __int64 v39; // r14
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // r15
  __int64 v44; // r11
  __int64 v45; // rdi
  __int64 v46; // r10
  __int64 v47; // rbx
  __int64 v48; // r9
  __int64 v49; // r11
  __int64 v50; // r8
  __int64 v51; // r10
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r9
  __int64 v54; // rcx
  __int64 v55; // r8
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // r14
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // rax
  __int64 v62; // r15
  __int64 v63; // r14
  __int64 v64; // rdi
  __int64 v65; // rsi
  __int64 v66; // rbx
  __int64 v67; // r15
  __int64 v68; // r11
  __int64 v69; // rdi
  __int64 v70; // r10
  __int64 v71; // rbx
  __int64 v72; // r9
  __int64 v73; // r11
  __int64 v74; // r8
  __int64 v75; // r10
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // r9
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r14
  __int64 v83; // rcx
  __int64 v84; // rsi
  __int64 v85; // rax
  __int64 v86; // r15
  __int64 v87; // r14
  __int64 v88; // rdi
  __int64 v89; // rsi
  __int64 v90; // rbx
  __int64 v91; // r11
  __int64 v92; // r10
  __int64 v93; // r9
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
  unsigned __int8 v97; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v98; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v99[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v100[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v101; // [rsp+50h] [rbp-B0h]
  __int64 v102; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v103; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v104; // [rsp+68h] [rbp-98h]
  void *Src[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v106; // [rsp+80h] [rbp-80h]
  unsigned __int64 v107; // [rsp+88h] [rbp-78h]
  __int64 v108; // [rsp+90h] [rbp-70h] BYREF
  __int64 v109; // [rsp+98h] [rbp-68h]
  __int64 v110; // [rsp+A0h] [rbp-60h]
  __int64 v111; // [rsp+A8h] [rbp-58h]
  __int64 v112; // [rsp+B0h] [rbp-50h]
  __int64 v113; // [rsp+B8h] [rbp-48h]
  __int64 v114; // [rsp+C0h] [rbp-40h]
  __int64 v115; // [rsp+C8h] [rbp-38h]
  __int64 v116; // [rsp+D0h] [rbp-30h]
  __int64 v117; // [rsp+D8h] [rbp-28h]
  __int64 v118; // [rsp+E0h] [rbp-20h]
  __int64 v119; // [rsp+E8h] [rbp-18h]
  char v120; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v121; // [rsp+150h] [rbp+50h]
  unsigned __int64 v122; // [rsp+158h] [rbp+58h]
  unsigned __int64 v123; // [rsp+160h] [rbp+60h]
  unsigned __int64 v124; // [rsp+168h] [rbp+68h]
  unsigned __int64 v125; // [rsp+170h] [rbp+70h]
  __int64 v126; // [rsp+178h] [rbp+78h]
  unsigned __int64 v127; // [rsp+180h] [rbp+80h]
  __int64 v128; // [rsp+188h] [rbp+88h]
  unsigned __int64 v129; // [rsp+190h] [rbp+90h]
  unsigned __int64 v130; // [rsp+198h] [rbp+98h]
  unsigned __int64 v131; // [rsp+1A0h] [rbp+A0h]
  __int64 v132; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v133; // [rsp+1B0h] [rbp+B0h]
  unsigned __int8 v134; // [rsp+1B8h] [rbp+B8h]

  v1 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 56LL))(a1);
  v2 = (_QWORD *)(v1 + 16);
  v3 = *(_QWORD *)(v1 + 32);
  if ( *(_QWORD *)(v1 + 40) >= 8uLL )
    v2 = (_QWORD *)*v2;
  v106 = 0LL;
  v107 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( v3 > 7 )
  {
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( v3 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v3 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v11 = v3 | 7;
      if ( (v3 | 7) < 0xA )
        v11 = 10LL;
      v12 = v11 + 1;
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v12);
    v106 = v3;
    v107 = v11;
    v14 = 2 * v3;
    memcpy_0(v13, v2, v14);
    *(_WORD *)((char *)v13 + v14) = 0;
    Src[0] = v13;
  }
  else
  {
    v106 = v3;
    v4 = 2 * v3;
    memmove_0(Src, v2, v4);
    *(_WORD *)((char *)Src + v4) = 0;
  }
  v100[0] = L".";
  v100[1] = 1LL;
  v99[0] = (unsigned __int64)L"-";
  v99[1] = 1LL;
  LOBYTE(v5) = 1;
  Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(Src, v99, v100, v5);
  v133 = 0LL;
  v134 = 0;
  v121 = 0LL;
  v122 = 0LL;
  v6 = (char *)Src;
  if ( v107 >= 8 )
    v6 = (char *)Src[0];
  SpookyHash::Update((SpookyHash *)&v108, v6, 2 * v106);
  if ( v133 >= 0xC0 )
    goto LABEL_21;
  v98 = v121;
  v99[0] = v122;
  SpookyHash::Short((char *)&v108, v133, &v98, v99);
  v7 = v98;
  while ( v107 >= 8 )
  {
    v9 = 2 * v107 + 2;
    v10 = Src[0];
    if ( v9 < 0x1000
      || (v9 = 2 * v107 + 41,
          v10 = (void *)*((_QWORD *)Src[0] - 1),
          (unsigned __int64)((char *)Src[0] - (char *)v10 - 8) <= 0x1F) )
    {
      operator delete(v10, v9);
      return v7;
    }
    _o__invalid_parameter_noinfo_noreturn(v10, v9);
LABEL_21:
    v98 = (unsigned __int64)&v108;
    v15 = v134;
    v97 = v134;
    v16 = v121;
    v17 = v122;
    v18 = v123;
    v100[0] = v123;
    v19 = v124;
    v20 = v125;
    v21 = v126;
    v101 = v127;
    v102 = v128;
    v103 = v129;
    v104 = v130;
    v99[0] = v131;
    v22 = v132;
    if ( v134 >= 0x60u )
    {
      v23 = v122 + ((v108 + v121) ^ v132);
      v24 = (v100[0] ^ v131) + ((v109 + v122) ^ __ROL8__(v108 + v121, 11));
      v25 = v110 + (v100[0] ^ v131);
      v26 = (v23 ^ v124) + (v25 ^ __ROL8__(v109 + v122, 32));
      v27 = v111 + (v23 ^ v124);
      v18 = (v24 ^ v125) + (v27 ^ __ROL8__(v25, 43));
      v28 = v112 + (v24 ^ v125);
      v19 = (v26 ^ v126) + (v28 ^ __ROL8__(v27, 31));
      v29 = v113 + (v26 ^ v126);
      v20 = (v18 ^ v127) + (v29 ^ __ROL8__(v28, 17));
      v30 = v114 + (v18 ^ v127);
      v21 = (v19 ^ v128) + (v30 ^ __ROL8__(v29, 28));
      v31 = v115 + (v19 ^ v128);
      v101 = (v20 ^ v129) + (v31 ^ __ROL8__(v30, 39));
      v32 = v116 + (v20 ^ v129);
      v102 = (v21 ^ v130) + (v32 ^ __ROL8__(v31, 57));
      v33 = v117 + (v21 ^ v130);
      v34 = v102 ^ v23;
      v103 = (v101 ^ v131) + (v33 ^ __ROL8__(v32, 55));
      v35 = v118 + (v101 ^ v131);
      v16 = v103 ^ v24;
      v104 = v34 + (v35 ^ __ROL8__(v33, 54));
      v36 = v119 + v34;
      v17 = v104 ^ v26;
      v37 = v36 ^ __ROL8__(v35, 22);
      v22 = __ROL8__(v36, 46);
      v99[0] = v16 + v37;
      v98 = (unsigned __int64)&v120;
      v15 = v134 - 96;
      v97 = v134 - 96;
    }
    memset_0((void *)(v15 + v98), 0, 96LL - v15);
    v38 = (_QWORD *)v98;
    *(_BYTE *)(v98 + 95) = v97;
    v100[0] = v38[1] + v17;
    v39 = v100[0] + v38[11] + v22;
    v40 = v39 ^ (v18 + v38[2]);
    v41 = v40 + *v38 + v16;
    v42 = v41 ^ (v19 + v38[3]);
    v43 = v42 + __ROL8__(v100[0], 44);
    v44 = v43 ^ (v20 + v38[4]);
    v45 = v44 + __ROL8__(v40, 15);
    v46 = v45 ^ (v21 + v38[5]);
    v47 = v46 + __ROL8__(v42, 34);
    v48 = v47 ^ (v101 + v38[6]);
    v49 = v48 + __ROL8__(v44, 21);
    v50 = v49 ^ (v102 + v38[7]);
    v51 = v50 + __ROL8__(v46, 38);
    v52 = v51 ^ (v103 + v38[8]);
    v53 = v52 + __ROL8__(v48, 33);
    v54 = v53 ^ (v104 + v38[9]);
    v55 = v54 + __ROL8__(v50, 10);
    v56 = v55 ^ (v99[0] + *(_QWORD *)(v98 + 80));
    v57 = v56 + __ROL8__(v52, 13);
    v58 = v57 ^ v39;
    v59 = v58 + __ROL8__(v54, 38);
    v60 = v59 ^ v41;
    v61 = v60 + __ROL8__(v56, 53);
    v62 = v61 ^ v43;
    v63 = v62 + __ROL8__(v58, 42);
    v64 = v63 ^ v45;
    v65 = v64 + __ROL8__(v60, 54);
    v66 = v65 ^ v47;
    v67 = v66 + __ROL8__(v62, 44);
    v68 = v67 ^ v49;
    v69 = v68 + __ROL8__(v64, 15);
    v70 = v69 ^ v51;
    v71 = v70 + __ROL8__(v66, 34);
    v72 = v71 ^ v53;
    v73 = v72 + __ROL8__(v68, 21);
    v74 = v73 ^ v55;
    v75 = v74 + __ROL8__(v70, 38);
    v76 = v75 ^ v57;
    v77 = v76 + __ROL8__(v72, 33);
    v78 = v77 ^ v59;
    v79 = v78 + __ROL8__(v74, 10);
    v80 = v79 ^ v61;
    v81 = v80 + __ROL8__(v76, 13);
    v82 = v81 ^ v63;
    v83 = v82 + __ROL8__(v78, 38);
    v84 = v83 ^ v65;
    v85 = v84 + __ROL8__(v80, 53);
    v86 = v85 ^ v67;
    v87 = v86 + __ROL8__(v82, 42);
    v88 = v87 ^ v69;
    v89 = v88 + __ROL8__(v84, 54);
    v90 = v89 ^ v71;
    v91 = (v90 + __ROL8__(v86, 44)) ^ v73;
    v92 = (v91 + __ROL8__(v88, 15)) ^ v75;
    v93 = (v92 + __ROL8__(v90, 34)) ^ v77;
    v94 = (v93 + __ROL8__(v91, 21)) ^ v79;
    v95 = (v94 + __ROL8__(v92, 38)) ^ v81;
    v96 = (v95 + __ROL8__(v93, 33)) ^ v83;
    v7 = __ROL8__((((((v96 + __ROL8__(v94, 10)) ^ v85) + __ROL8__(v95, 13)) ^ v87) + __ROL8__(v96, 38)) ^ v89, 54);
  }
  return v7;
}
