/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_V@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  int v2; // ecx
  int v3; // eax
  int v4; // eax
  unsigned __int64 v5; // rcx
  bool v6; // cf
  unsigned __int16 v7; // cx
  int v8; // eax
  unsigned int v9; // eax
  int v10; // edx
  unsigned __int16 *v11; // rdi
  unsigned __int16 v12; // cx
  unsigned int v13; // eax
  _WORD *v14; // rsi
  unsigned __int16 v15; // cx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  void *v19; // rax
  void *v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // ebp
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  _WORD *v26; // r14
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  int v32; // ecx
  int v33; // ecx
  __int64 v35; // rax
  void *v36; // rax
  void *v37; // rcx
  unsigned int v38; // ebp
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  unsigned int v44; // ecx
  __int64 v45; // rdx
  int v46; // ecx
  unsigned __int16 *v47; // r15
  int v48; // ecx
  unsigned int v49; // edi
  int v50; // eax
  unsigned int v51; // r12d
  unsigned int v52; // edi
  int v53; // eax
  unsigned int v54; // edi
  int v55; // eax
  unsigned int v56; // r12d
  __int64 v57; // rdx
  __int64 v58; // rdx
  unsigned int v59; // r15d
  int v60; // eax
  unsigned int v61; // r15d
  int v62; // eax
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // r9
  __int64 v68; // rdx
  wil::details::in1diag3 *v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rdx
  unsigned int v74; // r14d
  int v75; // eax
  unsigned int v76; // esi
  int v77; // eax
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // r9
  __int64 v81; // rdx
  __int64 v82; // r9
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_DWORD *)this + 8) < 4u )
  {
    v56 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v57 = 1457LL;
    goto LABEL_117;
  }
  v2 = **((_DWORD **)this + 2);
  *((_DWORD *)this + 8) -= 4;
  v3 = *((_DWORD *)this + 8);
  *((_QWORD *)this + 2) += 4LL;
  *((_DWORD *)this + 9) = v2;
  v4 = v3 & 3;
  if ( !v4 )
  {
    goto LABEL_3;
  }
  v54 = 4 - v4;
  v55 = CGameEntry::VerifyAvailable(this, 4 - v4);
  v56 = v55;
  if ( v55 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1427LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v55);
    v57 = 1461LL;
LABEL_117:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v57,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v56);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1334LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v56);
    return v56;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  *((_QWORD *)this + 2) += v54;
LABEL_3:
  v5 = *((unsigned int *)this + 9);
  if ( v5 > (unsigned __int64)*((unsigned int *)this + 8) + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1338LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  if ( (unsigned int)v5 < 4 )
  {
    *((_DWORD *)this + 8) = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1342LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  *((_DWORD *)this + 8) = v5 - 4;
  if ( (unsigned int)(v5 - 4) < 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v87 = 1446LL;
    goto LABEL_113;
  }
  v6 = *((_DWORD *)this + 8) < 2u;
  v7 = **((_WORD **)this + 2);
  *((_WORD *)this + 24) = v7;
  if ( v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1417LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v87 = 1450LL;
LABEL_113:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v87,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1346LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  *((_QWORD *)this + 2) += 2LL;
  *((_DWORD *)this + 8) -= 2;
  if ( (unsigned int)v7 > *((_DWORD *)this + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1348LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  *((_QWORD *)this + 5) = *((_QWORD *)this + 2);
  if ( (unsigned int)v7 > *((_DWORD *)this + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v58 = 1417LL;
    goto LABEL_109;
  }
  v8 = *((_DWORD *)this + 8);
  *((_QWORD *)this + 2) += v7;
  v9 = v8 - v7;
  *((_DWORD *)this + 8) = v9;
  v10 = v9 & 3;
  if ( (v9 & 3) == 0 )
  {
    goto LABEL_10;
  }
  if ( 4 - v10 > v9 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v58 = 1427LL;
LABEL_109:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v58,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1352LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  *((_QWORD *)this + 2) += (unsigned int)(4 - v10);
LABEL_10:
  if ( *((_DWORD *)this + 8) < 2u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1446LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1354LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  v11 = (unsigned __int16 *)((char *)this + 50);
  v12 = **((_WORD **)this + 2);
  *((_DWORD *)this + 8) -= 2;
  *((_QWORD *)this + 2) += 2LL;
  *((_WORD *)this + 25) = v12;
  v13 = *((_DWORD *)this + 8);
  if ( 12 * (unsigned int)v12 > v13 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1356LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( v13 < 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v86 = 1446LL;
    goto LABEL_105;
  }
  v6 = *((_DWORD *)this + 8) < 2u;
  v14 = (_WORD *)((char *)this + 52);
  v15 = **((_WORD **)this + 2);
  *((_WORD *)this + 26) = v15;
  if ( v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1417LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v86 = 1450LL;
LABEL_105:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v86,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1358LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  *((_QWORD *)this + 2) += 2LL;
  *((_DWORD *)this + 8) -= 2;
  if ( 4 * (unsigned int)v15 > *((_DWORD *)this + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1360LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v16 = *v11;
    if ( (_WORD)v16 )
    {
      v35 = 16 * v16;
      if ( !is_mul_ok(*v11, 0x10uLL) )
      {
        v35 = -1LL;
      }
      v36 = operator new[](v35, (const struct std::nothrow_t *)&std::nothrow);
      v37 = (void *)*((_QWORD *)this + 7);
      *((_QWORD *)this + 7) = v36;
      if ( v37 )
      {
        operator delete[](v37);
      }
      if ( !*((_QWORD *)this + 7) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1366LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8007000ELL);
        return 2147942414LL;
      }
      v38 = 0;
      if ( *v11 )
      {
        while ( *((_DWORD *)this + 8) >= 4u )
        {
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v38) = **((_DWORD **)this + 2);
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v51 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1439LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v63 = 2147483659LL;
            v64 = 1417LL;
LABEL_80:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v64,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v63);
            v73 = 1461LL;
LABEL_82:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v73,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v51);
            v69 = retaddr;
            v70 = v51;
            v71 = 1370LL;
            goto LABEL_73;
          }
          *((_DWORD *)this + 8) -= 4;
          v39 = *((_DWORD *)this + 8);
          *((_QWORD *)this + 2) += 4LL;
          v40 = v39 & 3;
          if ( v40 )
          {
            v59 = 4 - v40;
            v60 = CGameEntry::VerifyAvailable(this, 4 - v40);
            v51 = v60;
            if ( v60 < 0 )
            {
              v63 = (unsigned int)v60;
              v64 = 1427LL;
              goto LABEL_80;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v59;
          }
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v51 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1439LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v72 = 1457LL;
            goto LABEL_78;
          }
          *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v38 + 4) = **((_DWORD **)this + 2);
          if ( *((_DWORD *)this + 8) < 4u )
          {
            v51 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1439LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v65 = 2147483659LL;
            v66 = 1417LL;
LABEL_76:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v66,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v65);
            v72 = 1461LL;
LABEL_78:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v72,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v51);
            v69 = retaddr;
            v70 = v51;
            v71 = 1372LL;
            goto LABEL_73;
          }
          *((_DWORD *)this + 8) -= 4;
          v41 = *((_DWORD *)this + 8);
          *((_QWORD *)this + 2) += 4LL;
          v42 = v41 & 3;
          if ( v42 )
          {
            v61 = 4 - v42;
            v62 = CGameEntry::VerifyAvailable(this, 4 - v42);
            v51 = v62;
            if ( v62 < 0 )
            {
              v65 = (unsigned int)v62;
              v66 = 1427LL;
              goto LABEL_76;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v61;
          }
          v43 = *((_QWORD *)this + 7);
          if ( *(_DWORD *)(v43 + 16LL * v38 + 4) > *((_DWORD *)this + 8) )
          {
            v51 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1439LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v69 = retaddr;
            v70 = 2147483659LL;
            v71 = 1374LL;
            goto LABEL_73;
          }
          *(_QWORD *)(v43 + 16LL * v38 + 8) = *((_QWORD *)this + 2);
          v44 = *((_DWORD *)this + 8);
          v45 = *(unsigned int *)(*((_QWORD *)this + 7) + 16LL * v38 + 4);
          if ( (unsigned int)v45 > v44 )
          {
            v51 = -2147483637;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1439LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            v67 = 2147483659LL;
            v68 = 1417LL;
            goto LABEL_72;
          }
          *((_QWORD *)this + 2) += v45;
          v46 = v44 - v45;
          *((_DWORD *)this + 8) = v46;
          v47 = v11;
          v48 = v46 & 3;
          if ( v48 )
          {
            v49 = 4 - v48;
            v50 = CGameEntry::VerifyAvailable(this, 4 - v48);
            v51 = v50;
            if ( v50 < 0 )
            {
              v67 = (unsigned int)v50;
              v68 = 1427LL;
LABEL_72:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v68,
                (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)v67);
              v69 = retaddr;
              v70 = v51;
              v71 = 1378LL;
              goto LABEL_73;
            }
            *((_DWORD *)this + 8) &= 0xFFFFFFFC;
            *((_QWORD *)this + 2) += v49;
          }
          ++v38;
          v11 = v47;
          if ( v38 >= *v47 )
          {
            goto LABEL_16;
          }
        }
        v51 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1439LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v73 = 1457LL;
        goto LABEL_82;
      }
    }
LABEL_16:
    v17 = (unsigned __int16)*v14;
    if ( !(_WORD)v17 )
    {
      return 0LL;
    }
    v18 = 16 * v17;
    if ( !is_mul_ok(v17, 0x10uLL) )
    {
      v18 = -1LL;
    }
    v19 = operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
    v20 = (void *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v19;
    if ( v20 )
    {
      operator delete[](v20);
    }
    v21 = *((_QWORD *)this + 8);
    if ( !v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1386LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v22 = 0;
    if ( !*v14 )
    {
      return 0LL;
    }
    while ( 1 )
    {
      v23 = 2LL * v22;
      *(_DWORD *)(v21 + 8 * v23 + 4) = 0;
      *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v23 + 8) = 0LL;
      if ( *((_DWORD *)this + 8) < 4u )
      {
        v51 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1439LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        v85 = 1457LL;
        goto LABEL_101;
      }
      *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v22) = **((_DWORD **)this + 2);
      if ( *((_DWORD *)this + 8) < 4u )
      {
        break;
      }
      *((_DWORD *)this + 8) -= 4;
      v24 = *((_DWORD *)this + 8);
      *((_QWORD *)this + 2) += 4LL;
      v25 = v24 & 3;
      if ( v25 )
      {
        v74 = 4 - v25;
        v75 = CGameEntry::VerifyAvailable(this, 4 - v25);
        v51 = v75;
        if ( v75 < 0 )
        {
          v78 = (unsigned int)v75;
          v79 = 1427LL;
          goto LABEL_99;
        }
        *((_DWORD *)this + 8) &= 0xFFFFFFFC;
        *((_QWORD *)this + 2) += v74;
      }
      v21 = *((_QWORD *)this + 8);
      v26 = v14;
      if ( (*(_DWORD *)(v21 + 16LL * v22) & 0x10000000) == 0 )
      {
        if ( *((_DWORD *)this + 8) < 4u )
        {
          v51 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1439LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          v84 = 1457LL;
LABEL_97:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v84,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v51);
          v69 = retaddr;
          v70 = v51;
          v71 = 1399LL;
          goto LABEL_73;
        }
        *(_DWORD *)(v21 + 16LL * v22 + 4) = **((_DWORD **)this + 2);
        if ( *((_DWORD *)this + 8) < 4u )
        {
          v51 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1439LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          v80 = 2147483659LL;
          v81 = 1417LL;
LABEL_95:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v81,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)v80);
          v84 = 1461LL;
          goto LABEL_97;
        }
        *((_DWORD *)this + 8) -= 4;
        v27 = *((_DWORD *)this + 8);
        *((_QWORD *)this + 2) += 4LL;
        v28 = v27 & 3;
        if ( v28 )
        {
          v76 = 4 - v28;
          v77 = CGameEntry::VerifyAvailable(this, 4 - v28);
          v51 = v77;
          if ( v77 < 0 )
          {
            v80 = (unsigned int)v77;
            v81 = 1427LL;
            goto LABEL_95;
          }
          *((_DWORD *)this + 8) &= 0xFFFFFFFC;
          *((_QWORD *)this + 2) += v76;
        }
        v29 = *((_QWORD *)this + 8);
        if ( *(_DWORD *)(v29 + 16LL * v22 + 4) > *((_DWORD *)this + 8) )
        {
          v51 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1439LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          v69 = retaddr;
          v70 = 2147483659LL;
          v71 = 1401LL;
          goto LABEL_73;
        }
        *(_QWORD *)(v29 + 16LL * v22 + 8) = *((_QWORD *)this + 2);
        v30 = *((_DWORD *)this + 8);
        v31 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v22 + 4);
        if ( (unsigned int)v31 > v30 )
        {
          v51 = -2147483637;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1439LL,
            (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          v82 = 2147483659LL;
          v83 = 1417LL;
          goto LABEL_92;
        }
        *((_QWORD *)this + 2) += v31;
        v32 = v30 - v31;
        *((_DWORD *)this + 8) = v32;
        v33 = v32 & 3;
        if ( v33 )
        {
          v52 = 4 - v33;
          v53 = CGameEntry::VerifyAvailable(this, 4 - v33);
          v51 = v53;
          if ( v53 < 0 )
          {
            v82 = (unsigned int)v53;
            v83 = 1427LL;
LABEL_92:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v83,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)v82);
            v69 = retaddr;
            v70 = v51;
            v71 = 1405LL;
            goto LABEL_73;
          }
          *((_DWORD *)this + 8) &= 0xFFFFFFFC;
          *((_QWORD *)this + 2) += v52;
        }
        v21 = *((_QWORD *)this + 8);
        v14 = v26;
      }
      if ( ++v22 >= (unsigned __int16)*v14 )
      {
        return 0LL;
      }
    }
    v51 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1439LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v78 = 2147483659LL;
    v79 = 1417LL;
LABEL_99:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v79,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v78);
    v85 = 1461LL;
LABEL_101:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v85,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v51);
    v69 = retaddr;
    v70 = v51;
    v71 = 1393LL;
LABEL_73:
    wil::details::in1diag3::Return_Hr(
      v69,
      v71,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v70);
    return v51;
  }
}
