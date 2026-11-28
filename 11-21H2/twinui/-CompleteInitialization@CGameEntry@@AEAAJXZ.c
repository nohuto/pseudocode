/*
 * XREFs of ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18006BF50
 * Callers:
 *     ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18006BD30 (-GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x180185FF8 (-RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x1800127B4 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGameEntry::CompleteInitialization(CGameEntry *this)
{
  unsigned int v2; // ecx
  unsigned int *v3; // rax
  unsigned int v4; // edx
  unsigned int v5; // r8d
  int v6; // eax
  unsigned __int16 *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // rcx
  unsigned __int16 *v10; // r8
  unsigned int v11; // edx
  unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int16 *v15; // r9
  unsigned int v16; // ecx
  int v17; // edx
  unsigned int v18; // ecx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  void *v21; // rax
  void *v22; // rcx
  void *v23; // rdi
  unsigned int v24; // esi
  __int64 v25; // rdi
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  _DWORD *v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // ecx
  __int64 v37; // rdx
  int v38; // ecx
  int v39; // ecx
  unsigned __int64 v41; // rax
  _DWORD *v42; // rax
  _DWORD *v43; // rcx
  _DWORD *v44; // rdi
  _DWORD *v45; // r8
  unsigned int v46; // esi
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  _DWORD *v50; // r8
  int v51; // eax
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned int v60; // edi
  int v61; // eax
  unsigned int v62; // ebp
  unsigned int v63; // edi
  int v64; // eax
  unsigned int v65; // ebp
  __int64 v66; // rdx
  unsigned int v67; // r14d
  int v68; // eax
  unsigned int v69; // r14d
  int v70; // eax
  __int64 v71; // r9
  __int64 v72; // rdx
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // rdx
  wil::details::in1diag3 *v76; // rcx
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  unsigned int v81; // r14d
  int v82; // eax
  unsigned int v83; // r14d
  int v84; // eax
  __int64 v85; // r9
  __int64 v86; // rdx
  __int64 v87; // r9
  __int64 v88; // rdx
  __int64 v89; // r9
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((_DWORD *)this + 8);
  if ( v2 < 4 )
  {
    v65 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59F,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    v66 = 1457LL;
    goto LABEL_109;
  }
  v3 = (unsigned int *)*((_QWORD *)this + 2);
  v4 = v2 - 4;
  v5 = *v3;
  *((_QWORD *)this + 2) = v3 + 1;
  *((_DWORD *)this + 9) = v5;
  *((_DWORD *)this + 8) = v2 - 4;
  v6 = ((_BYTE)v2 - 4) & 3;
  if ( (((_BYTE)v2 - 4) & 3) == 0 )
    goto LABEL_3;
  v63 = 4 - v6;
  v64 = CGameEntry::VerifyAvailable(this, 4 - v6);
  v65 = v64;
  if ( v64 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x593,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v64);
    v66 = 1461LL;
LABEL_109:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v66,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v65);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x536,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v65);
    return v65;
  }
  *((_DWORD *)this + 8) &= 0xFFFFFFFC;
  v4 = *((_DWORD *)this + 8);
  v5 = *((_DWORD *)this + 9);
  *((_QWORD *)this + 2) += v63;
LABEL_3:
  if ( v5 > (unsigned __int64)v4 + 4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53A,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  else if ( v5 < 4 )
  {
    *((_DWORD *)this + 8) = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53E,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    *((_DWORD *)this + 8) = v5 - 4;
    if ( v5 - 4 < 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x59F,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A6,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x542,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL);
      return 2147483659LL;
    }
    else
    {
      v7 = (unsigned __int16 *)*((_QWORD *)this + 2);
      v8 = v5 - 6;
      v9 = *v7;
      v10 = v7 + 1;
      *((_WORD *)this + 24) = v9;
      *((_QWORD *)this + 2) = v7 + 1;
      *((_DWORD *)this + 8) = v8;
      if ( (unsigned int)v9 > v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59F,
          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x544,
          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL);
        return 2147483659LL;
      }
      else
      {
        v11 = v8 - v9;
        *((_QWORD *)this + 5) = v10;
        v12 = (unsigned __int16 *)((char *)v10 + v9);
        *((_DWORD *)this + 8) = v11;
        *((_QWORD *)this + 2) = v12;
        if ( (v11 & 3) != 0 )
        {
          v13 = 4 - (v11 & 3);
          if ( (unsigned int)v13 > v11 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x593,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x548,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            return 2147483659LL;
          }
          v11 &= 0xFFFFFFFC;
          v12 = (unsigned __int16 *)((char *)v12 + v13);
          *((_DWORD *)this + 8) = v11;
          *((_QWORD *)this + 2) = v12;
        }
        if ( v11 < 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x59F,
            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5A6,
            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x54A,
            (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            (const char *)0x8000000BLL);
          return 2147483659LL;
        }
        else
        {
          v14 = *v12;
          v15 = v12 + 1;
          v16 = v11 - 2;
          *((_WORD *)this + 25) = v14;
          *((_QWORD *)this + 2) = v15;
          *((_DWORD *)this + 8) = v11 - 2;
          if ( 12 * (int)v14 > v11 - 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x54C,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x80070057LL);
            return 2147942487LL;
          }
          else if ( v16 < 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x59F,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5A6,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x54E,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8000000BLL);
            return 2147483659LL;
          }
          else
          {
            v17 = *v15;
            *((_QWORD *)this + 2) = v15 + 1;
            v18 = v16 - 2;
            *((_WORD *)this + 26) = v17;
            *((_DWORD *)this + 8) = v18;
            if ( 4 * v17 > v18 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x550,
                (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                (const char *)0x80070057LL);
              return 2147942487LL;
            }
            else
            {
              if ( (_WORD)v14 )
              {
                v41 = 16 * v14;
                if ( !is_mul_ok(v14, 0x10uLL) )
                  v41 = -1LL;
                v42 = operator new[](v41, (const struct std::nothrow_t *)&std::nothrow);
                v43 = (_DWORD *)*((_QWORD *)this + 7);
                v44 = v42;
                v45 = v43;
                if ( v42 != v43 )
                {
                  operator delete[](v43);
                  v43 = v44;
                  *((_QWORD *)this + 7) = v44;
                  v45 = v44;
                }
                if ( !v43 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x556,
                    (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)0x8007000ELL);
                  return 2147942414LL;
                }
                v46 = 0;
                if ( *((_WORD *)this + 25) )
                {
                  v47 = *((_DWORD *)this + 8);
                  while ( v47 >= 4 )
                  {
                    v45[4 * v46] = **((_DWORD **)this + 2);
                    v48 = *((_DWORD *)this + 8);
                    if ( v48 < 4 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v71 = 2147483659LL;
                      v72 = 1417LL;
LABEL_78:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v72,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)v71);
                      v80 = 1461LL;
LABEL_80:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v80,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)v62);
                      v76 = retaddr;
                      v77 = v62;
                      v78 = 1370LL;
                      goto LABEL_71;
                    }
                    *((_QWORD *)this + 2) += 4LL;
                    v49 = v48 - 4;
                    v50 = (_DWORD *)*((_QWORD *)this + 2);
                    *((_DWORD *)this + 8) = v49;
                    v51 = v49 & 3;
                    if ( (v49 & 3) != 0 )
                    {
                      v67 = 4 - v51;
                      v68 = CGameEntry::VerifyAvailable(this, 4 - v51);
                      v62 = v68;
                      if ( v68 < 0 )
                      {
                        v71 = (unsigned int)v68;
                        v72 = 1427LL;
                        goto LABEL_78;
                      }
                      *((_DWORD *)this + 8) &= 0xFFFFFFFC;
                      v49 = *((_DWORD *)this + 8);
                      *((_QWORD *)this + 2) += v67;
                      v50 = (_DWORD *)*((_QWORD *)this + 2);
                    }
                    if ( v49 < 4 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v79 = 1457LL;
                      goto LABEL_76;
                    }
                    *(_DWORD *)(*((_QWORD *)this + 7) + 16LL * v46 + 4) = *v50;
                    v52 = *((_DWORD *)this + 8);
                    if ( v52 < 4 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v73 = 2147483659LL;
                      v74 = 1417LL;
LABEL_74:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v74,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)v73);
                      v79 = 1461LL;
LABEL_76:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v79,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)v62);
                      v76 = retaddr;
                      v77 = v62;
                      v78 = 1372LL;
                      goto LABEL_71;
                    }
                    *((_QWORD *)this + 2) += 4LL;
                    v53 = v52 - 4;
                    v54 = *((_QWORD *)this + 2);
                    *((_DWORD *)this + 8) = v53;
                    v55 = v53 & 3;
                    if ( (v53 & 3) != 0 )
                    {
                      v69 = 4 - v55;
                      v70 = CGameEntry::VerifyAvailable(this, 4 - v55);
                      v62 = v70;
                      if ( v70 < 0 )
                      {
                        v73 = (unsigned int)v70;
                        v74 = 1427LL;
                        goto LABEL_74;
                      }
                      *((_DWORD *)this + 8) &= 0xFFFFFFFC;
                      v53 = *((_DWORD *)this + 8);
                      *((_QWORD *)this + 2) += v69;
                      v54 = *((_QWORD *)this + 2);
                    }
                    v56 = *((_QWORD *)this + 7);
                    if ( *(_DWORD *)(v56 + 16LL * v46 + 4) > v53 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v76 = retaddr;
                      v77 = 2147483659LL;
                      v78 = 1374LL;
                      goto LABEL_71;
                    }
                    *(_QWORD *)(v56 + 16LL * v46 + 8) = v54;
                    v45 = (_DWORD *)*((_QWORD *)this + 7);
                    v57 = *((_DWORD *)this + 8);
                    v58 = (unsigned int)v45[4 * v46 + 1];
                    if ( (unsigned int)v58 > v57 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v75 = 1417LL;
                      goto LABEL_70;
                    }
                    *((_QWORD *)this + 2) += v58;
                    v47 = v57 - v58;
                    *((_DWORD *)this + 8) = v47;
                    if ( (v47 & 3) != 0 )
                    {
                      v59 = 4 - (v47 & 3);
                      if ( (unsigned int)v59 > v47 )
                      {
                        v62 = -2147483637;
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x59F,
                          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          (const char *)0x8000000BLL);
                        v75 = 1427LL;
LABEL_70:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v75,
                          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          (const char *)0x8000000BLL);
                        v76 = retaddr;
                        v77 = 2147483659LL;
                        v78 = 1378LL;
                        goto LABEL_71;
                      }
                      v47 &= 0xFFFFFFFC;
                      *((_QWORD *)this + 2) += v59;
                      *((_DWORD *)this + 8) = v47;
                    }
                    if ( ++v46 >= *((unsigned __int16 *)this + 25) )
                      goto LABEL_15;
                  }
                  v62 = -2147483637;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x59F,
                    (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    (const char *)0x8000000BLL);
                  v80 = 1457LL;
                  goto LABEL_80;
                }
              }
LABEL_15:
              v19 = *((unsigned __int16 *)this + 26);
              if ( !(_WORD)v19 )
                return 0LL;
              v20 = 16 * v19;
              if ( !is_mul_ok(v19, 0x10uLL) )
                v20 = -1LL;
              v21 = operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
              v22 = (void *)*((_QWORD *)this + 8);
              v23 = v21;
              if ( v21 != v22 )
              {
                operator delete[](v22);
                v22 = v23;
                *((_QWORD *)this + 8) = v23;
              }
              if ( !v22 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x56A,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8007000ELL);
                return 2147942414LL;
              }
              v24 = 0;
              if ( *((_WORD *)this + 26) )
              {
                while ( 1 )
                {
                  v25 = 2LL * v24;
                  *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v25 + 4) = 0;
                  *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v25 + 8) = 0LL;
                  if ( *((_DWORD *)this + 8) < 4u )
                  {
                    v62 = -2147483637;
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x59F,
                      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      (const char *)0x8000000BLL);
                    v92 = 1457LL;
                    goto LABEL_99;
                  }
                  *(_DWORD *)(*((_QWORD *)this + 8) + 16LL * v24) = **((_DWORD **)this + 2);
                  v26 = *((_DWORD *)this + 8);
                  if ( v26 < 4 )
                    break;
                  *((_QWORD *)this + 2) += 4LL;
                  v27 = v26 - 4;
                  v28 = (_DWORD *)*((_QWORD *)this + 2);
                  *((_DWORD *)this + 8) = v27;
                  v29 = v27 & 3;
                  if ( (v27 & 3) != 0 )
                  {
                    v81 = 4 - v29;
                    v82 = CGameEntry::VerifyAvailable(this, 4 - v29);
                    v62 = v82;
                    if ( v82 < 0 )
                    {
                      v85 = (unsigned int)v82;
                      v86 = 1427LL;
                      goto LABEL_97;
                    }
                    *((_DWORD *)this + 8) &= 0xFFFFFFFC;
                    v27 = *((_DWORD *)this + 8);
                    *((_QWORD *)this + 2) += v81;
                    v28 = (_DWORD *)*((_QWORD *)this + 2);
                  }
                  v30 = *((_QWORD *)this + 8);
                  if ( (*(_DWORD *)(v30 + 16LL * v24) & 0x10000000) == 0 )
                  {
                    if ( v27 < 4 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v91 = 1457LL;
LABEL_95:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v91,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)v62);
                      v76 = retaddr;
                      v77 = v62;
                      v78 = 1399LL;
                      goto LABEL_71;
                    }
                    *(_DWORD *)(v30 + 16LL * v24 + 4) = *v28;
                    v31 = *((_DWORD *)this + 8);
                    if ( v31 < 4 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v87 = 2147483659LL;
                      v88 = 1417LL;
LABEL_93:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)v88,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)v87);
                      v91 = 1461LL;
                      goto LABEL_95;
                    }
                    *((_QWORD *)this + 2) += 4LL;
                    v32 = v31 - 4;
                    v33 = *((_QWORD *)this + 2);
                    *((_DWORD *)this + 8) = v32;
                    v34 = v32 & 3;
                    if ( (v32 & 3) != 0 )
                    {
                      v83 = 4 - v34;
                      v84 = CGameEntry::VerifyAvailable(this, 4 - v34);
                      v62 = v84;
                      if ( v84 < 0 )
                      {
                        v87 = (unsigned int)v84;
                        v88 = 1427LL;
                        goto LABEL_93;
                      }
                      *((_DWORD *)this + 8) &= 0xFFFFFFFC;
                      v32 = *((_DWORD *)this + 8);
                      *((_QWORD *)this + 2) += v83;
                      v33 = *((_QWORD *)this + 2);
                    }
                    v35 = *((_QWORD *)this + 8);
                    if ( *(_DWORD *)(v35 + 16LL * v24 + 4) > v32 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v76 = retaddr;
                      v77 = 2147483659LL;
                      v78 = 1401LL;
                      goto LABEL_71;
                    }
                    *(_QWORD *)(v35 + 16LL * v24 + 8) = v33;
                    v36 = *((_DWORD *)this + 8);
                    v37 = *(unsigned int *)(*((_QWORD *)this + 8) + 16LL * v24 + 4);
                    if ( (unsigned int)v37 > v36 )
                    {
                      v62 = -2147483637;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x59F,
                        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                        (const char *)0x8000000BLL);
                      v89 = 2147483659LL;
                      v90 = 1417LL;
                      goto LABEL_90;
                    }
                    *((_QWORD *)this + 2) += v37;
                    v38 = v36 - v37;
                    *((_DWORD *)this + 8) = v38;
                    v39 = v38 & 3;
                    if ( v39 )
                    {
                      v60 = 4 - v39;
                      v61 = CGameEntry::VerifyAvailable(this, 4 - v39);
                      v62 = v61;
                      if ( v61 < 0 )
                      {
                        v89 = (unsigned int)v61;
                        v90 = 1427LL;
LABEL_90:
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v90,
                          (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          (const char *)v89);
                        v76 = retaddr;
                        v77 = v62;
                        v78 = 1405LL;
                        goto LABEL_71;
                      }
                      *((_DWORD *)this + 8) &= 0xFFFFFFFC;
                      *((_QWORD *)this + 2) += v60;
                    }
                  }
                  if ( ++v24 >= *((unsigned __int16 *)this + 26) )
                    return 0LL;
                }
                v62 = -2147483637;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x59F,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)0x8000000BLL);
                v85 = 2147483659LL;
                v86 = 1417LL;
LABEL_97:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v86,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)v85);
                v92 = 1461LL;
LABEL_99:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v92,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)v62);
                v76 = retaddr;
                v77 = v62;
                v78 = 1393LL;
LABEL_71:
                wil::details::in1diag3::Return_Hr(
                  v76,
                  (void *)v78,
                  (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  (const char *)v77);
                return v62;
              }
              else
              {
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
}
