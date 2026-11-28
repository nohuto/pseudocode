/*
 * XREFs of ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18006DFE4
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18006E6B0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014A18C (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ?GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180250A18 (-GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScenarioDbL.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006C270 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18006CC30 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x18006DF14 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
        _QWORD *a1,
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
  unsigned __int8 v11; // r11
  unsigned __int128 v12; // kr10_16
  unsigned __int64 v13; // rbx
  __int64 v14; // r12
  unsigned __int64 v15; // r13
  __int64 v16; // r15
  __int64 v17; // r15
  unsigned __int64 v18; // r14
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // r12
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r15
  __int64 v29; // r10
  unsigned __int64 v30; // r14
  __int64 v31; // r15
  __int64 v32; // r10
  _QWORD *v33; // rdx
  __int64 v34; // r15
  unsigned __int64 v35; // rdi
  __int64 v36; // r14
  __int64 v37; // rbx
  __int64 v38; // r12
  __int64 v39; // r11
  __int64 v40; // rdi
  __int64 v41; // r10
  __int64 v42; // rbx
  __int64 v43; // r9
  __int64 v44; // r11
  __int64 v45; // r8
  __int64 v46; // r10
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // rcx
  __int64 v55; // r14
  __int64 v56; // rax
  __int64 v57; // r12
  __int64 v58; // r15
  __int64 v59; // rdi
  __int64 v60; // r14
  __int64 v61; // rbx
  __int64 v62; // r12
  __int64 v63; // r11
  __int64 v64; // rdi
  __int64 v65; // r10
  __int64 v66; // rbx
  __int64 v67; // r9
  __int64 v68; // r11
  __int64 v69; // r8
  __int64 v70; // r10
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r15
  __int64 v78; // rcx
  __int64 v79; // r14
  __int64 v80; // rax
  __int64 v81; // r12
  __int64 v82; // r15
  __int64 v83; // rdi
  __int64 v84; // r14
  __int64 v85; // rbx
  __int64 v86; // r11
  __int64 v87; // r10
  __int64 v88; // r9
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // rcx
  _OWORD *v93; // rbx
  __int64 v94; // rcx
  float v95; // xmm0_4
  __int64 v96; // rcx
  float v97; // xmm1_4
  _QWORD *v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 *v101; // r8
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rax
  unsigned __int8 v105; // [rsp+20h] [rbp-E0h]
  __int16 Src; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v107; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v108; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v109; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v110; // [rsp+58h] [rbp-A8h]
  __int64 v111; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v112; // [rsp+68h] [rbp-98h]
  __int64 v113; // [rsp+70h] [rbp-90h]
  unsigned __int64 v114; // [rsp+78h] [rbp-88h]
  __int64 v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v117; // [rsp+90h] [rbp-70h]
  __int64 v118; // [rsp+98h] [rbp-68h]
  __int64 v119; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v120; // [rsp+A8h] [rbp-58h]
  __int64 v121; // [rsp+B0h] [rbp-50h]
  __int64 v122; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v123; // [rsp+C8h] [rbp-38h]
  __int64 v124; // [rsp+D0h] [rbp-30h]
  __int64 v125; // [rsp+D8h] [rbp-28h]
  __int64 v126; // [rsp+E0h] [rbp-20h]
  __int64 v127; // [rsp+E8h] [rbp-18h]
  __int64 v128; // [rsp+F0h] [rbp-10h]
  __int64 v129; // [rsp+F8h] [rbp-8h]
  __int64 v130; // [rsp+100h] [rbp+0h]
  __int64 v131; // [rsp+108h] [rbp+8h]
  __int64 v132; // [rsp+110h] [rbp+10h]
  __int64 v133; // [rsp+118h] [rbp+18h]
  char v134; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int128 v135; // [rsp+180h] [rbp+80h]
  unsigned __int64 v136; // [rsp+190h] [rbp+90h]
  __int64 v137; // [rsp+198h] [rbp+98h]
  unsigned __int64 v138; // [rsp+1A0h] [rbp+A0h]
  __int64 v139; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v140; // [rsp+1B0h] [rbp+B0h]
  __int64 v141; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v142; // [rsp+1C0h] [rbp+C0h]
  __int64 v143; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v144; // [rsp+1D0h] [rbp+D0h]
  __int64 v145; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v146; // [rsp+1E0h] [rbp+E0h]
  unsigned __int8 v147; // [rsp+1E8h] [rbp+E8h]

  v3 = a3;
  *(_QWORD *)&v108 = a3;
  v4 = a2;
  v121 = a2;
  v146 = 0LL;
  v147 = 0;
  v135 = 0LL;
  Src = *a3;
  SpookyHash::Update((SpookyHash *)&v122, (char *)&Src, 2uLL);
  v116 = *((_QWORD *)v3 + 1);
  SpookyHash::Update((SpookyHash *)&v122, (char *)&v116, 8uLL);
  if ( v146 >= 0xC0 )
  {
    v107 = (unsigned __int64)&v122;
    v11 = v147;
    v105 = v147;
    v12 = v135;
    v13 = v136;
    v117 = v136;
    v14 = v137;
    v119 = v137;
    v15 = v138;
    v120 = v138;
    v111 = v139;
    v110 = v139;
    v112 = v140;
    v113 = v141;
    v114 = v142;
    v115 = v143;
    v109 = v144;
    v16 = v145;
    v118 = v145;
    if ( v147 >= 0x60u )
    {
      v17 = *((_QWORD *)&v135 + 1) + (v118 ^ (v122 + v135));
      v18 = (v117 ^ v144) + ((v123 + *((_QWORD *)&v135 + 1)) ^ __ROL8__(v122 + v135, 11));
      v19 = v124 + (v117 ^ v144);
      v20 = (v119 ^ v17) + (v19 ^ __ROL8__(v123 + *((_QWORD *)&v135 + 1), 32));
      v21 = v125 + (v119 ^ v17);
      v13 = (v120 ^ v18) + (v21 ^ __ROL8__(v19, 43));
      v22 = v126 + (v120 ^ v18);
      v14 = (v110 ^ v20) + (v22 ^ __ROL8__(v21, 31));
      v23 = v127 + (v110 ^ v20);
      v15 = (v13 ^ v140) + (v23 ^ __ROL8__(v22, 17));
      v24 = v128 + (v13 ^ v140);
      v111 = (v14 ^ v141) + (v24 ^ __ROL8__(v23, 28));
      v25 = v129 + (v14 ^ v141);
      v112 = (v15 ^ v142) + (v25 ^ __ROL8__(v24, 39));
      v26 = v130 + (v15 ^ v142);
      v113 = (v111 ^ v143) + (v26 ^ __ROL8__(v25, 57));
      v27 = v131 + (v111 ^ v143);
      v28 = v113 ^ v17;
      v114 = (v112 ^ v144) + (v27 ^ __ROL8__(v26, 55));
      v29 = v132 + (v112 ^ v144);
      v30 = v114 ^ v18;
      v115 = v28 + (v29 ^ __ROL8__(v27, 54));
      v31 = v133 + v28;
      v32 = v31 ^ __ROL8__(v29, 22);
      v16 = __ROL8__(v31, 46);
      v109 = v30 + v32;
      v107 = (unsigned __int64)&v134;
      v11 = v147 - 96;
      v105 = v147 - 96;
      v12 = __PAIR128__(v115 ^ (unsigned __int64)v20, v30);
    }
    memset_0((void *)(v11 + v107), 0, 96LL - v11);
    v33 = (_QWORD *)v107;
    *(_BYTE *)(v107 + 95) = v105;
    v110 = v33[1] + *((_QWORD *)&v12 + 1);
    v34 = v110 + v33[11] + v16;
    v35 = v34 ^ (v13 + v33[2]);
    v36 = v35 + *v33 + v12;
    v37 = v36 ^ (v14 + v33[3]);
    v38 = v37 + __ROL8__(v110, 44);
    v39 = v38 ^ (v15 + v33[4]);
    v40 = v39 + __ROL8__(v35, 15);
    v41 = v40 ^ (v111 + v33[5]);
    v42 = v41 + __ROL8__(v37, 34);
    v43 = v42 ^ (v112 + v33[6]);
    v44 = v43 + __ROL8__(v39, 21);
    v45 = v44 ^ (v113 + v33[7]);
    v46 = v45 + __ROL8__(v41, 38);
    v47 = v46 ^ (v114 + v33[8]);
    v48 = v47 + __ROL8__(v43, 33);
    v49 = v48 ^ (v115 + *(_QWORD *)(v107 + 72));
    v50 = v49 + __ROL8__(v45, 10);
    v51 = v50 ^ (v109 + *(_QWORD *)(v107 + 80));
    v52 = v51 + __ROL8__(v47, 13);
    v53 = v52 ^ v34;
    v54 = v53 + __ROL8__(v49, 38);
    v55 = v54 ^ v36;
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
    v4 = v121;
    v3 = (_WORD *)v108;
  }
  else
  {
    v109 = *((_QWORD *)&v135 + 1);
    v107 = v135;
    SpookyHash::Short((char *)&v122, v146, &v107, &v109);
    v6 = v107;
  }
  v7 = a1[3];
  v8 = *(__int64 **)(v7 + 16 * (v6 & a1[6]) + 8);
  v9 = a1 + 1;
  v10 = (__int64 *)a1[1];
  if ( v8 == v10 )
    goto LABEL_10;
  while ( *v3 != *((_WORD *)v8 + 8) || *((_QWORD *)v3 + 1) != v8[3] )
  {
    if ( v8 == *(__int64 **)(v7 + 16 * (v6 & a1[6])) )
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
    if ( a1[2] == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v108 = (unsigned __int64)v9;
    v93 = operator new(0x20uLL);
    *((_QWORD *)&v108 + 1) = v93;
    v93[1] = *(_OWORD *)v3;
    v94 = a1[2] + 1LL;
    if ( v94 < 0 )
      v95 = (float)(v94 & 1 | (unsigned int)((unsigned __int64)v94 >> 1))
          + (float)(v94 & 1 | (unsigned int)((unsigned __int64)v94 >> 1));
    else
      v95 = (float)(int)v94;
    v96 = a1[7];
    if ( v96 < 0 )
    {
      v104 = a1[7] & 1LL | ((unsigned __int64)v96 >> 1);
      v97 = (float)(int)v104 + (float)(int)v104;
    }
    else
    {
      v97 = (float)(int)v96;
    }
    if ( (float)(v95 / v97) > *(float *)a1 )
    {
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1(a1);
      v102 = a1[3];
      v103 = *(_QWORD *)(v102 + 16 * (v6 & a1[6]) + 8);
      if ( v103 == *v9 )
      {
        *(_QWORD *)&v108 = *v9;
LABEL_38:
        *((_QWORD *)&v108 + 1) = 0LL;
      }
      else
      {
        while ( *((_WORD *)v93 + 8) != *(_WORD *)(v103 + 16) || *((_QWORD *)v93 + 3) != *(_QWORD *)(v103 + 24) )
        {
          if ( v103 == *(_QWORD *)(v102 + 16 * (v6 & a1[6])) )
          {
            *(_QWORD *)&v108 = v103;
            goto LABEL_38;
          }
          v103 = *(_QWORD *)(v103 + 8);
        }
        *(_QWORD *)&v108 = *(_QWORD *)v103;
        *((_QWORD *)&v108 + 1) = v103;
      }
      v10 = (__int64 *)v108;
    }
    v98 = (_QWORD *)v10[1];
    ++a1[2];
    *(_QWORD *)v93 = v10;
    *((_QWORD *)v93 + 1) = v98;
    *v98 = v93;
    v10[1] = (__int64)v93;
    v99 = a1[3];
    v100 = 2 * (v6 & a1[6]);
    v101 = *(__int64 **)(v99 + 16 * (v6 & a1[6]));
    if ( v101 == (__int64 *)*v9 )
    {
      *(_QWORD *)(v99 + 16 * (v6 & a1[6])) = v93;
    }
    else
    {
      if ( v101 == v10 )
      {
        *(_QWORD *)(v99 + 16 * (v6 & a1[6])) = v93;
        goto LABEL_19;
      }
      if ( *(_QWORD **)(v99 + 16 * (v6 & a1[6]) + 8) != v98 )
        goto LABEL_19;
    }
    *(_QWORD *)(v99 + 8 * v100 + 8) = v93;
LABEL_19:
    *(_QWORD *)v4 = v93;
    *(_BYTE *)(v4 + 8) = 1;
    return v4;
  }
  *(_QWORD *)v4 = v8;
  *(_BYTE *)(v4 + 8) = 0;
  return v4;
}
