/*
 * XREFs of ??4?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@QEAAAEAV01@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18006D818
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006E6B0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014A18C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18006B080 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18006CC30 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18006DF40 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
        __int64 a1,
        _WORD *a2)
{
  _WORD *v2; // r12
  __int64 v3; // r13
  float *v4; // r14
  _QWORD **v5; // rdi
  unsigned __int64 v6; // r15
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  unsigned __int128 v11; // kr10_16
  unsigned __int64 v12; // rbx
  __int64 v13; // r13
  __int64 v14; // r12
  unsigned __int8 v15; // al
  __int64 v16; // r12
  unsigned __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r10
  __int64 v26; // r11
  __int64 v27; // r12
  __int64 v28; // rax
  unsigned __int64 v29; // r15
  __int64 v30; // r12
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // r12
  __int64 v34; // rsi
  __int64 v35; // r15
  __int64 v36; // rbx
  __int64 v37; // r13
  __int64 v38; // r11
  __int64 v39; // rsi
  __int64 v40; // r10
  __int64 v41; // rbx
  __int64 v42; // r9
  __int64 v43; // r11
  __int64 v44; // r8
  __int64 v45; // r10
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // r8
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // r12
  unsigned __int64 v53; // rcx
  __int64 v54; // r15
  __int64 v55; // rax
  __int64 v56; // r13
  __int64 v57; // r12
  __int64 v58; // rsi
  __int64 v59; // r15
  __int64 v60; // rbx
  __int64 v61; // r13
  __int64 v62; // r11
  __int64 v63; // rsi
  __int64 v64; // r10
  __int64 v65; // rbx
  __int64 v66; // r9
  __int64 v67; // r11
  __int64 v68; // r8
  __int64 v69; // r10
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // r9
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // r12
  __int64 v77; // rcx
  __int64 v78; // r15
  __int64 v79; // rax
  __int64 v80; // r13
  __int64 v81; // r12
  __int64 v82; // rsi
  __int64 v83; // r15
  __int64 v84; // rbx
  __int64 v85; // r11
  __int64 v86; // r10
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  float v92; // xmm0_4
  __int64 v93; // rcx
  float v94; // xmm1_4
  _QWORD *v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  _QWORD *v98; // r8
  unsigned __int64 v99; // rax
  _QWORD **v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rcx
  __int64 v103; // rax
  unsigned __int8 v104; // [rsp+20h] [rbp-E0h]
  __int16 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v106; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v107; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v108; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v109; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v110; // [rsp+60h] [rbp-A0h]
  __int64 v111; // [rsp+68h] [rbp-98h]
  __int64 v112; // [rsp+70h] [rbp-90h]
  __int64 v113; // [rsp+78h] [rbp-88h]
  __int64 v114; // [rsp+80h] [rbp-80h]
  unsigned __int64 v115; // [rsp+88h] [rbp-78h]
  __int64 v116; // [rsp+90h] [rbp-70h]
  __int64 v117; // [rsp+98h] [rbp-68h] BYREF
  _WORD *v118; // [rsp+A0h] [rbp-60h]
  __int64 v119; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v120; // [rsp+B8h] [rbp-48h]
  __int64 v121; // [rsp+C0h] [rbp-40h]
  __int64 v122; // [rsp+C8h] [rbp-38h]
  __int64 v123; // [rsp+D0h] [rbp-30h]
  __int64 v124; // [rsp+D8h] [rbp-28h]
  __int64 v125; // [rsp+E0h] [rbp-20h]
  __int64 v126; // [rsp+E8h] [rbp-18h]
  __int64 v127; // [rsp+F0h] [rbp-10h]
  __int64 v128; // [rsp+F8h] [rbp-8h]
  __int64 v129; // [rsp+100h] [rbp+0h]
  __int64 v130; // [rsp+108h] [rbp+8h]
  char v131; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v132; // [rsp+170h] [rbp+70h]
  unsigned __int64 v133; // [rsp+180h] [rbp+80h]
  __int64 v134; // [rsp+188h] [rbp+88h]
  __int64 v135; // [rsp+190h] [rbp+90h]
  __int64 v136; // [rsp+198h] [rbp+98h]
  __int64 v137; // [rsp+1A0h] [rbp+A0h]
  __int64 v138; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v139; // [rsp+1B0h] [rbp+B0h]
  __int64 v140; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v141; // [rsp+1C0h] [rbp+C0h]
  __int64 v142; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v143; // [rsp+1D0h] [rbp+D0h]
  unsigned __int8 v144; // [rsp+1D8h] [rbp+D8h]

  v2 = a2;
  v118 = a2;
  v3 = a1;
  *(_QWORD *)&v107 = a1;
  v4 = *(float **)a1;
  v5 = *(_QWORD ***)(a1 + 8);
  v143 = 0LL;
  v144 = 0;
  v132 = 0LL;
  Src = *a2;
  SpookyHash::Update((SpookyHash *)&v119, (char *)&Src, 2uLL);
  v117 = *((_QWORD *)v2 + 1);
  SpookyHash::Update((SpookyHash *)&v119, (char *)&v117, 8uLL);
  if ( v143 >= 0xC0 )
  {
    v106 = (unsigned __int64)&v119;
    v104 = v144;
    v11 = v132;
    v12 = v133;
    v13 = v134;
    v109 = v134;
    v111 = v135;
    v112 = v136;
    v113 = v137;
    v114 = v138;
    v115 = v139;
    v116 = v140;
    v108 = v141;
    v110 = v141;
    v14 = v142;
    v15 = v144;
    if ( v144 >= 0x60u )
    {
      v16 = *((_QWORD *)&v132 + 1) + ((v119 + v132) ^ v142);
      v17 = (v110 ^ v133) + ((v120 + *((_QWORD *)&v132 + 1)) ^ __ROL8__(v119 + v132, 11));
      v18 = v121 + (v110 ^ v133);
      v19 = (v109 ^ v16) + (v18 ^ __ROL8__(v120 + *((_QWORD *)&v132 + 1), 32));
      v20 = v122 + (v109 ^ v16);
      v12 = (v17 ^ v135) + (v20 ^ __ROL8__(v18, 43));
      v21 = v123 + (v17 ^ v135);
      v13 = (v19 ^ v136) + (v21 ^ __ROL8__(v20, 31));
      v22 = v124 + (v19 ^ v136);
      v111 = (v12 ^ v137) + (v22 ^ __ROL8__(v21, 17));
      v23 = v125 + (v12 ^ v137);
      v112 = (v13 ^ v138) + (v23 ^ __ROL8__(v22, 28));
      v24 = v126 + (v13 ^ v138);
      v113 = (v111 ^ v139) + (v24 ^ __ROL8__(v23, 39));
      v25 = v127 + (v111 ^ v139);
      v114 = (v112 ^ v140) + (v25 ^ __ROL8__(v24, 57));
      v26 = v128 + (v112 ^ v140);
      v27 = v114 ^ v16;
      v115 = (v110 ^ v113) + (v26 ^ __ROL8__(v25, 55));
      v28 = v129 + (v110 ^ v113);
      v29 = v115 ^ v17;
      v116 = v27 + (v28 ^ __ROL8__(v26, 54));
      v30 = v130 + v27;
      v31 = v30 ^ __ROL8__(v28, 22);
      v14 = __ROL8__(v30, 46);
      v108 = v29 + v31;
      v106 = (unsigned __int64)&v131;
      v15 = v144 - 96;
      v104 = v144 - 96;
      v11 = __PAIR128__(v116 ^ (unsigned __int64)v19, v29);
    }
    memset_0((void *)(v15 + v106), 0, 96LL - v15);
    v32 = (_QWORD *)v106;
    *(_BYTE *)(v106 + 95) = v104;
    v109 = v32[1] + *((_QWORD *)&v11 + 1);
    v33 = v109 + v32[11] + v14;
    v34 = v33 ^ (v12 + v32[2]);
    v35 = v34 + *v32 + v11;
    v36 = v35 ^ (v13 + v32[3]);
    v37 = v36 + __ROL8__(v109, 44);
    v38 = v37 ^ (v111 + v32[4]);
    v39 = v38 + __ROL8__(v34, 15);
    v40 = v39 ^ (v112 + v32[5]);
    v41 = v40 + __ROL8__(v36, 34);
    v42 = v41 ^ (v113 + v32[6]);
    v43 = v42 + __ROL8__(v38, 21);
    v44 = v43 ^ (v114 + v32[7]);
    v45 = v44 + __ROL8__(v40, 38);
    v46 = v45 ^ (v115 + v32[8]);
    v47 = v46 + __ROL8__(v42, 33);
    v48 = v47 ^ (v116 + v32[9]);
    v49 = v48 + __ROL8__(v44, 10);
    v50 = v49 ^ (v108 + *(_QWORD *)(v106 + 80));
    v51 = v50 + __ROL8__(v46, 13);
    v52 = v51 ^ v33;
    v53 = v52 + __ROL8__(v48, 38);
    v54 = v53 ^ v35;
    v55 = v54 + __ROL8__(v50, 53);
    v56 = v55 ^ v37;
    v57 = v56 + __ROL8__(v52, 42);
    v58 = v57 ^ v39;
    v59 = v58 + __ROL8__(v54, 54);
    v60 = v59 ^ v41;
    v61 = v60 + __ROL8__(v56, 44);
    v62 = v61 ^ v43;
    v63 = v62 + __ROL8__(v58, 15);
    v64 = v63 ^ v45;
    v65 = v64 + __ROL8__(v60, 34);
    v66 = v65 ^ v47;
    v67 = v66 + __ROL8__(v62, 21);
    v68 = v67 ^ v49;
    v69 = v68 + __ROL8__(v64, 38);
    v70 = v69 ^ v51;
    v71 = v70 + __ROL8__(v66, 33);
    v72 = v71 ^ v53;
    v73 = v72 + __ROL8__(v68, 10);
    v74 = v73 ^ v55;
    v75 = v74 + __ROL8__(v70, 13);
    v76 = v75 ^ v57;
    v77 = v76 + __ROL8__(v72, 38);
    v78 = v77 ^ v59;
    v79 = v78 + __ROL8__(v74, 53);
    v80 = v79 ^ v61;
    v81 = v80 + __ROL8__(v76, 42);
    v82 = v81 ^ v63;
    v83 = v82 + __ROL8__(v78, 54);
    v84 = v83 ^ v65;
    v85 = (v84 + __ROL8__(v80, 44)) ^ v67;
    v86 = (v85 + __ROL8__(v82, 15)) ^ v69;
    v87 = (v86 + __ROL8__(v84, 34)) ^ v71;
    v88 = (v87 + __ROL8__(v85, 21)) ^ v73;
    v89 = (v88 + __ROL8__(v86, 38)) ^ v75;
    v90 = (v89 + __ROL8__(v87, 33)) ^ v77;
    v6 = __ROL8__((((((v90 + __ROL8__(v88, 10)) ^ v79) + __ROL8__(v89, 13)) ^ v81) + __ROL8__(v90, 38)) ^ v83, 54);
    v2 = v118;
    v3 = v107;
  }
  else
  {
    v108 = *((_QWORD *)&v132 + 1);
    v106 = v132;
    SpookyHash::Short((char *)&v119, v143, &v106, &v108);
    v6 = v106;
  }
  v7 = (_QWORD *)*((_QWORD *)v4 + 1);
  if ( v5 != v7 && *((_WORD *)v5 + 8) == *v2 && v5[3] == *((_QWORD **)v2 + 1) )
  {
    v7 = *v5;
    v9 = v5;
    goto LABEL_10;
  }
  v8 = *((_QWORD *)v4 + 3);
  v9 = *(_QWORD **)(v8 + 16 * (v6 & *((_QWORD *)v4 + 6)) + 8);
  if ( v9 != v7 )
  {
    while ( *v2 != *((_WORD *)v9 + 8) || *((_QWORD *)v2 + 1) != v9[3] )
    {
      if ( v9 == *(_QWORD **)(v8 + 16 * (v6 & *((_QWORD *)v4 + 6))) )
      {
        v7 = v9;
        v9 = 0LL;
        goto LABEL_10;
      }
      v9 = (_QWORD *)v9[1];
    }
    v7 = (_QWORD *)*v9;
LABEL_10:
    if ( v9 )
      goto LABEL_19;
  }
  if ( *((_QWORD *)v4 + 2) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("unordered_map/set too long");
  v107 = (unsigned __int64)(v4 + 2);
  v9 = operator new(0x20uLL);
  *((_QWORD *)&v107 + 1) = v9;
  *((_OWORD *)v9 + 1) = *(_OWORD *)v2;
  v91 = *((_QWORD *)v4 + 2) + 1LL;
  if ( v91 < 0 )
    v92 = (float)(v91 & 1 | (unsigned int)((unsigned __int64)v91 >> 1))
        + (float)(v91 & 1 | (unsigned int)((unsigned __int64)v91 >> 1));
  else
    v92 = (float)(int)v91;
  v93 = *((_QWORD *)v4 + 7);
  if ( v93 < 0 )
  {
    v103 = *((_QWORD *)v4 + 7) & 1LL | ((unsigned __int64)v93 >> 1);
    v94 = (float)(int)v103 + (float)(int)v103;
  }
  else
  {
    v94 = (float)(int)v93;
  }
  if ( (float)(v92 / v94) > *v4 )
  {
    v99 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(v4);
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Forced_rehash(
      v4,
      v99);
    v100 = (_QWORD **)*((_QWORD *)v4 + 1);
    if ( v5 != v100 && *((_WORD *)v5 + 8) == *((_WORD *)v9 + 8) && v5[3] == (_QWORD *)v9[3] )
    {
      *(_QWORD *)&v107 = *v5;
      *((_QWORD *)&v107 + 1) = v5;
    }
    else
    {
      v101 = *((_QWORD *)v4 + 3);
      v102 = *(_QWORD *)(v101 + 16 * (v6 & *((_QWORD *)v4 + 6)) + 8);
      if ( (_QWORD **)v102 == v100 )
      {
        *(_QWORD *)&v107 = *((_QWORD *)v4 + 1);
LABEL_45:
        *((_QWORD *)&v107 + 1) = 0LL;
      }
      else
      {
        while ( *((_WORD *)v9 + 8) != *(_WORD *)(v102 + 16) || v9[3] != *(_QWORD *)(v102 + 24) )
        {
          if ( v102 == *(_QWORD *)(v101 + 16 * (v6 & *((_QWORD *)v4 + 6))) )
          {
            *(_QWORD *)&v107 = v102;
            goto LABEL_45;
          }
          v102 = *(_QWORD *)(v102 + 8);
        }
        *(_QWORD *)&v107 = *(_QWORD *)v102;
        *((_QWORD *)&v107 + 1) = v102;
      }
    }
    v7 = (_QWORD *)v107;
  }
  v95 = (_QWORD *)v7[1];
  ++*((_QWORD *)v4 + 2);
  *v9 = v7;
  v9[1] = v95;
  *v95 = v9;
  v7[1] = v9;
  v96 = *((_QWORD *)v4 + 3);
  v97 = 2 * (v6 & *((_QWORD *)v4 + 6));
  v98 = *(_QWORD **)(v96 + 16 * (v6 & *((_QWORD *)v4 + 6)));
  if ( v98 == *((_QWORD **)v4 + 1) )
  {
    *(_QWORD *)(v96 + 16 * (v6 & *((_QWORD *)v4 + 6))) = v9;
  }
  else
  {
    if ( v98 == v7 )
    {
      *(_QWORD *)(v96 + 16 * (v6 & *((_QWORD *)v4 + 6))) = v9;
      goto LABEL_19;
    }
    if ( *(_QWORD **)(v96 + 16 * (v6 & *((_QWORD *)v4 + 6)) + 8) != v95 )
      goto LABEL_19;
  }
  *(_QWORD *)(v96 + 8 * v97 + 8) = v9;
LABEL_19:
  *(_QWORD *)(v3 + 8) = v9;
  *(_QWORD *)(v3 + 8) = *v9;
  return v3;
}
