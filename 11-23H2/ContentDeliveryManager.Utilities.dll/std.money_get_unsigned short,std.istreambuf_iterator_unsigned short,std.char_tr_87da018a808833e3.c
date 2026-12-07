/*
 * XREFs of ?_Getmfld@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@0_NAEAVios_base@2@PEAG@Z
 * Callers:
 *     ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAO@Z
 *     ?do_get@?$money_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0_NAEAVios_base@2@AEAHAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@G$00@std@@@std@@YAAEBV?$moneypunct@G$00@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$moneypunct@G$0A@@std@@@std@@YAAEBV?$moneypunct@G$0A@@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ?_Assign_rv@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX$$QEAV12@@Z
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?_Peek@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@AEBA_WXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        __int64 a6,
        __int16 *a7)
{
  __int64 v7; // r13
  __int64 v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rbx
  int v12; // r14d
  struct std::_Facet_base *v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  void **v17; // rbx
  int v18; // r14d
  const struct std::locale::facet *v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  unsigned __int64 v21; // rax
  char v22; // al
  char v23; // al
  int v24; // r15d
  struct std::_Facet_base *v25; // rbx
  __int16 v26; // r12
  void **v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rbx
  _BYTE *v30; // r14
  _BYTE *v31; // r13
  void **v32; // r15
  void **v33; // rax
  char v34; // al
  void **v35; // rcx
  void *v36; // r9
  unsigned __int64 v37; // r8
  char v38; // dl
  void **v39; // rax
  void **v40; // rax
  __int16 *v41; // rax
  __int16 i; // cx
  unsigned __int64 v43; // rax
  void **v44; // rax
  void **v45; // rax
  void **v46; // rax
  _BYTE *v47; // rsi
  unsigned __int16 v48; // bx
  int v49; // ebx
  __int16 *v50; // rax
  __int16 j; // cx
  unsigned __int64 v52; // rax
  bool v53; // zf
  __int16 *v54; // rax
  __int16 k; // cx
  unsigned __int64 v56; // rax
  __int64 v57; // rbx
  int v58; // r14d
  int v59; // r14d
  void **v60; // rbx
  char v61; // bl
  bool v62; // bl
  bool v63; // bl
  void **v64; // rax
  void **v65; // rax
  void **v66; // rax
  void **v67; // rbx
  void **v68; // rdx
  void **v69; // rcx
  __int64 v70; // rsi
  void **v71; // rbx
  char v72; // r14
  void **v73; // rcx
  void **v74; // rcx
  _BYTE *v75; // rax
  char v77; // [rsp+38h] [rbp-C1h]
  char v78; // [rsp+3Ch] [rbp-BDh]
  int v79; // [rsp+44h] [rbp-B5h]
  const struct std::locale::facet *v82; // [rsp+58h] [rbp-A1h] BYREF
  struct std::_Facet_base *v83; // [rsp+60h] [rbp-99h]
  void **v84; // [rsp+68h] [rbp-91h]
  __int64 v85; // [rsp+70h] [rbp-89h] BYREF
  __int16 *v86; // [rsp+78h] [rbp-81h]
  int v87; // [rsp+80h] [rbp-79h]
  int v88; // [rsp+84h] [rbp-75h]
  _BYTE *v89; // [rsp+88h] [rbp-71h]
  __int64 v90; // [rsp+90h] [rbp-69h]
  __int64 v91; // [rsp+98h] [rbp-61h]
  void *v92[2]; // [rsp+A0h] [rbp-59h] BYREF
  unsigned __int64 v93; // [rsp+B0h] [rbp-49h]
  unsigned __int64 v94; // [rsp+B8h] [rbp-41h]
  void *v95[2]; // [rsp+C0h] [rbp-39h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-29h]
  unsigned __int64 v97; // [rsp+D8h] [rbp-21h]
  void *v98[2]; // [rsp+E0h] [rbp-19h] BYREF
  unsigned __int64 v99; // [rsp+F0h] [rbp-9h]
  unsigned __int64 v100; // [rsp+F8h] [rbp-1h]

  v90 = -2LL;
  v7 = (__int64)a4;
  v9 = a2;
  v91 = a2;
  v86 = a7;
  v10 = *(__int64 **)(a6 + 64);
  if ( a5 )
  {
    v11 = *v10;
    v82 = (const struct std::locale::facet *)v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = 32;
    v13 = std::use_facet<std::moneypunct<unsigned short,1>>((__int64 *)&v82);
    v83 = v13;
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
    v82 = (const struct std::locale::facet *)v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v12 = 64;
    v13 = std::use_facet<std::moneypunct<unsigned short,0>>((__int64 *)&v82);
    v83 = v13;
    if ( v15 )
    {
      v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v16 )
      {
        (**v16)(v16, 1LL);
      }
    }
  }
  v78 = 0;
  v77 = 0;
  v100 = 7LL;
  v99 = 0LL;
  LOWORD(v98[0]) = 0;
  (*(void (__fastcall **)(struct std::_Facet_base *, __int64 *))(*(_QWORD *)v13 + 88LL))(v13, &v85);
  *(_QWORD *)(v9 + 24) = 15LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_BYTE *)v9 = 0;
  v17 = **(void ****)(a6 + 64);
  v82 = (const struct std::locale::facet *)v17;
  (*((void (__fastcall **)(void **))*v17 + 1))(v17);
  v18 = v12 | 0x81;
  v19 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v82);
  v82 = v19;
  if ( v17 )
  {
    v20 = (void (__fastcall ***)(_QWORD, __int64))(*((__int64 (__fastcall **)(void **))*v17 + 2))(v17);
    v17 = 0LL;
    if ( v20 )
    {
      (**v20)(v20, 1LL);
    }
    v19 = v82;
  }
  (*(void (__fastcall **)(const struct std::locale::facet *, const char *, char *, __int16 *))(*(_QWORD *)v19 + 88LL))(
    v19,
    "0123456789-",
    "",
    v86);
  v21 = (unsigned __int64)v17;
  v84 = v17;
  while ( v21 < 4 )
  {
    v22 = *((_BYTE *)&v85 + v21);
    switch ( v22 )
    {
      case ' ':
        goto LABEL_253;
      case '$':
        (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 48LL))(v13, v92);
        v18 |= 0x100u;
        if ( (*(_BYTE *)(a6 + 24) & 8) == 0 )
        {
          if ( *(_BYTE *)(a3 + 8) == (_BYTE)v17 )
          {
            std::istreambuf_iterator<wchar_t>::_Peek(a3);
          }
          if ( *(_BYTE *)(v7 + 8) == (_BYTE)v17 )
          {
            std::istreambuf_iterator<wchar_t>::_Peek(v7);
          }
          if ( *(void ***)a3 == v17 )
          {
            if ( *(void ***)v7 == v17 )
            {
              goto LABEL_204;
            }
          }
          else if ( *(void ***)v7 != v17 )
          {
            goto LABEL_204;
          }
          if ( *(_BYTE *)(a3 + 8) == (_BYTE)v17 )
          {
            std::istreambuf_iterator<wchar_t>::_Peek(a3);
          }
          v64 = v92;
          if ( v94 >= 8 )
          {
            v64 = (void **)v92[0];
          }
          if ( *(_WORD *)(a3 + 10) != *(_WORD *)v64 )
          {
            v65 = v92;
            if ( v94 >= 8 )
            {
              v65 = (void **)v92[0];
            }
LABEL_230:
            v93 = (unsigned __int64)v17;
            *(_WORD *)v65 = (_WORD)v17;
LABEL_231:
            v67 = v92;
            if ( v94 >= 8 )
            {
              v67 = (void **)v92[0];
            }
            while ( 1 )
            {
              if ( !*(_BYTE *)(a3 + 8) )
              {
                std::istreambuf_iterator<wchar_t>::_Peek(a3);
              }
              if ( !*(_BYTE *)(v7 + 8) )
              {
                std::istreambuf_iterator<wchar_t>::_Peek(v7);
              }
              if ( *(_QWORD *)a3 )
              {
                if ( *(_QWORD *)v7 )
                {
                  goto LABEL_239;
                }
              }
              else if ( !*(_QWORD *)v7 )
              {
                goto LABEL_239;
              }
              v69 = v92;
              if ( v94 >= 8 )
              {
                v69 = (void **)v92[0];
              }
              if ( v67 == (void **)((char *)v69 + 2 * v93) )
              {
                goto LABEL_239;
              }
              if ( !*(_BYTE *)(a3 + 8) )
              {
                std::istreambuf_iterator<wchar_t>::_Peek(a3);
              }
              if ( *(_WORD *)(a3 + 10) != *(_WORD *)v67 )
              {
LABEL_239:
                v68 = v92;
                if ( v94 >= 8 )
                {
                  v68 = (void **)v92[0];
                }
                v23 = v78;
                if ( v67 != (void **)((char *)v68 + 2 * v93) )
                {
                  v23 = 1;
                }
                v78 = v23;
                v9 = a2;
                if ( v94 >= 8 )
                {
                  operator delete((__int64)v92[0]);
                  goto LABEL_85;
                }
                goto LABEL_265;
              }
              v67 = (void **)((char *)v67 + 2);
              std::istreambuf_iterator<unsigned short>::_Inc(a3);
            }
          }
        }
LABEL_204:
        if ( v84 != (void **)3 || v99 > 1 )
        {
          goto LABEL_231;
        }
        if ( *(_BYTE *)(a3 + 8) == (_BYTE)v17 )
        {
          std::istreambuf_iterator<wchar_t>::_Peek(a3);
        }
        if ( *(_BYTE *)(v7 + 8) == (_BYTE)v17 )
        {
          std::istreambuf_iterator<wchar_t>::_Peek(v7);
        }
        if ( *(void ***)a3 == v17 )
        {
          if ( *(void ***)v7 != v17 )
          {
            goto LABEL_223;
          }
        }
        else if ( *(void ***)v7 == v17 )
        {
LABEL_223:
          if ( *(_BYTE *)(a3 + 8) == (_BYTE)v17 )
          {
            std::istreambuf_iterator<wchar_t>::_Peek(a3);
          }
          v66 = v92;
          if ( v94 >= 8 )
          {
            v66 = (void **)v92[0];
          }
          if ( *(_WORD *)(a3 + 10) == *(_WORD *)v66 )
          {
            goto LABEL_231;
          }
        }
        v65 = v92;
        if ( v94 >= 8 )
        {
          v65 = (void **)v92[0];
        }
        goto LABEL_230;
      case '+':
        if ( *(_BYTE *)(a3 + 8) == (_BYTE)v17 )
        {
          std::istreambuf_iterator<wchar_t>::_Peek(a3);
        }
        if ( *(_BYTE *)(v7 + 8) == (_BYTE)v17 )
        {
          std::istreambuf_iterator<wchar_t>::_Peek(v7);
        }
        if ( *(void ***)a3 == v17 )
        {
          if ( *(void ***)v7 != v17 )
          {
            goto LABEL_151;
          }
        }
        else if ( *(void ***)v7 == v17 )
        {
LABEL_151:
          (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v92);
          v58 = v18 | 0x202;
          if ( v93 > (unsigned __int64)v17 )
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v95);
            v58 |= 0x404u;
            v17 = v95;
            if ( v97 >= 8 )
            {
              v17 = (void **)v95[0];
            }
            if ( !*(_BYTE *)(a3 + 8) )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(a3);
            }
            LOBYTE(v17) = *(_WORD *)v17 == *(_WORD *)(a3 + 10);
          }
          if ( (v58 & 4) != 0 )
          {
            v58 &= ~4u;
            if ( v97 >= 8 )
            {
              operator delete((__int64)v95[0]);
            }
            v97 = 7LL;
            v96 = 0LL;
            LOWORD(v95[0]) = 0;
          }
          if ( (v58 & 2) != 0 )
          {
            v58 &= ~2u;
            if ( v94 >= 8 )
            {
              operator delete((__int64)v92[0]);
            }
          }
          if ( (_BYTE)v17 )
          {
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v95);
            v18 = v58 | 0x800;
            if ( v100 >= 8 )
            {
              operator delete((__int64)v98[0]);
            }
            v100 = 7LL;
            v17 = 0LL;
            v99 = 0LL;
            LOWORD(v98[0]) = 0;
            std::wstring::_Assign_rv(v98, v95);
            if ( v97 >= 8 )
            {
              operator delete((__int64)v95[0]);
            }
          }
          else
          {
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v92);
            v59 = v58 | 0x1008;
            if ( !v93 )
            {
              goto LABEL_176;
            }
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v95);
            v59 |= 0x2010u;
            v60 = v95;
            if ( v97 >= 8 )
            {
              v60 = (void **)v95[0];
            }
            if ( !*(_BYTE *)(a3 + 8) )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(a3);
            }
            if ( *(_WORD *)v60 == *(_WORD *)(a3 + 10) )
            {
              v61 = 1;
            }
            else
            {
LABEL_176:
              v61 = 0;
            }
            if ( (v59 & 0x10) != 0 )
            {
              v59 &= ~0x10u;
              if ( v97 >= 8 )
              {
                operator delete((__int64)v95[0]);
              }
              v97 = 7LL;
              v96 = 0LL;
              LOWORD(v95[0]) = 0;
            }
            if ( (v59 & 8) != 0 )
            {
              v59 &= ~8u;
              if ( v94 >= 8 )
              {
                operator delete((__int64)v92[0]);
              }
            }
            if ( !v61 )
            {
              (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 56LL))(v13, v95);
              v18 = v59 | 0x8000;
              v62 = v96 == 0;
              if ( v97 >= 8 )
              {
                operator delete((__int64)v95[0]);
              }
              if ( v62 )
              {
                goto LABEL_85;
              }
              (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v95);
              v18 |= 0x10000u;
              v63 = v96 == 0;
              if ( v97 >= 8 )
              {
                operator delete((__int64)v95[0]);
              }
              v23 = v78;
              if ( v63 )
              {
                v77 = 1;
              }
              goto LABEL_265;
            }
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
            (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v13 + 64LL))(v13, v95);
            v18 = v59 | 0x4000;
            if ( v100 >= 8 )
            {
              operator delete((__int64)v98[0]);
            }
            v100 = 7LL;
            v17 = 0LL;
            v99 = 0LL;
            LOWORD(v98[0]) = 0;
            std::wstring::_Assign_rv(v98, v95);
            if ( v97 >= 8 )
            {
              operator delete((__int64)v95[0]);
            }
            v77 = 1;
          }
        }
LABEL_20:
        v23 = v78;
        goto LABEL_266;
    }
    if ( v22 != 118 )
    {
      if ( v22 == 120 )
      {
LABEL_253:
        if ( v84 != (void **)3 )
        {
          v70 = (__int64)v82;
          while ( 1 )
          {
            if ( !*(_BYTE *)(a3 + 8) )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(a3);
            }
            if ( !*(_BYTE *)(v7 + 8) )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(v7);
            }
            if ( *(_QWORD *)a3 )
            {
              if ( *(_QWORD *)v7 )
              {
                break;
              }
            }
            else if ( !*(_QWORD *)v7 )
            {
              break;
            }
            if ( !*(_BYTE *)(a3 + 8) )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(a3);
            }
            if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v70 + 32LL))(
                    v70,
                    72LL,
                    *(unsigned __int16 *)(a3 + 10)) )
            {
              break;
            }
            LOBYTE(v17) = 1;
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
          }
          v9 = a2;
          v13 = v83;
          if ( *((_BYTE *)&v85 + (_QWORD)v84) != 32 )
          {
            goto LABEL_85;
          }
          v23 = v78;
          if ( !(_BYTE)v17 )
          {
            v23 = 1;
          }
          v78 = v23;
          goto LABEL_265;
        }
      }
      goto LABEL_20;
    }
    v79 = (int)v17;
    v24 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v13 + 72LL))(v13);
    v88 = v24;
    v25 = v83;
    (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v83 + 40LL))(v83, v95);
    v18 |= 0x20000u;
    v87 = v18;
    if ( v96 )
    {
      v26 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v25 + 32LL))(v25);
      if ( v26 )
      {
        v27 = v95;
        if ( v97 >= 0x10 )
        {
          v27 = (void **)v95[0];
        }
        if ( *(_BYTE *)v27 < 0x7Fu )
        {
          v28 = 15LL;
          v94 = 15LL;
          LOWORD(v92[0]) = 0;
          v93 = 1LL;
          v29 = 0LL;
          v30 = (_BYTE *)(v7 + 8);
          v89 = (_BYTE *)(v7 + 8);
          v31 = (_BYTE *)(a3 + 8);
          v32 = (void **)v92[0];
          while ( 1 )
          {
            if ( !*v31 )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(a3);
            }
            if ( !*v30 )
            {
              std::istreambuf_iterator<wchar_t>::_Peek((__int64)a4);
            }
            if ( *(_QWORD *)a3 )
            {
              if ( *a4 )
              {
                goto LABEL_33;
              }
            }
            else if ( !*a4 )
            {
              goto LABEL_33;
            }
            if ( !*v31 )
            {
              std::istreambuf_iterator<wchar_t>::_Peek(a3);
            }
            v41 = v86;
            for ( i = *v86; i && i != *(_WORD *)(a3 + 10); i = *v41 )
            {
              ++v41;
            }
            v43 = v41 - v86;
            if ( v43 >= 0xA )
            {
              break;
            }
            std::string::append(
              a2,
              1uLL,
              `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v43]);
            v44 = v92;
            if ( v28 >= 0x10 )
            {
              v44 = v32;
            }
            if ( *((_BYTE *)v44 + v29) != 127 )
            {
              v45 = v92;
              if ( v28 >= 0x10 )
              {
                v45 = v32;
              }
              ++*((_BYTE *)v45 + v29);
LABEL_75:
              v32 = (void **)v92[0];
              v28 = v94;
            }
            std::istreambuf_iterator<unsigned short>::_Inc(a3);
          }
          v46 = v92;
          if ( v28 >= 0x10 )
          {
            v46 = v32;
          }
          if ( !*((_BYTE *)v46 + v29) )
          {
            goto LABEL_33;
          }
          if ( !*v31 )
          {
            std::istreambuf_iterator<wchar_t>::_Peek(a3);
          }
          if ( *(_WORD *)(a3 + 10) != v26 )
          {
LABEL_33:
            v18 = v87;
            if ( !v29 )
            {
              goto LABEL_38;
            }
            v33 = v92;
            if ( v28 >= 0x10 )
            {
              v33 = v32;
            }
            if ( *((char *)v33 + v29) <= 0 )
            {
              v34 = 1;
              v78 = 1;
            }
            else
            {
              ++v29;
LABEL_38:
              v34 = v78;
            }
            v35 = v95;
            v36 = v95[0];
            v37 = v97;
            if ( v97 >= 0x10 )
            {
              v35 = (void **)v95[0];
            }
            if ( v34 )
            {
              goto LABEL_79;
            }
            while ( v29 )
            {
              v38 = *(_BYTE *)v35;
              if ( *(_BYTE *)v35 == 127 )
              {
                break;
              }
              if ( --v29 )
              {
                v39 = v92;
                if ( v28 >= 0x10 )
                {
                  v39 = v32;
                }
                if ( v38 != *((_BYTE *)v39 + v29) )
                {
                  goto LABEL_78;
                }
              }
              if ( !v29 )
              {
                v40 = v92;
                if ( v28 >= 0x10 )
                {
                  v40 = v32;
                }
                if ( v38 < *(char *)v40 )
                {
LABEL_78:
                  v78 = 1;
LABEL_79:
                  if ( v28 >= 0x10 )
                  {
                    operator delete((__int64)v32);
                    v37 = v97;
                    v36 = v95[0];
                  }
                  if ( v37 >= 0x10 )
                  {
                    operator delete((__int64)v36);
                  }
                  v9 = a2;
                  goto LABEL_84;
                }
              }
              if ( *((char *)v35 + 1) > 0 )
              {
                v35 = (void **)((char *)v35 + 1);
              }
            }
            if ( v28 >= 0x10 )
            {
              operator delete((__int64)v32);
            }
            v47 = v89;
            v24 = v88;
            goto LABEL_89;
          }
          std::string::append((__int64)v92, 1uLL, 0);
          ++v29;
          goto LABEL_75;
        }
      }
    }
    v47 = (_BYTE *)(v7 + 8);
    v31 = (_BYTE *)(a3 + 8);
    while ( 1 )
    {
      if ( !*v31 )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(a3);
      }
      if ( !*v47 )
      {
        std::istreambuf_iterator<wchar_t>::_Peek((__int64)a4);
      }
      if ( *(_QWORD *)a3 )
      {
        if ( *a4 )
        {
          break;
        }
      }
      else if ( !*a4 )
      {
        break;
      }
      if ( !*v31 )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(a3);
      }
      v50 = v86;
      for ( j = *v86; j && j != *(_WORD *)(a3 + 10); j = *v50 )
      {
        ++v50;
      }
      v52 = v50 - v86;
      if ( v52 >= 0xA )
      {
        break;
      }
      std::string::append(
        a2,
        1uLL,
        `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v52]);
      std::istreambuf_iterator<unsigned short>::_Inc(a3);
    }
LABEL_89:
    v48 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v83 + 24LL))(v83);
    if ( !*v31 )
    {
      std::istreambuf_iterator<wchar_t>::_Peek(a3);
    }
    if ( !*v47 )
    {
      std::istreambuf_iterator<wchar_t>::_Peek((__int64)a4);
    }
    if ( *(_QWORD *)a3 )
    {
      if ( *a4 )
      {
        goto LABEL_95;
      }
    }
    else if ( !*a4 )
    {
      goto LABEL_95;
    }
    if ( !v48 )
    {
LABEL_95:
      v49 = v79;
      goto LABEL_96;
    }
    if ( !*v31 )
    {
      std::istreambuf_iterator<wchar_t>::_Peek(a3);
    }
    v53 = *(_WORD *)(a3 + 10) == v48;
    v49 = v79;
    if ( !v53 )
    {
      goto LABEL_96;
    }
    while ( 1 )
    {
      std::istreambuf_iterator<unsigned short>::_Inc(a3);
      if ( !*v31 )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(a3);
      }
      if ( !*v47 )
      {
        std::istreambuf_iterator<wchar_t>::_Peek((__int64)a4);
      }
      if ( *(_QWORD *)a3 )
      {
        break;
      }
      if ( !*a4 )
      {
        goto LABEL_126;
      }
LABEL_129:
      if ( v49 >= v24 )
      {
        goto LABEL_96;
      }
      if ( !*v31 )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(a3);
      }
      v54 = v86;
      for ( k = *v86; k && k != *(_WORD *)(a3 + 10); k = *v54 )
      {
        ++v54;
      }
      v56 = v54 - v86;
      if ( v56 >= 0xA )
      {
        goto LABEL_127;
      }
      std::string::append(
        a2,
        1uLL,
        `std::money_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getmfld'::`2'::_Src[v56]);
      ++v49;
    }
    if ( !*a4 )
    {
      goto LABEL_129;
    }
LABEL_126:
    if ( v49 >= v24 )
    {
      goto LABEL_96;
    }
LABEL_127:
    v78 = 1;
LABEL_96:
    v9 = a2;
    if ( *(_QWORD *)(a2 + 16) )
    {
      if ( v49 < v24 )
      {
        v57 = (unsigned int)(v24 - v49);
        do
        {
          std::string::append(a2, 1uLL, 48);
          --v57;
        }
        while ( v57 );
      }
    }
    else
    {
      v78 = 1;
    }
    if ( v97 >= 0x10 )
    {
      operator delete((__int64)v95[0]);
    }
LABEL_84:
    v7 = (__int64)a4;
    v13 = v83;
LABEL_85:
    v23 = v78;
LABEL_265:
    v17 = 0LL;
LABEL_266:
    v84 = (void **)((char *)v84 + 1);
    v53 = v23 == 0;
    v21 = (unsigned __int64)v84;
    if ( !v53 )
    {
LABEL_290:
      if ( *(_QWORD *)(v9 + 24) < 0x10uLL )
      {
        v75 = (_BYTE *)v9;
      }
      else
      {
        v75 = *(_BYTE **)v9;
      }
      *(_QWORD *)(v9 + 16) = v17;
      *v75 = (_BYTE)v17;
      goto LABEL_301;
    }
  }
  if ( v99 > 1 )
  {
    v71 = v98;
    if ( v100 >= 8 )
    {
      v71 = (void **)v98[0];
    }
    v72 = v77;
    while ( 1 )
    {
      v77 = v72;
      v71 = (void **)((char *)v71 + 2);
      v73 = v98;
      if ( v100 >= 8 )
      {
        v73 = (void **)v98[0];
      }
      if ( v71 == (void **)((char *)v73 + 2 * v99) )
      {
        break;
      }
      if ( !*(_BYTE *)(a3 + 8) )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(a3);
      }
      if ( !*(_BYTE *)(v7 + 8) )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(v7);
      }
      if ( *(_QWORD *)a3 )
      {
        if ( *(_QWORD *)v7 )
        {
          break;
        }
      }
      else if ( !*(_QWORD *)v7 )
      {
        break;
      }
      if ( !*(_BYTE *)(a3 + 8) )
      {
        std::istreambuf_iterator<wchar_t>::_Peek(a3);
      }
      v77 = v72;
      if ( *(_WORD *)(a3 + 10) != *(_WORD *)v71 )
      {
        break;
      }
      std::istreambuf_iterator<unsigned short>::_Inc(a3);
    }
    v74 = v98;
    if ( v100 >= 8 )
    {
      v74 = (void **)v98[0];
    }
    v9 = a2;
    if ( v71 != (void **)((char *)v74 + 2 * v99) )
    {
      v17 = 0LL;
      goto LABEL_290;
    }
  }
  if ( v77 )
  {
    std::string::insert((char *)v9, 0LL, 1uLL, 45);
  }
LABEL_301:
  if ( v100 >= 8 )
  {
    operator delete((__int64)v98[0]);
  }
  return v9;
}
