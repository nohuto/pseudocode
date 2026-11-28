/*
 * XREFs of ??4?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@std@@QEAAAEAV01@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800E913C
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800E8E70 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@2@@std@@YA?AV?$insert_iterator@V?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@0@0V10@@Z @ 0x1800E90D4 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@UScenarioDbLookupPair@Diagnost.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D2E0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DCB0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800E9B3C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::insert_iterator<std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>>::operator=(
        _QWORD *a1,
        _WORD *a2)
{
  _WORD *v2; // r12
  _QWORD *v3; // r13
  __int64 v4; // r14
  _QWORD **v5; // rdi
  unsigned __int64 v6; // r15
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  unsigned __int128 v11; // kr10_16
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r13
  __int64 v14; // r12
  unsigned __int8 v15; // al
  __int64 v16; // r12
  unsigned __int64 v17; // r15
  __int64 v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r13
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
  __int64 *v32; // rcx
  __int64 v33; // r12
  unsigned __int64 v34; // rsi
  __int64 v35; // r15
  __int64 v36; // rbx
  unsigned __int64 v37; // r11
  __int64 v38; // r13
  __int64 v39; // r11
  __int64 v40; // rsi
  __int64 v41; // r10
  __int64 v42; // rbx
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // r11
  __int64 v45; // r8
  __int64 v46; // r10
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r9
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // r8
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r12
  unsigned __int64 v54; // rcx
  __int64 v55; // r15
  __int64 v56; // rax
  __int64 v57; // r13
  __int64 v58; // r12
  __int64 v59; // rsi
  __int64 v60; // r15
  __int64 v61; // rbx
  __int64 v62; // r13
  __int64 v63; // r11
  __int64 v64; // rsi
  __int64 v65; // r10
  __int64 v66; // rbx
  unsigned __int64 v67; // r9
  unsigned __int64 v68; // r11
  __int64 v69; // r8
  __int64 v70; // r10
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r12
  __int64 v78; // rcx
  __int64 v79; // r15
  __int64 v80; // rax
  __int64 v81; // r13
  __int64 v82; // r12
  __int64 v83; // rsi
  __int64 v84; // r15
  __int64 v85; // rbx
  __int64 v86; // r11
  __int64 v87; // r10
  __int64 v88; // r9
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  unsigned __int64 v93; // rcx
  float v94; // xmm0_4
  __int64 v95; // rcx
  float v96; // xmm1_4
  _QWORD *v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rax
  _QWORD *v100; // r8
  _QWORD **v101; // rdx
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rax
  unsigned __int8 v105; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v106; // [rsp+28h] [rbp-D8h] BYREF
  __int16 Src[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v108; // [rsp+40h] [rbp-C0h]
  __int64 *v109; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v110; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v111; // [rsp+60h] [rbp-A0h]
  __int64 v112; // [rsp+68h] [rbp-98h]
  unsigned __int64 v113; // [rsp+70h] [rbp-90h]
  __int64 v114; // [rsp+78h] [rbp-88h]
  unsigned __int64 v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h]
  __int64 v117; // [rsp+90h] [rbp-70h] BYREF
  __int64 v118; // [rsp+98h] [rbp-68h]
  unsigned __int64 v119; // [rsp+A0h] [rbp-60h]
  _WORD *v120; // [rsp+A8h] [rbp-58h]
  __int64 v121; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v122; // [rsp+B8h] [rbp-48h]
  __int64 v123; // [rsp+C0h] [rbp-40h]
  __int64 v124; // [rsp+C8h] [rbp-38h]
  __int64 v125; // [rsp+D0h] [rbp-30h]
  __int64 v126; // [rsp+D8h] [rbp-28h]
  __int64 v127; // [rsp+E0h] [rbp-20h]
  __int64 v128; // [rsp+E8h] [rbp-18h]
  __int64 v129; // [rsp+F0h] [rbp-10h]
  __int64 v130; // [rsp+F8h] [rbp-8h]
  __int64 v131; // [rsp+100h] [rbp+0h]
  __int64 v132; // [rsp+108h] [rbp+8h]
  char v133; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int128 v134; // [rsp+170h] [rbp+70h]
  unsigned __int64 v135; // [rsp+180h] [rbp+80h]
  __int64 v136; // [rsp+188h] [rbp+88h]
  unsigned __int64 v137; // [rsp+190h] [rbp+90h]
  __int64 v138; // [rsp+198h] [rbp+98h]
  unsigned __int64 v139; // [rsp+1A0h] [rbp+A0h]
  __int64 v140; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v141; // [rsp+1B0h] [rbp+B0h]
  __int64 v142; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v143; // [rsp+1C0h] [rbp+C0h]
  __int64 v144; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v145; // [rsp+1D0h] [rbp+D0h]
  unsigned __int8 v146; // [rsp+1D8h] [rbp+D8h]

  v2 = a2;
  v120 = a2;
  v3 = a1;
  *(_QWORD *)&v108 = a1;
  v4 = *a1;
  v5 = (_QWORD **)a1[1];
  v145 = 0LL;
  v146 = 0;
  v134 = 0LL;
  Src[0] = *a2;
  SpookyHash::Update((SpookyHash *)&v121, (char *)Src, 2uLL);
  v117 = *((_QWORD *)v2 + 1);
  SpookyHash::Update((SpookyHash *)&v121, (char *)&v117, 8uLL);
  if ( v145 >= 0xC0 )
  {
    v109 = &v121;
    v105 = v146;
    v11 = v134;
    v12 = v135;
    v111 = v136;
    v13 = v137;
    v119 = v137;
    v112 = v138;
    v113 = v139;
    v114 = v140;
    v115 = v141;
    v116 = v142;
    v110 = v143;
    v106 = v143;
    v14 = v144;
    v118 = v144;
    v15 = v146;
    if ( v146 >= 0x60u )
    {
      v16 = *((_QWORD *)&v134 + 1) + (v118 ^ (v121 + v134));
      v17 = (v106 ^ v135) + ((v122 + *((_QWORD *)&v134 + 1)) ^ __ROL8__(v121 + v134, 11));
      v18 = v123 + (v106 ^ v135);
      v19 = (v16 ^ v136) + (v18 ^ __ROL8__(v122 + *((_QWORD *)&v134 + 1), 32));
      v20 = v124 + (v16 ^ v136);
      v12 = (v119 ^ v17) + (v20 ^ __ROL8__(v18, 43));
      v21 = v125 + (v119 ^ v17);
      v111 = (v19 ^ v138) + (v21 ^ __ROL8__(v20, 31));
      v22 = v126 + (v19 ^ v138);
      v13 = (v12 ^ v139) + (v22 ^ __ROL8__(v21, 17));
      v23 = v127 + (v12 ^ v139);
      v112 = (v111 ^ v140) + (v23 ^ __ROL8__(v22, 28));
      v24 = v128 + (v111 ^ v140);
      v113 = (v13 ^ v141) + (v24 ^ __ROL8__(v23, 39));
      v25 = v129 + (v13 ^ v141);
      v114 = (v112 ^ v142) + (v25 ^ __ROL8__(v24, 57));
      v26 = v130 + (v112 ^ v142);
      v27 = v114 ^ v16;
      v115 = (v106 ^ v113) + (v26 ^ __ROL8__(v25, 55));
      v28 = v131 + (v106 ^ v113);
      v29 = v115 ^ v17;
      v116 = v27 + (v28 ^ __ROL8__(v26, 54));
      v30 = v132 + v27;
      v31 = v30 ^ __ROL8__(v28, 22);
      v14 = __ROL8__(v30, 46);
      v110 = v29 + v31;
      v109 = (__int64 *)&v133;
      v15 = v146 - 96;
      v105 = v146 - 96;
      v11 = __PAIR128__(v116 ^ (unsigned __int64)v19, v29);
    }
    memset_0((char *)v109 + v15, 0, 96LL - v15);
    v32 = v109;
    *((_BYTE *)v109 + 95) = v105;
    v106 = v32[1] + *((_QWORD *)&v11 + 1);
    v33 = v106 + v32[11] + v14;
    v34 = v33 ^ (v12 + v32[2]);
    v35 = v34 + *v32 + v11;
    v36 = v35 ^ (v111 + v32[3]);
    v37 = v13 + v32[4];
    v38 = v36 + __ROL8__(v106, 44);
    v39 = v38 ^ v37;
    v40 = v39 + __ROL8__(v34, 15);
    v41 = v40 ^ (v112 + v32[5]);
    v42 = v41 + __ROL8__(v36, 34);
    v43 = v42 ^ (v113 + v32[6]);
    v44 = v43 + __ROL8__(v39, 21);
    v45 = v44 ^ (v114 + v32[7]);
    v46 = v45 + __ROL8__(v41, 38);
    v47 = v46 ^ (v115 + v32[8]);
    v48 = v47 + __ROL8__(v43, 33);
    v49 = v48 ^ (v116 + v32[9]);
    v50 = v49 + __ROL8__(v45, 10);
    v51 = v50 ^ (v110 + v109[10]);
    v52 = v51 + __ROL8__(v47, 13);
    v53 = v52 ^ v33;
    v54 = v53 + __ROL8__(v49, 38);
    v55 = v54 ^ v35;
    v56 = v55 + __ROL8__(v51, 53);
    v57 = v56 ^ v38;
    v58 = v57 + __ROL8__(v53, 42);
    v59 = v58 ^ v40;
    v60 = v59 + __ROL8__(v55, 54);
    v61 = v60 ^ v42;
    v62 = v61 + __ROL8__(v57, 44);
    v63 = v62 ^ v44;
    v64 = v63 + __ROL8__(v59, 15);
    v65 = v64 ^ v46;
    v66 = v65 + __ROL8__(v61, 34);
    v67 = v66 ^ v48;
    v68 = v67 + __ROL8__(v63, 21);
    v69 = v68 ^ v50;
    v70 = v69 + __ROL8__(v65, 38);
    v71 = v70 ^ v52;
    v72 = v71 + __ROL8__(v67, 33);
    v73 = v72 ^ v54;
    v74 = v73 + __ROL8__(v69, 10);
    v75 = v74 ^ v56;
    v76 = v75 + __ROL8__(v71, 13);
    v77 = v76 ^ v58;
    v78 = v77 + __ROL8__(v73, 38);
    v79 = v78 ^ v60;
    v80 = v79 + __ROL8__(v75, 53);
    v81 = v80 ^ v62;
    v82 = v81 + __ROL8__(v77, 42);
    v83 = v82 ^ v64;
    v84 = v83 + __ROL8__(v79, 54);
    v85 = v84 ^ v66;
    v86 = (v85 + __ROL8__(v81, 44)) ^ v68;
    v87 = (v86 + __ROL8__(v83, 15)) ^ v70;
    v88 = (v87 + __ROL8__(v85, 34)) ^ v72;
    v89 = (v88 + __ROL8__(v86, 21)) ^ v74;
    v90 = (v89 + __ROL8__(v87, 38)) ^ v76;
    v91 = (v90 + __ROL8__(v88, 33)) ^ v78;
    v6 = __ROL8__((((((v91 + __ROL8__(v89, 10)) ^ v80) + __ROL8__(v90, 13)) ^ v82) + __ROL8__(v91, 38)) ^ v84, 54);
    v2 = v120;
    v3 = (_QWORD *)v108;
  }
  else
  {
    v110 = *((_QWORD *)&v134 + 1);
    v106 = v134;
    SpookyHash::Short((char *)&v121, v145, &v106, &v110);
    v6 = v106;
  }
  v7 = *(_QWORD **)(v4 + 8);
  if ( v5 != v7 && *((_WORD *)v5 + 8) == *v2 && v5[3] == *((_QWORD **)v2 + 1) )
  {
    v7 = *v5;
    v9 = v5;
    goto LABEL_10;
  }
  v8 = *(_QWORD *)(v4 + 24);
  v9 = *(_QWORD **)(v8 + 16 * (v6 & *(_QWORD *)(v4 + 48)) + 8);
  if ( v9 != v7 )
  {
    while ( *v2 != *((_WORD *)v9 + 8) || *((_QWORD *)v2 + 1) != v9[3] )
    {
      if ( v9 == *(_QWORD **)(v8 + 16 * (v6 & *(_QWORD *)(v4 + 48))) )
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
  if ( *(_QWORD *)(v4 + 16) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("unordered_map/set too long");
  v108 = (unsigned __int64)(v4 + 8);
  v9 = operator new(0x20uLL);
  *((_QWORD *)&v108 + 1) = v9;
  *((_OWORD *)v9 + 1) = *(_OWORD *)v2;
  v92 = *(_QWORD *)(v4 + 16);
  v93 = v92 + 1;
  if ( v92 + 1 < 0 )
    v94 = (float)(int)(v93 & 1 | (v93 >> 1)) + (float)(int)(v93 & 1 | (v93 >> 1));
  else
    v94 = (float)(int)v93;
  v95 = *(_QWORD *)(v4 + 56);
  if ( v95 < 0 )
  {
    v104 = *(_QWORD *)(v4 + 56) & 1LL | ((unsigned __int64)v95 >> 1);
    v96 = (float)(int)v104 + (float)(int)v104;
  }
  else
  {
    v96 = (float)(int)v95;
  }
  if ( (float)(v94 / v96) > *(float *)v4 )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1(v4);
    v101 = *(_QWORD ***)(v4 + 8);
    if ( v5 != v101 && *((_WORD *)v5 + 8) == *((_WORD *)v9 + 8) && v5[3] == (_QWORD *)v9[3] )
    {
      *(_QWORD *)&v108 = *v5;
      *((_QWORD *)&v108 + 1) = v5;
    }
    else
    {
      v102 = *(_QWORD *)(v4 + 24);
      v103 = *(_QWORD *)(v102 + 16 * (v6 & *(_QWORD *)(v4 + 48)) + 8);
      if ( (_QWORD **)v103 == v101 )
      {
        *(_QWORD *)&v108 = *(_QWORD *)(v4 + 8);
LABEL_41:
        *((_QWORD *)&v108 + 1) = 0LL;
      }
      else
      {
        while ( *((_WORD *)v9 + 8) != *(_WORD *)(v103 + 16) || v9[3] != *(_QWORD *)(v103 + 24) )
        {
          if ( v103 == *(_QWORD *)(v102 + 16 * (v6 & *(_QWORD *)(v4 + 48))) )
          {
            *(_QWORD *)&v108 = v103;
            goto LABEL_41;
          }
          v103 = *(_QWORD *)(v103 + 8);
        }
        *(_QWORD *)&v108 = *(_QWORD *)v103;
        *((_QWORD *)&v108 + 1) = v103;
      }
    }
    v92 = *(_QWORD *)(v4 + 16);
    v7 = (_QWORD *)v108;
  }
  v97 = (_QWORD *)v7[1];
  *(_QWORD *)(v4 + 16) = v92 + 1;
  *v9 = v7;
  v9[1] = v97;
  *v97 = v9;
  v7[1] = v9;
  v98 = *(_QWORD *)(v4 + 24);
  v99 = 2 * (v6 & *(_QWORD *)(v4 + 48));
  v100 = *(_QWORD **)(v98 + 16 * (v6 & *(_QWORD *)(v4 + 48)));
  if ( v100 == *(_QWORD **)(v4 + 8) )
  {
    *(_QWORD *)(v98 + 16 * (v6 & *(_QWORD *)(v4 + 48))) = v9;
  }
  else
  {
    if ( v100 == v7 )
    {
      *(_QWORD *)(v98 + 16 * (v6 & *(_QWORD *)(v4 + 48))) = v9;
      goto LABEL_19;
    }
    if ( *(_QWORD **)(v98 + 16 * (v6 & *(_QWORD *)(v4 + 48)) + 8) != v97 )
      goto LABEL_19;
  }
  *(_QWORD *)(v98 + 8 * v99 + 8) = v9;
LABEL_19:
  v3[1] = v9;
  v3[1] = *v9;
  return v3;
}
