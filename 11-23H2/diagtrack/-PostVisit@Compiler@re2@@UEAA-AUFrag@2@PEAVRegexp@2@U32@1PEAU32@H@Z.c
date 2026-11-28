/*
 * XREFs of ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802CA260
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1802C894C (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Alt@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1802C90F4 (-Alt@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1802C9234 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Capture@Compiler@re2@@QEAA?AUFrag@2@U32@H@Z @ 0x1802C93C4 (-Capture@Compiler@re2@@QEAA-AUFrag@2@U32@H@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1802C94B4 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x1802C9888 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1802C9FC8 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x1802CA0EC (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1802CA168 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CA8E0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1802CAAC0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802CB270 (-clear@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Compiler::PostVisit(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  __int64 v15; // xmm1_8
  int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rax
  int v20; // eax
  int v21; // r12d
  int v22; // r14d
  __int64 v23; // xmm0_8
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // r14
  __int64 v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  int v32; // r9d
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned int v40; // edx
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // edx
  LogMessage *v44; // rax
  __int64 v45; // rax
  __int64 v47; // xmm0_8
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // ecx
  char *v51; // r14
  LogMessage *v52; // rax
  char v53; // r15
  int *v54; // rsi
  __int64 i; // rcx
  bool v56; // r9
  int v57; // ecx
  int v58; // eax
  int v59; // r8d
  int v60; // r8d
  _BYTE v61[12]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+48h] [rbp-B8h]
  __int64 v64; // [rsp+50h] [rbp-B0h] BYREF
  int v65; // [rsp+58h] [rbp-A8h]
  _BYTE v66[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v67[240]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v68; // [rsp+190h] [rbp+90h]

  if ( *(_BYTE *)(a1 + 64) )
    goto LABEL_53;
  v10 = *a3;
  if ( v10 <= 0xC )
  {
    if ( v10 != 12 )
    {
      if ( v10 <= 6 )
      {
        if ( v10 == 6 )
        {
          v15 = *(_QWORD *)a6;
          v16 = *(_DWORD *)(a6 + 8);
          if ( a7 > 1LL )
          {
            v26 = a6 + 12;
            v27 = a7 - 1LL;
            do
            {
              v62 = *(_QWORD *)v26;
              v63 = *(_DWORD *)(v26 + 8);
              v64 = v15;
              v65 = v16;
              v28 = re2::Compiler::Alt((re2::Compiler *)a1, (__int64)v66, &v64, &v62);
              v15 = *(_QWORD *)v28;
              v16 = *(_DWORD *)(v28 + 8);
              v26 += 12LL;
              --v27;
            }
            while ( v27 );
          }
          goto LABEL_14;
        }
        v11 = v10 - 1;
        if ( !v11 )
          goto LABEL_53;
        v12 = v11 - 1;
        if ( !v12 )
          goto LABEL_24;
        v13 = v12 - 1;
        if ( !v13 )
        {
          re2::Compiler::Literal((re2::Compiler *)a1, (_DWORD *)a2, (const int *)*((unsigned int *)a3 + 6), a3[2] & 1);
          return a2;
        }
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            v15 = *(_QWORD *)a6;
            v16 = *(_DWORD *)(a6 + 8);
            if ( a7 > 1LL )
            {
              v17 = a6 + 12;
              v18 = a7 - 1LL;
              do
              {
                *(_QWORD *)v61 = *(_QWORD *)v17;
                *(_DWORD *)&v61[8] = *(_DWORD *)(v17 + 8);
                v64 = v15;
                v65 = v16;
                v19 = re2::Compiler::Cat(a1, (__int64)&v62, &v64, (__int64)v61);
                v15 = *(_QWORD *)v19;
                v16 = *(_DWORD *)(v19 + 8);
                v17 += 12LL;
                --v18;
              }
              while ( v18 );
            }
LABEL_14:
            *(_QWORD *)a2 = v15;
            *(_DWORD *)(a2 + 8) = v16;
            return a2;
          }
          goto LABEL_51;
        }
        v20 = *((_DWORD *)a3 + 6);
        if ( !v20 )
        {
LABEL_24:
          re2::Compiler::Nop((re2::Compiler *)a1, a2);
          return a2;
        }
        *(_QWORD *)v61 = 0LL;
        v21 = 0;
        v22 = *(_DWORD *)&v61[8];
        v23 = 0LL;
        if ( v20 > 0 )
        {
          v24 = 0LL;
          v68 = 0LL;
          do
          {
            re2::Compiler::Literal(
              (re2::Compiler *)a1,
              v61,
              (const int *)*(unsigned int *)(*((_QWORD *)a3 + 4) + 4 * v24),
              a3[2] & 1);
            v23 = *(_QWORD *)v61;
            if ( v24 )
            {
              v64 = *(_QWORD *)v61;
              v65 = *(_DWORD *)&v61[8];
              v62 = v68;
              v63 = v22;
              v25 = re2::Compiler::Cat(a1, (__int64)v66, &v62, (__int64)&v64);
              v23 = *(_QWORD *)v25;
              v22 = *(_DWORD *)(v25 + 8);
            }
            else
            {
              v22 = *(_DWORD *)&v61[8];
            }
            v68 = v23;
            ++v21;
            ++v24;
          }
          while ( v21 < *((_DWORD *)a3 + 6) );
        }
        *(_QWORD *)a2 = v23;
        *(_DWORD *)(a2 + 8) = v22;
        return a2;
      }
      v29 = v10 - 7;
      if ( !v29 )
      {
        v62 = *(_QWORD *)a6;
        v63 = *(_DWORD *)(a6 + 8);
        LOBYTE(a4) = (a3[2] & 0x40) != 0;
        re2::Compiler::Star(a1, a2, &v62, a4);
        return a2;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        v64 = *(_QWORD *)a6;
        v34 = *(_DWORD *)(a6 + 8);
        v62 = v64;
        v63 = v34;
        LOBYTE(a4) = (a3[2] & 0x40) != 0;
        re2::Compiler::Star(a1, v61, &v62, a4);
        *(_DWORD *)a2 = v64;
        v35 = *(_QWORD *)&v61[4];
LABEL_54:
        *(_QWORD *)(a2 + 4) = v35;
        return a2;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        v62 = *(_QWORD *)a6;
        v63 = *(_DWORD *)(a6 + 8);
        LOBYTE(a4) = (a3[2] & 0x40) != 0;
        re2::Compiler::Quest(a1, a2, &v62, a4);
        return a2;
      }
      if ( v31 != 2 )
        goto LABEL_51;
      v32 = *((_DWORD *)a3 + 6);
      if ( v32 >= 0 )
      {
        v62 = *(_QWORD *)a6;
        v63 = *(_DWORD *)(a6 + 8);
        re2::Compiler::Capture((re2::Compiler *)a1, a2, (__int64)&v62, v32);
        return a2;
      }
      *(_QWORD *)a2 = *(_QWORD *)a6;
      v33 = *(_DWORD *)(a6 + 8);
LABEL_35:
      *(_DWORD *)(a2 + 8) = v33;
      return a2;
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(a1 + 112);
    *(_DWORD *)(a1 + 176) = 0;
    *(_QWORD *)(a1 + 180) = _pfnDefaultDliFailureHook2;
    re2::Compiler::AddRuneRange((re2::Compiler *)a1, 0, 1114111, 0);
LABEL_41:
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 176);
    v33 = *(_DWORD *)(a1 + 184);
    goto LABEL_35;
  }
  v36 = v10 - 13;
  if ( !v36 )
  {
    re2::Compiler::ByteRange((re2::Compiler *)a1, a2, 0, 255, 0);
    return a2;
  }
  v37 = v36 - 1;
  if ( !v37 )
  {
    v60 = (*(_BYTE *)(a1 + 72) != 0) + 1;
    goto LABEL_78;
  }
  v38 = v37 - 1;
  if ( !v38 )
  {
    v60 = 2 - (*(_BYTE *)(a1 + 72) != 0);
    goto LABEL_78;
  }
  v39 = v38 - 1;
  if ( !v39 )
  {
    v60 = 16;
    goto LABEL_78;
  }
  v40 = v39 - 1;
  if ( !v40 )
  {
    v60 = 32;
    goto LABEL_78;
  }
  v41 = v40 - 1;
  if ( !v41 )
  {
    v60 = *(_BYTE *)(a1 + 72) != 0 ? 8 : 4;
    goto LABEL_78;
  }
  v42 = v41 - 1;
  if ( !v42 )
  {
    v60 = *(_BYTE *)(a1 + 72) != 0 ? 4 : 8;
LABEL_78:
    re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, v60);
    return a2;
  }
  v43 = v42 - 1;
  if ( !v43 )
  {
    v51 = (char *)*((_QWORD *)a3 + 3);
    if ( !*((_DWORD *)v51 + 1) )
    {
      v52 = LogMessage::LogMessage((LogMessage *)v67, "OSS\\re2\\2020-11-01\\src\\re2\\compile.cc", 0x383u);
      std::operator<<<std::char_traits<char>>((__int64)v52 + 8, (__int64)"No ranges in char class");
      goto LABEL_52;
    }
    v53 = *v51;
    std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(a1 + 112);
    *(_DWORD *)(a1 + 176) = 0;
    *(_QWORD *)(a1 + 180) = _pfnDefaultDliFailureHook2;
    v54 = (int *)*((_QWORD *)v51 + 1);
    for ( i = (__int64)&v54[2 * *((int *)v51 + 4)]; v54 != (int *)i; i = *((_QWORD *)v51 + 1) + 8LL * *((int *)v51 + 4) )
    {
      if ( !v53 || *v54 < 65 || v54[1] > 90 )
      {
        v56 = v53;
        if ( *v54 <= 65 && (v57 = v54[1], v57 >= 122)
          || (v58 = v54[1], v57 = v58, v58 < 65)
          || *v54 > 122
          || (v59 = v54[1], *v54 > 90) && v58 < 97 )
        {
          v56 = 0;
          v59 = v57;
        }
        re2::Compiler::AddRuneRange((re2::Compiler *)a1, *v54, v59, v56);
      }
      v54 += 2;
    }
    goto LABEL_41;
  }
  if ( v43 != 1 )
  {
LABEL_51:
    v44 = LogMessage::LogMessage((LogMessage *)v67, "OSS\\re2\\2020-11-01\\src\\re2\\compile.cc", 0x3BDu);
    v45 = std::operator<<<std::char_traits<char>>((__int64)v44 + 8, (__int64)"Missing case in Compiler: ");
    std::ostream::operator<<(v45, *a3);
LABEL_52:
    LogMessage::~LogMessage((LogMessage *)v67);
    *(_BYTE *)(a1 + 64) = 1;
LABEL_53:
    *(_DWORD *)a2 = 0;
    v35 = _pfnDefaultDliFailureHook2;
    goto LABEL_54;
  }
  re2::Compiler::Match((re2::Compiler *)a1, (__int64)v61, *((_DWORD *)a3 + 6));
  v47 = *(_QWORD *)v61;
  if ( *(_DWORD *)(a1 + 188) == 2 )
  {
    v62 = *(_QWORD *)v61;
    v63 = *(_DWORD *)&v61[8];
    v48 = re2::Compiler::EmptyWidth((re2::Compiler *)a1, (__int64)v66, 8);
    v64 = *(_QWORD *)v48;
    v65 = *(_DWORD *)(v48 + 8);
    v49 = re2::Compiler::Cat(a1, (__int64)v61, &v64, (__int64)&v62);
    v47 = *(_QWORD *)v49;
    v50 = *(_DWORD *)(v49 + 8);
  }
  else
  {
    v50 = *(_DWORD *)&v61[8];
  }
  *(_QWORD *)a2 = v47;
  *(_DWORD *)(a2 + 8) = v50;
  return a2;
}
