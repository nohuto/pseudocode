/*
 * XREFs of ?_Getmfld@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0_NAEAVios_base@2@PEAD@Z
 * Callers:
 *     ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$money_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z
 * Callees:
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@D$00@std@@@std@@YAAEBV?$moneypunct@D$00@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@D$0A@@std@@@std@@YAAEBV?$moneypunct@D$0A@@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??D?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBAAEBDXZ
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        char a5,
        __int64 a6,
        char *a7)
{
  __int64 *v7; // r12
  __int64 v9; // r13
  __int64 *v10; // rbx
  __int64 v11; // rbx
  int v12; // edi
  struct std::_Facet_base *v13; // r14
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // rbx
  int v18; // edi
  struct std::_Facet_base *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // rbx
  char v24; // al
  char v25; // bl
  __int64 v26; // r13
  int v27; // r12d
  int v28; // r14d
  struct std::_Facet_base *v29; // rbx
  char v30; // r13
  void **v31; // rcx
  unsigned __int64 v32; // r12
  __int64 v33; // rbx
  char v34; // al
  void **v35; // r14
  __int64 v36; // rdi
  char *v37; // rax
  char i; // cl
  unsigned __int64 v39; // rax
  void **v40; // rax
  void **v41; // rax
  void **v42; // rax
  void **v43; // rax
  void **v44; // rcx
  void *v45; // r9
  unsigned __int64 v46; // r8
  void **v47; // rax
  void **v48; // rax
  char *v49; // r14
  char v50; // dl
  char *v51; // rax
  char j; // cl
  unsigned __int64 v53; // rax
  char v54; // bl
  char *v55; // rax
  char k; // cl
  unsigned __int64 v57; // rax
  __int64 v58; // rbx
  int v59; // edi
  void **v60; // rbx
  char v61; // bl
  void **v62; // rcx
  int v63; // edi
  void **v64; // rbx
  char v65; // bl
  bool v66; // bl
  bool v67; // bl
  bool v68; // zf
  void **v69; // rbx
  void **v70; // rbx
  void **v71; // rax
  void **v72; // rbx
  void **v73; // rax
  __int64 v74; // r8
  void **v75; // rax
  void **v76; // rax
  unsigned __int64 v77; // rcx
  void **v78; // rbx
  void **v79; // rax
  void **v80; // rax
  _BYTE *v81; // rax
  char v83; // [rsp+38h] [rbp-C1h]
  unsigned int v84; // [rsp+3Ch] [rbp-BDh]
  unsigned __int64 v85; // [rsp+48h] [rbp-B1h]
  struct std::_Facet_base *v86; // [rsp+50h] [rbp-A9h]
  struct std::_Facet_base *v88; // [rsp+60h] [rbp-99h] BYREF
  __int64 v89; // [rsp+68h] [rbp-91h]
  int v90; // [rsp+70h] [rbp-89h]
  int v91; // [rsp+74h] [rbp-85h]
  _BYTE v92[8]; // [rsp+78h] [rbp-81h] BYREF
  char *v93; // [rsp+80h] [rbp-79h]
  int v94; // [rsp+88h] [rbp-71h]
  __int64 v95; // [rsp+90h] [rbp-69h]
  __int64 v96; // [rsp+98h] [rbp-61h]
  void *v97[2]; // [rsp+A0h] [rbp-59h] BYREF
  __int64 v98; // [rsp+B0h] [rbp-49h]
  unsigned __int64 v99; // [rsp+B8h] [rbp-41h]
  void *v100[2]; // [rsp+C0h] [rbp-39h] BYREF
  __int64 v101; // [rsp+D0h] [rbp-29h]
  unsigned __int64 v102; // [rsp+D8h] [rbp-21h]
  void *v103[2]; // [rsp+E0h] [rbp-19h] BYREF
  unsigned __int64 v104; // [rsp+F0h] [rbp-9h]
  unsigned __int64 v105; // [rsp+F8h] [rbp-1h]

  v95 = -2LL;
  v7 = a4;
  v9 = a2;
  v89 = a2;
  v96 = a2;
  v93 = a7;
  v10 = *(__int64 **)(a6 + 64);
  if ( a5 )
  {
    v11 = *v10;
    v88 = (struct std::_Facet_base *)v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = 32;
    v13 = std::use_facet<std::moneypunct<char,1>>((__int64 *)&v88);
    v86 = v13;
    if ( v11 )
    {
      v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v14 )
      {
        (**v14)(v14, 1LL);
      }
    }
  }
  else
  {
    v15 = *v10;
    v88 = (struct std::_Facet_base *)v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v12 = 64;
    v13 = std::use_facet<std::moneypunct<char,0>>((__int64 *)&v88);
    v86 = v13;
    if ( v15 )
    {
      v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v16 )
      {
        (**v16)(v16, 1LL);
      }
    }
  }
  LOBYTE(v84) = 0;
  v83 = 0;
  v105 = 15LL;
  v104 = 0LL;
  LOBYTE(v103[0]) = 0;
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, v92);
  *(_QWORD *)(v9 + 24) = 15LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_BYTE *)v9 = 0;
  v17 = **(_QWORD **)(a6 + 64);
  v88 = (struct std::_Facet_base *)v17;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  v18 = v12 | 0x81;
  v19 = std::use_facet<std::ctype<char>>((__int64 *)&v88);
  v88 = v19;
  if ( v17 )
  {
    v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v20 )
    {
      (**v20)(v20, 1LL);
    }
    v19 = v88;
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, const char *, char *, char *))(*(_QWORD *)v19 + 56LL))(
    v19,
    "0123456789-",
    "",
    v93);
  v85 = 0LL;
  v22 = v84;
  v23 = 0LL;
  while ( v23 < 4 )
  {
    v24 = v92[v23];
    switch ( v24 )
    {
      case ' ':
        goto LABEL_20;
      case '$':
        (*(void (__fastcall **)(struct std::_Facet_base *, void **, __int64))(*(_QWORD *)v13 + 48LL))(v13, v97, v22);
        v18 |= 0x100u;
        if ( (*(_BYTE *)(a6 + 24) & 8) == 0 && !std::istreambuf_iterator<char>::equal(a3, v7) )
        {
          v69 = v97;
          if ( v99 >= 0x10 )
          {
            v69 = (void **)v97[0];
          }
          if ( *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) != *(_BYTE *)v69 )
          {
            goto LABEL_172;
          }
        }
        if ( v85 == 3 && v104 <= 1 )
        {
          if ( std::istreambuf_iterator<char>::equal(a3, v7) )
          {
            goto LABEL_172;
          }
          v70 = v97;
          if ( v99 >= 0x10 )
          {
            v70 = (void **)v97[0];
          }
          if ( *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) != *(_BYTE *)v70 )
          {
LABEL_172:
            v71 = v97;
            if ( v99 >= 0x10 )
            {
              v71 = (void **)v97[0];
            }
            v98 = 0LL;
            *(_BYTE *)v71 = 0;
          }
        }
        v72 = v97;
        if ( v99 >= 0x10 )
        {
          v72 = (void **)v97[0];
        }
        while ( !std::istreambuf_iterator<char>::equal(a3, v7) )
        {
          v73 = v97;
          v62 = (void **)v97[0];
          v21 = v99;
          if ( v99 >= 0x10 )
          {
            v73 = (void **)v97[0];
          }
          v74 = v98;
          if ( v72 == (void **)((char *)v73 + v98) )
          {
            goto LABEL_185;
          }
          if ( *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) != *(_BYTE *)v72 )
          {
            break;
          }
          v72 = (void **)((char *)v72 + 1);
          std::istreambuf_iterator<char>::_Inc(a3);
        }
        v21 = v99;
        v74 = v98;
        v62 = (void **)v97[0];
LABEL_185:
        v75 = v97;
        if ( v21 >= 0x10 )
        {
          v75 = v62;
        }
        v76 = (void **)((char *)v75 + v74);
        v22 = (unsigned __int8)v84;
        if ( v72 != v76 )
        {
          v22 = 1LL;
        }
        v84 = v22;
        if ( v21 >= 0x10 )
        {
          goto LABEL_136;
        }
        goto LABEL_78;
      case '+':
        if ( std::istreambuf_iterator<char>::equal(a3, v7) )
        {
          v22 = v84;
          break;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v97);
        v59 = v18 | 0x202;
        if ( !v98 )
        {
          goto LABEL_125;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v100);
        v59 |= 0x404u;
        v60 = v100;
        if ( v102 >= 0x10 )
        {
          v60 = (void **)v100[0];
        }
        if ( *(_BYTE *)v60 == *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) )
        {
          v61 = 1;
        }
        else
        {
LABEL_125:
          v61 = 0;
        }
        if ( (v59 & 4) != 0 )
        {
          v59 &= ~4u;
          if ( v102 >= 0x10 )
          {
            operator delete((__int64)v100[0]);
          }
          v102 = 15LL;
          v101 = 0LL;
          LOBYTE(v100[0]) = 0;
        }
        if ( (v59 & 2) != 0 )
        {
          v59 &= ~2u;
          if ( v99 >= 0x10 )
          {
            operator delete((__int64)v97[0]);
          }
        }
        if ( v61 )
        {
          std::istreambuf_iterator<char>::_Inc(a3);
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v100);
          v18 = v59 | 0x800;
          std::string::operator=((const void **)v103, (const void **)v100);
          if ( v102 < 0x10 )
          {
            goto LABEL_77;
          }
          v62 = (void **)v100[0];
LABEL_136:
          operator delete((__int64)v62);
          goto LABEL_77;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v97);
        v63 = v59 | 0x1008;
        if ( !v98 )
        {
          goto LABEL_142;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v100);
        v63 |= 0x2010u;
        v64 = v100;
        if ( v102 >= 0x10 )
        {
          v64 = (void **)v100[0];
        }
        if ( *(_BYTE *)v64 == *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) )
        {
          v65 = 1;
        }
        else
        {
LABEL_142:
          v65 = 0;
        }
        if ( (v63 & 0x10) != 0 )
        {
          v63 &= ~0x10u;
          if ( v102 >= 0x10 )
          {
            operator delete((__int64)v100[0]);
          }
          v102 = 15LL;
          v101 = 0LL;
          LOBYTE(v100[0]) = 0;
        }
        if ( (v63 & 8) != 0 )
        {
          v63 &= ~8u;
          if ( v99 >= 0x10 )
          {
            operator delete((__int64)v97[0]);
          }
        }
        if ( v65 )
        {
          std::istreambuf_iterator<char>::_Inc(a3);
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v100);
          v18 = v63 | 0x4000;
          std::string::operator=((const void **)v103, (const void **)v100);
          if ( v102 >= 0x10 )
          {
            operator delete((__int64)v100[0]);
          }
          v83 = 1;
          goto LABEL_77;
        }
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v100);
        v18 = v63 | 0x8000;
        v66 = v101 == 0;
        if ( v102 >= 0x10 )
        {
          operator delete((__int64)v100[0]);
        }
        if ( !v66 )
        {
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v100);
          v18 |= 0x10000u;
          v67 = v101 == 0;
          if ( v102 >= 0x10 )
          {
            operator delete((__int64)v100[0]);
          }
          v22 = v84;
          v68 = !v67;
          v23 = v85;
          if ( !v68 )
          {
            v83 = 1;
          }
          break;
        }
LABEL_77:
        v22 = v84;
        goto LABEL_78;
      case 'v':
        v27 = 0;
        v91 = 0;
        v28 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, unsigned __int64, __int64))(*(_QWORD *)v13 + 72LL))(
                v13,
                v21,
                v22);
        v90 = v28;
        v29 = v86;
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v86 + 40LL))(v86, v100);
        v18 |= 0x20000u;
        v94 = v18;
        if ( v101 )
        {
          v30 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v86 + 32LL))(v86);
          if ( v30 )
          {
            v31 = v100;
            if ( v102 >= 0x10 )
            {
              v31 = (void **)v100[0];
            }
            if ( *(_BYTE *)v31 < 0x7Fu )
            {
              v32 = 15LL;
              v99 = 15LL;
              LOWORD(v97[0]) = 0;
              v98 = 1LL;
              v33 = 0LL;
              v34 = std::istreambuf_iterator<char>::equal(a3, a4);
              v35 = (void **)v97[0];
              if ( v34 )
              {
                goto LABEL_61;
              }
              v36 = v89;
              while ( 2 )
              {
                LOBYTE(v21) = *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3);
                v37 = v93;
                for ( i = *v93; i && i != (_BYTE)v21; i = *v37 )
                {
                  ++v37;
                }
                v39 = v37 - v93;
                if ( v39 >= 0xA )
                {
                  v42 = v97;
                  if ( v32 >= 0x10 )
                  {
                    v42 = v35;
                  }
                  if ( !*((_BYTE *)v42 + v33) || *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) != v30 )
                  {
LABEL_55:
                    v18 = v94;
                    if ( v33 )
                    {
                      v43 = v97;
                      if ( v32 >= 0x10 )
                      {
                        v43 = v35;
                      }
                      if ( *((char *)v43 + v33) <= 0 )
                      {
                        LOBYTE(v84) = 1;
                      }
                      else
                      {
                        ++v33;
                      }
                    }
LABEL_61:
                    v44 = v100;
                    v45 = v100[0];
                    v46 = v102;
                    if ( v102 >= 0x10 )
                    {
                      v44 = (void **)v100[0];
                    }
                    if ( !(_BYTE)v84 )
                    {
                      while ( v33 )
                      {
                        LOBYTE(v21) = *(_BYTE *)v44;
                        if ( *(_BYTE *)v44 == 127 )
                        {
                          break;
                        }
                        if ( --v33 )
                        {
                          v47 = v97;
                          if ( v32 >= 0x10 )
                          {
                            v47 = v35;
                          }
                          if ( (_BYTE)v21 != *((_BYTE *)v47 + v33) )
                          {
                            goto LABEL_70;
                          }
                        }
                        else
                        {
                          v48 = v97;
                          if ( v32 >= 0x10 )
                          {
                            v48 = v35;
                          }
                          if ( (char)v21 < *(char *)v48 )
                          {
LABEL_70:
                            LOBYTE(v84) = 1;
                            goto LABEL_71;
                          }
                        }
                        if ( *((char *)v44 + 1) > 0 )
                        {
                          v44 = (void **)((char *)v44 + 1);
                        }
                      }
                      if ( v32 >= 0x10 )
                      {
                        operator delete((__int64)v35);
                      }
LABEL_97:
                      v28 = v90;
                      v27 = v91;
                      v29 = v86;
                      goto LABEL_98;
                    }
LABEL_71:
                    if ( v32 >= 0x10 )
                    {
                      operator delete((__int64)v35);
                      v46 = v102;
                      v45 = v100[0];
                    }
                    if ( v46 >= 0x10 )
                    {
                      operator delete((__int64)v45);
                    }
                    v9 = v89;
LABEL_76:
                    v13 = v86;
                    v7 = a4;
                    goto LABEL_77;
                  }
                  std::string::append((__int64)v97, 1uLL, 0);
                  ++v33;
LABEL_53:
                  v35 = (void **)v97[0];
                  v32 = v99;
                }
                else
                {
                  std::string::append(
                    v36,
                    1uLL,
                    `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v39]);
                  v40 = v97;
                  if ( v32 >= 0x10 )
                  {
                    v40 = v35;
                  }
                  if ( *((_BYTE *)v40 + v33) != 127 )
                  {
                    v41 = v97;
                    if ( v32 >= 0x10 )
                    {
                      v41 = v35;
                    }
                    ++*((_BYTE *)v41 + v33);
                    goto LABEL_53;
                  }
                }
                std::istreambuf_iterator<char>::_Inc(a3);
                if ( std::istreambuf_iterator<char>::equal(a3, a4) )
                {
                  goto LABEL_55;
                }
                continue;
              }
            }
          }
          v9 = v89;
        }
        if ( !std::istreambuf_iterator<char>::equal(a3, a4) )
        {
          v49 = v93;
          do
          {
            v50 = *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3);
            v51 = v49;
            for ( j = *v49; j && j != v50; j = *v51 )
            {
              ++v51;
            }
            v53 = v51 - v49;
            if ( v53 >= 0xA )
            {
              break;
            }
            std::string::append(
              v9,
              1uLL,
              `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v53]);
            std::istreambuf_iterator<char>::_Inc(a3);
          }
          while ( !std::istreambuf_iterator<char>::equal(a3, a4) );
          goto LABEL_97;
        }
LABEL_98:
        v54 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v29 + 24LL))(v29);
        if ( !std::istreambuf_iterator<char>::equal(a3, a4)
          && v54
          && *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) == v54 )
        {
          while ( 1 )
          {
            std::istreambuf_iterator<char>::_Inc(a3);
            if ( std::istreambuf_iterator<char>::equal(a3, a4) )
            {
              break;
            }
            if ( v27 >= v28 )
            {
              goto LABEL_112;
            }
            LOBYTE(v21) = *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3);
            v55 = v93;
            for ( k = *v93; k && k != (_BYTE)v21; k = *v55 )
            {
              ++v55;
            }
            v57 = v55 - v93;
            if ( v57 >= 0xA )
            {
              goto LABEL_111;
            }
            std::string::append(
              v89,
              1uLL,
              `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`2'::_Src[v57]);
            ++v27;
          }
          if ( v27 >= v28 )
          {
            goto LABEL_112;
          }
LABEL_111:
          LOBYTE(v84) = 1;
        }
LABEL_112:
        v9 = v89;
        if ( *(_QWORD *)(v89 + 16) )
        {
          if ( v27 < v28 )
          {
            v58 = (unsigned int)(v28 - v27);
            do
            {
              std::string::append(v9, 1uLL, 48);
              --v58;
            }
            while ( v58 );
          }
        }
        else
        {
          LOBYTE(v84) = 1;
        }
        if ( v102 >= 0x10 )
        {
          operator delete((__int64)v100[0]);
        }
        goto LABEL_76;
      case 'x':
LABEL_20:
        if ( v23 != 3 )
        {
          v25 = 0;
          if ( !std::istreambuf_iterator<char>::equal(a3, v7) )
          {
            v26 = (__int64)v88;
            do
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v26 + 24)
                             + 2LL * *(unsigned __int8 *)std::istreambuf_iterator<char>::operator*(a3)) & 0x48) == 0 )
              {
                break;
              }
              v25 = 1;
              std::istreambuf_iterator<char>::_Inc(a3);
            }
            while ( !std::istreambuf_iterator<char>::equal(a3, v7) );
            v9 = v89;
          }
          if ( v92[v85] != 32 )
          {
            goto LABEL_77;
          }
          v22 = (unsigned __int8)v84;
          if ( !v25 )
          {
            v22 = 1LL;
          }
          v84 = v22;
LABEL_78:
          v23 = v85;
        }
        break;
    }
    v85 = ++v23;
    if ( (_BYTE)v22 )
    {
      goto LABEL_205;
    }
  }
  v77 = v104;
  if ( v104 <= 1 )
  {
    goto LABEL_209;
  }
  v78 = v103;
  if ( v105 >= 0x10 )
  {
    v78 = (void **)v103[0];
  }
  while ( 1 )
  {
    v78 = (void **)((char *)v78 + 1);
    v79 = v103;
    if ( v105 >= 0x10 )
    {
      v79 = (void **)v103[0];
    }
    if ( v78 == (void **)((char *)v79 + v77) )
    {
      break;
    }
    if ( std::istreambuf_iterator<char>::equal(a3, v7)
      || *(_BYTE *)std::istreambuf_iterator<char>::operator*(a3) != *(_BYTE *)v78 )
    {
      v77 = v104;
      break;
    }
    std::istreambuf_iterator<char>::_Inc(a3);
    v77 = v104;
  }
  v80 = v103;
  if ( v105 >= 0x10 )
  {
    v80 = (void **)v103[0];
  }
  if ( v78 == (void **)((char *)v80 + v77) )
  {
LABEL_209:
    if ( v83 )
    {
      std::string::insert((char *)v9, 0LL, 1uLL, 45);
    }
  }
  else
  {
LABEL_205:
    if ( *(_QWORD *)(v9 + 24) < 0x10uLL )
    {
      v81 = (_BYTE *)v9;
    }
    else
    {
      v81 = *(_BYTE **)v9;
    }
    *(_QWORD *)(v9 + 16) = 0LL;
    *v81 = 0;
  }
  if ( v105 >= 0x10 )
  {
    operator delete((__int64)v103[0]);
  }
  return v9;
}
