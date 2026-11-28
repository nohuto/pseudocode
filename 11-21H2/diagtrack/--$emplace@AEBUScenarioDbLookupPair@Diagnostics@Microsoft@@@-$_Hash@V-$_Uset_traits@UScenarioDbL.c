/*
 * XREFs of ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800E9B68
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800E8E70 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800EA22C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DCB0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800E9B3C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
        __int64 a1,
        __int64 a2,
        _WORD *a3)
{
  _WORD *v3; // r12
  __int64 v4; // r15
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 *v8; // rcx
  _QWORD *v9; // r13
  __int64 *v10; // rdi
  unsigned __int8 v11; // r10
  unsigned __int128 v12; // kr10_16
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // r15
  __int64 v17; // r15
  unsigned __int64 v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // r13
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r15
  __int64 v29; // r9
  unsigned __int64 v30; // r14
  __int64 v31; // r15
  __int64 v32; // r9
  __int64 *v33; // rdx
  __int64 v34; // r15
  unsigned __int64 v35; // rdi
  __int64 v36; // r14
  __int64 v37; // rbx
  unsigned __int64 v38; // r11
  __int64 v39; // r12
  __int64 v40; // r11
  __int64 v41; // rdi
  __int64 v42; // r10
  __int64 v43; // rbx
  __int64 v44; // r9
  __int64 v45; // r11
  __int64 v46; // r8
  __int64 v47; // r10
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // r15
  unsigned __int64 v55; // rcx
  __int64 v56; // r14
  __int64 v57; // rax
  __int64 v58; // r12
  __int64 v59; // r15
  __int64 v60; // rdi
  __int64 v61; // r14
  __int64 v62; // rbx
  __int64 v63; // r12
  __int64 v64; // r11
  __int64 v65; // rdi
  __int64 v66; // r10
  __int64 v67; // rbx
  __int64 v68; // r9
  __int64 v69; // r11
  __int64 v70; // r8
  __int64 v71; // r10
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // r9
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // r15
  __int64 v79; // rcx
  __int64 v80; // r14
  __int64 v81; // rax
  __int64 v82; // r12
  __int64 v83; // r15
  __int64 v84; // rdi
  __int64 v85; // r14
  __int64 v86; // rbx
  __int64 v87; // r11
  __int64 v88; // r10
  __int64 v89; // r9
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  _OWORD *v94; // rbx
  __int64 v95; // r8
  unsigned __int64 v96; // rcx
  float v97; // xmm0_4
  __int64 v98; // rcx
  float v99; // xmm1_4
  _QWORD *v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 *v103; // r8
  __int64 v104; // r8
  __int64 v105; // rcx
  __int64 v106; // rax
  unsigned __int8 v107; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v108; // [rsp+28h] [rbp-D8h] BYREF
  __int16 Src[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v110; // [rsp+40h] [rbp-C0h]
  __int64 *v111; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v112; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v113; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v114; // [rsp+68h] [rbp-98h]
  __int64 v115; // [rsp+70h] [rbp-90h]
  unsigned __int64 v116; // [rsp+78h] [rbp-88h]
  __int64 v117; // [rsp+80h] [rbp-80h]
  __int64 v118; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v119; // [rsp+90h] [rbp-70h]
  __int64 v120; // [rsp+98h] [rbp-68h]
  __int64 v121; // [rsp+A0h] [rbp-60h]
  __int64 v122; // [rsp+A8h] [rbp-58h]
  __int64 v123; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v125; // [rsp+C8h] [rbp-38h]
  __int64 v126; // [rsp+D0h] [rbp-30h]
  __int64 v127; // [rsp+D8h] [rbp-28h]
  __int64 v128; // [rsp+E0h] [rbp-20h]
  __int64 v129; // [rsp+E8h] [rbp-18h]
  __int64 v130; // [rsp+F0h] [rbp-10h]
  __int64 v131; // [rsp+F8h] [rbp-8h]
  __int64 v132; // [rsp+100h] [rbp+0h]
  __int64 v133; // [rsp+108h] [rbp+8h]
  __int64 v134; // [rsp+110h] [rbp+10h]
  __int64 v135; // [rsp+118h] [rbp+18h]
  char v136; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int128 v137; // [rsp+180h] [rbp+80h]
  unsigned __int64 v138; // [rsp+190h] [rbp+90h]
  __int64 v139; // [rsp+198h] [rbp+98h]
  unsigned __int64 v140; // [rsp+1A0h] [rbp+A0h]
  __int64 v141; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v142; // [rsp+1B0h] [rbp+B0h]
  __int64 v143; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v144; // [rsp+1C0h] [rbp+C0h]
  __int64 v145; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v146; // [rsp+1D0h] [rbp+D0h]
  __int64 v147; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v148; // [rsp+1E0h] [rbp+E0h]
  unsigned __int8 v149; // [rsp+1E8h] [rbp+E8h]

  v3 = a3;
  *(_QWORD *)&v110 = a3;
  v4 = a2;
  v123 = a2;
  v148 = 0LL;
  v149 = 0;
  v137 = 0LL;
  Src[0] = *a3;
  SpookyHash::Update((SpookyHash *)&v124, (char *)Src, 2uLL);
  v118 = *((_QWORD *)v3 + 1);
  SpookyHash::Update((SpookyHash *)&v124, (char *)&v118, 8uLL);
  if ( v148 >= 0xC0 )
  {
    v111 = &v124;
    v11 = v149;
    v107 = v149;
    v12 = v137;
    v13 = v138;
    v108 = v138;
    v113 = v139;
    v14 = v140;
    v119 = v140;
    v15 = v141;
    v120 = v141;
    v114 = v142;
    v115 = v143;
    v121 = v143;
    v116 = v144;
    v117 = v145;
    v122 = v145;
    v112 = v146;
    v16 = v147;
    if ( v149 >= 0x60u )
    {
      v17 = *((_QWORD *)&v137 + 1) + ((v124 + v137) ^ v147);
      v18 = (v108 ^ v146) + ((v125 + *((_QWORD *)&v137 + 1)) ^ __ROL8__(v124 + v137, 11));
      v19 = v126 + (v108 ^ v146);
      v20 = (v17 ^ v139) + (v19 ^ __ROL8__(v125 + *((_QWORD *)&v137 + 1), 32));
      v21 = v127 + (v17 ^ v139);
      v13 = (v119 ^ v18) + (v21 ^ __ROL8__(v19, 43));
      v22 = v128 + (v119 ^ v18);
      v113 = (v120 ^ v20) + (v22 ^ __ROL8__(v21, 31));
      v23 = v129 + (v120 ^ v20);
      v14 = (v13 ^ v142) + (v23 ^ __ROL8__(v22, 17));
      v24 = v130 + (v13 ^ v142);
      v15 = (v121 ^ v113) + (v24 ^ __ROL8__(v23, 28));
      v25 = v131 + (v121 ^ v113);
      v114 = (v14 ^ v144) + (v25 ^ __ROL8__(v24, 39));
      v26 = v132 + (v14 ^ v144);
      v115 = (v122 ^ v15) + (v26 ^ __ROL8__(v25, 57));
      v27 = v133 + (v122 ^ v15);
      v28 = v115 ^ v17;
      v116 = (v114 ^ v146) + (v27 ^ __ROL8__(v26, 55));
      v29 = v134 + (v114 ^ v146);
      v30 = v116 ^ v18;
      v117 = v28 + (v29 ^ __ROL8__(v27, 54));
      v31 = v135 + v28;
      v32 = v31 ^ __ROL8__(v29, 22);
      v16 = __ROL8__(v31, 46);
      v112 = v30 + v32;
      v111 = (__int64 *)&v136;
      v11 = v149 - 96;
      v107 = v149 - 96;
      v12 = __PAIR128__(v117 ^ (unsigned __int64)v20, v30);
    }
    memset_0((char *)v111 + v11, 0, 96LL - v11);
    v33 = v111;
    *((_BYTE *)v111 + 95) = v107;
    v108 = v33[1] + *((_QWORD *)&v12 + 1);
    v34 = v108 + v33[11] + v16;
    v35 = v34 ^ (v13 + v33[2]);
    v36 = v35 + *v33 + v12;
    v37 = v36 ^ (v113 + v33[3]);
    v38 = v14 + v33[4];
    v39 = v37 + __ROL8__(v108, 44);
    v40 = v39 ^ v38;
    v41 = v40 + __ROL8__(v35, 15);
    v42 = v41 ^ (v15 + v33[5]);
    v43 = v42 + __ROL8__(v37, 34);
    v44 = v43 ^ (v114 + v33[6]);
    v45 = v44 + __ROL8__(v40, 21);
    v46 = v45 ^ (v115 + v33[7]);
    v47 = v46 + __ROL8__(v42, 38);
    v48 = v47 ^ (v116 + v33[8]);
    v49 = v48 + __ROL8__(v44, 33);
    v50 = v49 ^ (v117 + v111[9]);
    v51 = v50 + __ROL8__(v46, 10);
    v52 = v51 ^ (v112 + v111[10]);
    v53 = v52 + __ROL8__(v48, 13);
    v54 = v53 ^ v34;
    v55 = v54 + __ROL8__(v50, 38);
    v56 = v55 ^ v36;
    v57 = v56 + __ROL8__(v52, 53);
    v58 = v57 ^ v39;
    v59 = v58 + __ROL8__(v54, 42);
    v60 = v59 ^ v41;
    v61 = v60 + __ROL8__(v56, 54);
    v62 = v61 ^ v43;
    v63 = v62 + __ROL8__(v58, 44);
    v64 = v63 ^ v45;
    v65 = v64 + __ROL8__(v60, 15);
    v66 = v65 ^ v47;
    v67 = v66 + __ROL8__(v62, 34);
    v68 = v67 ^ v49;
    v69 = v68 + __ROL8__(v64, 21);
    v70 = v69 ^ v51;
    v71 = v70 + __ROL8__(v66, 38);
    v72 = v71 ^ v53;
    v73 = v72 + __ROL8__(v68, 33);
    v74 = v73 ^ v55;
    v75 = v74 + __ROL8__(v70, 10);
    v76 = v75 ^ v57;
    v77 = v76 + __ROL8__(v72, 13);
    v78 = v77 ^ v59;
    v79 = v78 + __ROL8__(v74, 38);
    v80 = v79 ^ v61;
    v81 = v80 + __ROL8__(v76, 53);
    v82 = v81 ^ v63;
    v83 = v82 + __ROL8__(v78, 42);
    v84 = v83 ^ v65;
    v85 = v84 + __ROL8__(v80, 54);
    v86 = v85 ^ v67;
    v87 = (v86 + __ROL8__(v82, 44)) ^ v69;
    v88 = (v87 + __ROL8__(v84, 15)) ^ v71;
    v89 = (v88 + __ROL8__(v86, 34)) ^ v73;
    v90 = (v89 + __ROL8__(v87, 21)) ^ v75;
    v91 = (v90 + __ROL8__(v88, 38)) ^ v77;
    v92 = (v91 + __ROL8__(v89, 33)) ^ v79;
    v6 = __ROL8__((((((v92 + __ROL8__(v90, 10)) ^ v81) + __ROL8__(v91, 13)) ^ v83) + __ROL8__(v92, 38)) ^ v85, 54);
    v4 = v123;
    v3 = (_WORD *)v110;
  }
  else
  {
    v112 = *((_QWORD *)&v137 + 1);
    v108 = v137;
    SpookyHash::Short((char *)&v124, v148, &v108, &v112);
    v6 = v108;
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(__int64 **)(v7 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8);
  v9 = (_QWORD *)(a1 + 8);
  v10 = *(__int64 **)(a1 + 8);
  if ( v8 == v10 )
    goto LABEL_10;
  while ( *v3 != *((_WORD *)v8 + 8) || *((_QWORD *)v3 + 1) != v8[3] )
  {
    if ( v8 == *(__int64 **)(v7 + 16 * (v6 & *(_QWORD *)(a1 + 48))) )
    {
      v10 = v8;
      v8 = 0LL;
      goto LABEL_9;
    }
    v8 = (__int64 *)v8[1];
  }
  v10 = (__int64 *)*v8;
LABEL_9:
  if ( !v8 )
  {
LABEL_10:
    if ( *(_QWORD *)(a1 + 16) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v110 = (unsigned __int64)v9;
    v94 = operator new(0x20uLL);
    *((_QWORD *)&v110 + 1) = v94;
    v94[1] = *(_OWORD *)v3;
    v95 = *(_QWORD *)(a1 + 16);
    v96 = v95 + 1;
    if ( v95 + 1 < 0 )
      v97 = (float)(int)(v96 & 1 | (v96 >> 1)) + (float)(int)(v96 & 1 | (v96 >> 1));
    else
      v97 = (float)(int)v96;
    v98 = *(_QWORD *)(a1 + 56);
    if ( v98 < 0 )
    {
      v106 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v98 >> 1);
      v99 = (float)(int)v106 + (float)(int)v106;
    }
    else
    {
      v99 = (float)(int)v98;
    }
    if ( (float)(v97 / v99) > *(float *)a1 )
    {
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1(a1);
      v104 = *(_QWORD *)(a1 + 24);
      v105 = *(_QWORD *)(v104 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8);
      if ( v105 == *v9 )
      {
        *(_QWORD *)&v110 = *v9;
LABEL_37:
        *((_QWORD *)&v110 + 1) = 0LL;
      }
      else
      {
        while ( *((_WORD *)v94 + 8) != *(_WORD *)(v105 + 16) || *((_QWORD *)v94 + 3) != *(_QWORD *)(v105 + 24) )
        {
          if ( v105 == *(_QWORD *)(v104 + 16 * (v6 & *(_QWORD *)(a1 + 48))) )
          {
            *(_QWORD *)&v110 = v105;
            goto LABEL_37;
          }
          v105 = *(_QWORD *)(v105 + 8);
        }
        *(_QWORD *)&v110 = *(_QWORD *)v105;
        *((_QWORD *)&v110 + 1) = v105;
      }
      v95 = *(_QWORD *)(a1 + 16);
      v10 = (__int64 *)v110;
    }
    v100 = (_QWORD *)v10[1];
    *(_QWORD *)(a1 + 16) = v95 + 1;
    *(_QWORD *)v94 = v10;
    *((_QWORD *)v94 + 1) = v100;
    *v100 = v94;
    v10[1] = (__int64)v94;
    v101 = *(_QWORD *)(a1 + 24);
    v102 = 2 * (v6 & *(_QWORD *)(a1 + 48));
    v103 = *(__int64 **)(v101 + 16 * (v6 & *(_QWORD *)(a1 + 48)));
    if ( v103 == (__int64 *)*v9 )
    {
      *(_QWORD *)(v101 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v94;
    }
    else
    {
      if ( v103 == v10 )
      {
        *(_QWORD *)(v101 + 16 * (v6 & *(_QWORD *)(a1 + 48))) = v94;
        goto LABEL_19;
      }
      if ( *(_QWORD **)(v101 + 16 * (v6 & *(_QWORD *)(a1 + 48)) + 8) != v100 )
        goto LABEL_19;
    }
    *(_QWORD *)(v101 + 8 * v102 + 8) = v94;
LABEL_19:
    *(_QWORD *)v4 = v94;
    *(_BYTE *)(v4 + 8) = 1;
    return v4;
  }
  *(_QWORD *)v4 = v8;
  *(_BYTE *)(v4 + 8) = 0;
  return v4;
}
