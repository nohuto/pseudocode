/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800FF0D0
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800FE030 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800FDF44 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800FE8C8 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800FECC0 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x18010201C (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180104844 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18010A288 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180173F58 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ??$SafeRelease@UITaskCondition@@@@YAXPEAPEAUITaskCondition@@@Z @ 0x1804BF68C (--$SafeRelease@UITaskCondition@@@@YAXPEAPEAUITaskCondition@@@Z.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x1804BFE48 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // rsi
  int v9; // edi
  WCHAR *v10; // r13
  CControlPanelTasks *v11; // rcx
  int Element; // ebx
  __int64 v13; // r14
  CControlPanelTasks *v14; // rcx
  int v15; // esi
  char v16; // r15
  int v17; // eax
  bool v18; // bl
  int v19; // eax
  __int64 v20; // rbx
  HRESULT v21; // edi
  int v22; // esi
  int v23; // eax
  int v24; // eax
  LPCWCH v25; // rdi
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rsi
  _WORD *v28; // rax
  _WORD *v29; // r9
  unsigned __int64 v30; // rcx
  __int64 v31; // r8
  unsigned __int64 v32; // rbx
  WCHAR *v33; // rdx
  WCHAR v34; // ax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  _WORD *v37; // rax
  _WORD *v38; // r10
  WCHAR *v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // r9
  WCHAR *v42; // r8
  WCHAR v43; // ax
  int v44; // eax
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rdi
  _WORD *v47; // rax
  _WORD *v48; // r10
  WCHAR *v49; // rdx
  unsigned __int64 v50; // rcx
  __int64 v51; // r9
  WCHAR *v52; // r8
  WCHAR v53; // ax
  __int64 v54; // rdi
  bool v55; // cf
  int v56; // eax
  int v57; // eax
  __int64 v58; // rdi
  int v59; // eax
  int v60; // eax
  int v61; // ebx
  bool v62; // zf
  int v63; // eax
  LPCWCH v64; // rbx
  unsigned __int64 v65; // rdi
  unsigned __int64 v66; // rsi
  _WORD *v67; // rax
  __int64 v68; // r8
  _WORD *v69; // r9
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rdi
  WCHAR *v72; // rdx
  WCHAR v73; // ax
  _WORD *v74; // rcx
  unsigned __int64 v75; // rsi
  int v76; // eax
  int v77; // eax
  __int64 v78; // rsi
  __int64 v79; // rdx
  unsigned __int16 *v80; // rcx
  void *v81; // r10
  signed __int64 v82; // r8
  unsigned __int16 v83; // ax
  CControlPanelTasks *v84; // rcx
  __int64 v85; // rcx
  unsigned __int16 *v86; // rax
  char *v87; // rdx
  __int64 v88; // r8
  char *v89; // r9
  __int16 v90; // ax
  __int64 v91; // rcx
  unsigned __int16 *v92; // rax
  __int64 v93; // r8
  char *v94; // r9
  __int16 v95; // ax
  unsigned __int64 v96; // rbx
  unsigned __int64 v97; // rdi
  void *v98; // rax
  int v99; // ebx
  CControlPanelTasks *v100; // rcx
  __int64 v101; // rdi
  HDSA v102; // rax
  unsigned int v103; // ecx
  char *v104; // rax
  __int64 v106; // rcx
  WCHAR *v107; // rax
  int v108; // r10d
  __int64 v109; // rdx
  char *v110; // rcx
  int v111; // r10d
  __int64 v112; // r8
  signed __int64 v113; // r9
  __int16 v114; // ax
  int v115; // eax
  int v116; // eax
  CControlPanelTasks *v117; // rcx
  int v118; // edi
  __int64 v119; // r8
  int v120; // eax
  int v121; // eax
  int v122; // ebx
  int v123; // [rsp+40h] [rbp-C0h] BYREF
  HDSA *v124; // [rsp+48h] [rbp-B8h]
  HDSA *v125; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  LPCWCH v127[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v129; // [rsp+90h] [rbp-70h]
  LPVOID v130; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h]
  struct ITaskCondition *v132; // [rsp+A8h] [rbp-58h] BYREF
  char v133; // [rsp+B0h] [rbp-50h]
  char v134; // [rsp+B1h] [rbp-4Fh]
  LPCWCH lpString2; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v136; // [rsp+D8h] [rbp-28h] BYREF
  int i; // [rsp+E0h] [rbp-20h] BYREF
  int v138; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v139; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v140; // [rsp+100h] [rbp+0h] BYREF
  HDSA hdsa; // [rsp+110h] [rbp+10h]
  __int64 v142; // [rsp+118h] [rbp+18h] BYREF
  char v143; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v144[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v145; // [rsp+1A0h] [rbp+A0h]
  WCHAR pszOutBuf[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v147[520]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v148[8]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v124 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v139) )
    return 2147500037LL;
  v8 = this + 13;
  v125 = this + 13;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)&v139) != -1 )
    return 2147500037LL;
  hdsa = 0LL;
  `eh vector constructor iterator'(
    &v142,
    8uLL,
    0xCuLL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure',
    (void (*)(void *))CAppCursorManager::~CAppCursorManager);
  v140 = v139;
  v9 = 2560;
  v123 = 2560;
  v10 = (WCHAR *)CoTaskMemAlloc(0x1400uLL);
  v127[0] = v10;
  Element = CPL_MoveToNextElement(a2, L"task");
  while ( Element < 0 )
  {
    if ( CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") >= 0 )
      goto LABEL_206;
    v115 = 0;
    i = 0;
    while ( v115 != 1 && v115 != 15 )
    {
      v116 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
      Element = v116;
      if ( v116 < 0 )
        goto LABEL_206;
      if ( v116 )
        goto LABEL_266;
      v115 = i;
    }
    Element = -2147467259;
    if ( v115 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, lpString1, -1, 1) == 2 )
    {
      while ( 1 )
      {
LABEL_5:
        if ( v10 )
          *v10 = 0;
        LODWORD(v13) = 0;
        if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"id",
               0LL) )
        {
          goto LABEL_124;
        }
        if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) < 0 )
          goto LABEL_124;
        if ( !hdsa )
        {
          hdsa = DSA_Create(40, 8);
          if ( !hdsa )
            goto LABEL_124;
        }
        memset_0(pitem, 0, 0x60uLL);
        if ( !(unsigned int)GUIDFromStringW(lpString1, pitem) )
          goto LABEL_294;
        v15 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"needsElevation",
                0LL) )
        {
          v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                  a2,
                  &lpString1,
                  0LL);
          if ( CompareStringOrdinal(lpString1, -1, L"true", -1, 1) == 2 )
            v134 = 1;
        }
        v16 = 0;
        while ( 2 )
        {
          while ( 2 )
          {
            if ( v15 < 0 )
              goto LABEL_294;
            do
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  if ( v16 )
                  {
LABEL_69:
                    if ( !v129 || !pv || !*(_WORD *)v129 || !*(_WORD *)pv )
                      goto LABEL_294;
                    if ( !v10 || !*v10 )
                      goto LABEL_121;
                    v35 = -1LL;
                    do
                      ++v35;
                    while ( v10[v35] );
                    v130 = 0LL;
                    v36 = v35 + 1;
                    if ( v35 + 1 < v35 || !is_mul_ok(v36, 2uLL) )
                    {
                      v15 = -2147024362;
                      goto LABEL_120;
                    }
                    v37 = CoTaskMemAlloc(2 * v36);
                    v38 = v37;
                    v130 = v37;
                    if ( !v37 )
                    {
                      v15 = -2147024882;
                      goto LABEL_120;
                    }
                    v15 = 0;
                    if ( v36 <= 0x7FFFFFFF )
                    {
                      if ( v35 < 0x7FFFFFFF )
                      {
                        v39 = v10;
                        v40 = v35 + 1;
                        v41 = 0LL;
                        v42 = v37;
                        while ( v40 != 1 )
                        {
                          v43 = *v39;
                          if ( !*v39 )
                          {
                            if ( !v40 )
                            {
                              *(v42 - 1) = 0;
                              goto LABEL_120;
                            }
                            break;
                          }
                          ++v39;
                          *v42++ = v43;
                          --v40;
                          ++v41;
                        }
                        *v42 = 0;
                        v55 = v36 == v41;
                        v58 = v36 - v41;
                        if ( !v55 && v58 != 1 && (unsigned __int64)(2 * v58) > 2 )
                          memset_0(&v38[v41 + 1], 0, 2 * v58 - 2);
LABEL_120:
                        v9 = v123;
LABEL_121:
                        if ( v15 < 0 )
                          goto LABEL_294;
                        pitem[1] = v139;
                        if ( DSA_InsertItem(*v124, 0x7FFFFFFF, pitem) == -1
                          || (v144[1] = 0LL, v145 = 0LL,
                                             v144[0] = pitem[0],
                                             DSA_InsertItem(hdsa, 0x7FFFFFFF, v144) == -1) )
                        {
                          CoTaskMemFree(v130);
                          goto LABEL_294;
                        }
                        goto LABEL_124;
                      }
                      if ( v35 == -1LL )
                        goto LABEL_120;
                    }
                    *v37 = 0;
                    goto LABEL_120;
                  }
                  v17 = 0;
                  i = 0;
                  while ( v17 != 1 && v17 != 15 )
                  {
                    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i) )
                      goto LABEL_69;
                    v17 = i;
                  }
                  v18 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v138) >= 0
                     && v138 == 15;
                  v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                          a2,
                          &lpString1,
                          0LL);
                  if ( v15 < 0 )
                    goto LABEL_294;
                  if ( CompareStringOrdinal(lpString1, -1, L"task", -1, 1) != 2 )
                    break;
                  if ( !v18 )
                    goto LABEL_294;
                  v16 = 1;
                }
                if ( CompareStringOrdinal(lpString1, -1, L"name", -1, 1) == 2 && !v18 )
                {
                  v44 = 0;
                  i = 0;
                  while ( v44 != 3 && v44 != 4 && v44 != 15 )
                  {
                    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i) )
                      goto LABEL_294;
                    v44 = i;
                  }
                  if ( v44 != 15
                    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                         a2,
                         &lpString1,
                         0LL) >= 0 )
                  {
                    memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
                    if ( SHLoadIndirectString(lpString1, pszOutBuf, 0x78u, 0LL) >= 0 )
                    {
                      v45 = -1LL;
                      do
                        ++v45;
                      while ( pszOutBuf[v45] );
                      v129 = 0LL;
                      v46 = v45 + 1;
                      if ( v45 + 1 >= v45 && is_mul_ok(v46, 2uLL) )
                      {
                        v47 = CoTaskMemAlloc(2 * v46);
                        v48 = v47;
                        v129 = v47;
                        if ( v47 )
                        {
                          if ( v46 > 0x7FFFFFFF )
                          {
                            *v47 = 0;
                          }
                          else if ( v45 >= 0x7FFFFFFF )
                          {
                            if ( v45 != -1LL )
                              *v47 = 0;
                          }
                          else
                          {
                            v49 = pszOutBuf;
                            v50 = v45 + 1;
                            v51 = 0LL;
                            v52 = v47;
                            while ( v50 != 1 )
                            {
                              v53 = *v49;
                              if ( !*v49 )
                              {
                                if ( !v50 )
                                {
                                  *(v52 - 1) = 0;
                                  goto LABEL_105;
                                }
                                break;
                              }
                              ++v49;
                              *v52++ = v53;
                              --v50;
                              ++v51;
                            }
                            *v52 = 0;
                            v55 = v46 == v51;
                            v54 = v46 - v51;
                            if ( !v55 && v54 != 1 && (unsigned __int64)(2 * v54) > 2 )
                              memset_0(&v48[v51 + 1], 0, 2 * v54 - 2);
                          }
LABEL_105:
                          v15 = 0;
                          v56 = 0;
                          i = 0;
                          v10 = (WCHAR *)v127[0];
                          while ( v56 != 15 && v56 != 1 )
                          {
                            v57 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
                            v15 = v57;
                            if ( v57 < 0 )
                              goto LABEL_283;
                            if ( v57 )
                              break;
                            v56 = i;
                          }
                          goto LABEL_40;
                        }
                      }
LABEL_278:
                      v9 = v123;
                    }
                  }
                  goto LABEL_294;
                }
                if ( CompareStringOrdinal(lpString1, -1, L"keywords", -1, 1) == 2 && !v18 && v10 )
                {
                  v19 = 0;
                  i = 0;
                  while ( v19 != 3 && v19 != 4 && v19 != 15 )
                  {
                    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i) )
                      goto LABEL_294;
                    v19 = i;
                  }
                  if ( v19 == 15
                    || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                         a2,
                         &lpString1,
                         0LL) < 0 )
                  {
                    goto LABEL_294;
                  }
                  v20 = (int)v13;
                  v21 = SHLoadIndirectString(lpString1, &v10[v20], v9 - v13, 0LL);
                  v22 = v123;
                  if ( v21 < 0 )
                  {
                    while ( ResultFromKnownLastError() == -2147024774 )
                    {
                      v118 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v117, (unsigned __int16 **)v127, &v123);
                      v10 = (WCHAR *)v127[0];
                      v22 = v123;
                      if ( v118 >= 0 )
                      {
                        v21 = SHLoadIndirectString(lpString1, (PWSTR)&v127[0][v20], v123 - v13, 0LL);
                        if ( v21 >= 0 )
                          goto LABEL_34;
                      }
                    }
                    goto LABEL_278;
                  }
LABEL_34:
                  v13 = -1LL;
                  do
                    ++v13;
                  while ( v10[v13] );
                  if ( (int)v13 > 0 && v10[(int)v13 - 1] != 59 )
                  {
                    if ( v22 < (int)v13 + 1 )
                    {
                      v21 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(
                              (CControlPanelTasks *)0x3B,
                              (unsigned __int16 **)v127,
                              &v123);
                      v10 = (WCHAR *)v127[0];
                    }
                    if ( v21 < 0 )
                      goto LABEL_278;
                    v9 = v123;
                    if ( !v123 || (unsigned __int64)v123 > 0x7FFFFFFF )
                      goto LABEL_294;
                    v106 = v123;
                    v107 = v10;
                    v108 = 0;
                    while ( *v107 )
                    {
                      ++v107;
                      if ( !--v106 )
                      {
                        v108 = -2147024809;
                        v119 = 0LL;
                        goto LABEL_240;
                      }
                    }
                    v119 = v123 - v106;
LABEL_240:
                    if ( v108 < 0 )
                      goto LABEL_294;
                    v109 = v123 - v119;
                    v110 = (char *)&v10[v119];
                    v111 = 0;
                    if ( v123 == v119 )
                    {
LABEL_246:
                      v110 -= 2;
                      v111 = -2147024774;
                    }
                    else
                    {
                      v112 = 2147483646LL;
                      v113 = (char *)L";" - v110;
                      while ( v112 )
                      {
                        v114 = *(_WORD *)&v110[v113];
                        if ( !v114 )
                        {
                          if ( !v109 )
                            goto LABEL_246;
                          break;
                        }
                        *(_WORD *)v110 = v114;
                        v110 += 2;
                        --v112;
                        if ( !--v109 )
                          goto LABEL_246;
                      }
                    }
                    *(_WORD *)v110 = 0;
                    if ( v111 < 0 )
                      goto LABEL_294;
                    LODWORD(v13) = v13 + 1;
                  }
                  v15 = 0;
                  v23 = 0;
                  for ( i = 0; v23 != 15 && v23 != 1; v23 = i )
                  {
                    v24 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
                    v15 = v24;
                    if ( v24 < 0 )
                      goto LABEL_283;
                    if ( v24 )
                      break;
                  }
                  goto LABEL_40;
                }
                if ( CompareStringOrdinal(lpString1, -1, L"command", -1, 1) == 2 && !v18 )
                {
                  v63 = 0;
                  i = 0;
                  while ( v63 != 3 && v63 != 4 && v63 != 15 )
                  {
                    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i) )
                      goto LABEL_294;
                    v63 = i;
                  }
                  if ( v63 == 15
                    || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                         a2,
                         &lpString1,
                         0LL) < 0 )
                  {
                    goto LABEL_294;
                  }
                  v64 = lpString1;
                  v65 = -1LL;
                  do
                    ++v65;
                  while ( lpString1[v65] );
                  pv = 0LL;
                  v66 = v65 + 1;
                  if ( v65 + 1 < v65 )
                    goto LABEL_278;
                  if ( !is_mul_ok(v66, 2uLL) )
                    goto LABEL_278;
                  v67 = CoTaskMemAlloc(2 * v66);
                  v69 = v67;
                  pv = v67;
                  if ( !v67 )
                    goto LABEL_278;
                  if ( v66 > 0x7FFFFFFF )
                    goto LABEL_280;
                  if ( v65 < 0x7FFFFFFF )
                  {
                    if ( !v64 )
                    {
                      v64 = &pszStart;
                      v65 = 0LL;
                    }
                    if ( v66 )
                    {
                      v70 = v66;
                      v68 = 0LL;
                      v71 = v65 - v66;
                      v72 = v67;
                      while ( v70 + v71 )
                      {
                        v73 = *v64;
                        if ( !*v64 )
                          break;
                        ++v64;
                        *v72++ = v73;
                        ++v68;
                        if ( !--v70 )
                        {
                          *(v72 - 1) = 0;
                          goto LABEL_157;
                        }
                      }
                      *v72 = 0;
                      v74 = &v69[v68 + 1];
                      v55 = v66 == v68;
                      v75 = v66 - v68;
                      if ( !v55 && v75 != 1 )
                      {
                        v68 = 2 * v75;
                        if ( 2 * v75 > 2 )
                          memset_0(v74, 0, v68 - 2);
                      }
                    }
                    goto LABEL_157;
                  }
                  if ( v65 != -1LL )
LABEL_280:
                    *v67 = 0;
LABEL_157:
                  v15 = 0;
                  v76 = 0;
                  i = 0;
                  while ( v76 != 15 && v76 != 1 )
                  {
                    v77 = ((__int64 (__fastcall *)(struct IXmlReader *, int *, __int64, _WORD *))a2->lpVtbl->Read)(
                            a2,
                            &i,
                            v68,
                            v69);
                    v15 = v77;
                    if ( v77 < 0 )
                    {
LABEL_283:
                      v15 = 1;
                      goto LABEL_40;
                    }
                    if ( v77 )
                      goto LABEL_40;
                    v76 = i;
                  }
                  goto LABEL_40;
                }
                if ( CompareStringOrdinal(lpString1, -1, L"controlpanel", -1, 1) == 2 )
                  break;
                if ( CompareStringOrdinal(lpString1, -1, L"conditions", -1, 1) == 2 && !v18 )
                {
                  v15 = CControlPanelTasks::_LoadTaskCondition(v84, a2, &v132);
                  goto LABEL_40;
                }
              }
            }
            while ( pv && *(_WORD *)pv );
            v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"name",
                    0LL);
            if ( v15 )
            {
LABEL_40:
              v9 = v123;
              continue;
            }
            break;
          }
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, &lpString1, 0LL) >= 0 )
          {
            v25 = lpString1;
            v26 = -1LL;
            do
              ++v26;
            while ( lpString1[v26] );
            pv = 0LL;
            v27 = v26 + 1;
            if ( v26 + 1 >= v26 && is_mul_ok(v27, 2uLL) )
            {
              v28 = CoTaskMemAlloc(2 * v27);
              v29 = v28;
              pv = v28;
              if ( v28 )
              {
                if ( v27 > 0x7FFFFFFF )
                {
                  *v28 = 0;
                }
                else if ( v26 >= 0x7FFFFFFF )
                {
                  if ( v26 != -1LL )
                    *v28 = 0;
                }
                else
                {
                  if ( !v25 )
                  {
                    v25 = &pszStart;
                    v26 = 0LL;
                  }
                  if ( v27 )
                  {
                    v30 = v27;
                    v31 = 0LL;
                    v32 = v26 - v27;
                    v33 = v28;
                    while ( v30 + v32 )
                    {
                      v34 = *v25;
                      if ( !*v25 )
                        break;
                      ++v25;
                      *v33++ = v34;
                      ++v31;
                      if ( !--v30 )
                      {
                        *(v33 - 1) = 0;
                        goto LABEL_168;
                      }
                    }
                    *v33 = 0;
                    v55 = v27 == v31;
                    v78 = v27 - v31;
                    if ( !v55 && v78 != 1 && (unsigned __int64)(2 * v78) > 2 )
                      memset_0(&v29[v31 + 1], 0, 2 * v78 - 2);
                  }
                }
LABEL_168:
                v133 = 1;
                v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                        a2,
                        L"page",
                        0LL);
                if ( v15 )
                  goto LABEL_40;
                if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                       a2,
                       &lpString1,
                       0LL) >= 0 )
                {
                  memset_0(v147, 0, sizeof(v147));
                  v79 = 520LL;
                  v80 = v147;
                  v81 = pv;
                  v82 = (_BYTE *)pv - (_BYTE *)v147;
                  while ( v79 != -2147483126 )
                  {
                    v83 = *(unsigned __int16 *)((char *)v80 + v82);
                    if ( !v83 )
                      break;
                    *v80++ = v83;
                    if ( !--v79 )
                    {
                      *(v80 - 1) = 0;
                      v9 = v123;
                      goto LABEL_294;
                    }
                  }
                  *v80 = 0;
                  v85 = 520LL;
                  v86 = v147;
                  while ( *v86 )
                  {
                    ++v86;
                    if ( !--v85 )
                      goto LABEL_278;
                  }
                  v87 = (char *)v148 - 2 * v85;
                  v88 = 2147483646LL;
                  v89 = (char *)((char *)L"\\" - v87);
                  while ( v88 )
                  {
                    v90 = *(_WORD *)&v89[(_QWORD)v87];
                    if ( !v90 )
                      break;
                    *(_WORD *)v87 = v90;
                    v87 += 2;
                    --v88;
                    if ( !--v85 )
                    {
LABEL_295:
                      *((_WORD *)v87 - 1) = 0;
                      v9 = v123;
                      goto LABEL_294;
                    }
                  }
                  *(_WORD *)v87 = 0;
                  v91 = 520LL;
                  v92 = v147;
                  while ( *v92 )
                  {
                    ++v92;
                    if ( !--v91 )
                      goto LABEL_278;
                  }
                  v87 = (char *)v148 - 2 * v91;
                  v93 = 2147483646LL;
                  v94 = (char *)((char *)lpString1 - v87);
                  while ( v93 )
                  {
                    v95 = *(_WORD *)&v94[(_QWORD)v87];
                    if ( !v95 )
                      break;
                    *(_WORD *)v87 = v95;
                    v87 += 2;
                    --v93;
                    if ( !--v91 )
                      goto LABEL_295;
                  }
                  *(_WORD *)v87 = 0;
                  CoTaskMemFree(v81);
                  v96 = -1LL;
                  do
                    ++v96;
                  while ( v147[v96] );
                  pv = 0LL;
                  v97 = v96 + 1;
                  if ( v96 + 1 >= v96 && is_mul_ok(v97, 2uLL) )
                  {
                    v98 = CoTaskMemAlloc(2 * v97);
                    pv = v98;
                    if ( v98 )
                    {
                      v15 = 0;
                      StringCchCopyNExW((STRSAFE_LPWSTR)v98, v96 + 1, (char *)v147, v96, 0LL, 0LL, 0x300u);
                      v9 = v123;
                      continue;
                    }
                    v15 = -2147024882;
                  }
                  else
                  {
                    v15 = -2147024362;
                  }
                  goto LABEL_40;
                }
              }
            }
            goto LABEL_278;
          }
          break;
        }
LABEL_294:
        SafeRelease<ITaskCondition>(&v132);
        CoTaskMemFree(v129);
        CoTaskMemFree(pv);
LABEL_124:
        v59 = 0;
        i = 0;
        while ( v59 != 1 && v59 != 15 )
        {
          v60 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
          v61 = v60;
          if ( v60 < 0 )
            goto LABEL_205;
          if ( v60 )
            goto LABEL_133;
          v59 = i;
        }
        v61 = -2147467259;
        if ( v59 != 1
          || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString2, 0LL) < 0
          || CompareStringOrdinal(L"task", -1, lpString2, -1, 1) != 2 )
        {
LABEL_133:
          v62 = v61 == 0;
          if ( v61 >= 0 )
            goto LABEL_134;
LABEL_204:
          if ( CControlPanelTasks::_ReachedCategoryOrEndElement(v14, a2, L"application") >= 0 )
            goto LABEL_205;
          v120 = 0;
          i = 0;
          while ( v120 != 1 && v120 != 15 )
          {
            v121 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &i);
            v122 = v121;
            if ( v121 < 0 )
              goto LABEL_205;
            if ( v121 )
              goto LABEL_313;
            v120 = i;
          }
          v122 = -2147467259;
          if ( v120 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v136, 0LL) >= 0
            && CompareStringOrdinal(L"task", -1, v136, -1, 1) == 2 )
          {
            continue;
          }
LABEL_313:
          v62 = v122 == 0;
          if ( v122 < 0 )
            goto LABEL_204;
LABEL_134:
          if ( !v62 )
          {
LABEL_205:
            v8 = v125;
            goto LABEL_206;
          }
        }
      }
    }
LABEL_266:
    ;
  }
  if ( !Element )
    goto LABEL_5;
LABEL_206:
  v99 = 0;
  while ( 1 )
  {
    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, v127, 0LL) < 0 )
      goto LABEL_221;
    if ( CompareStringOrdinal(v127[0], -1, L"category", -1, 1) != 2 )
      break;
    if ( !v142 )
    {
      v101 = 0LL;
      while ( v99 >= 0 )
      {
        v102 = DSA_Create(40, 8);
        *(&v142 + v101) = (__int64)v102;
        v99 = -2147024882;
        if ( v102 )
          v99 = 0;
        if ( ++v101 >= 12 )
          goto LABEL_215;
      }
      goto LABEL_316;
    }
LABEL_215:
    if ( v99 < 0 )
      goto LABEL_316;
    CControlPanelTasks::_AddTaskIdsToCategoryDSA((__int64)v100, a2, (__int64)&v142);
    v99 = CPL_MoveToNextElement(a2, 0LL);
    if ( v99 < 0 )
      goto LABEL_221;
  }
  if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v138) >= 0 && v138 == 15 )
    CompareStringOrdinal(v127[0], -1, L"application", -1, 1);
LABEL_221:
  if ( v99 < 0 )
  {
LABEL_316:
    CControlPanelTasks::_APPLETTASKS_Destroy(v100, (struct APPLETTASKS *)&v140);
    goto LABEL_225;
  }
  if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v140) == -1 )
  {
    v99 = -2147024882;
    goto LABEL_316;
  }
  v99 = 0;
  hdsa = 0LL;
  v103 = 0;
  v104 = &v143;
  do
  {
    *((_QWORD *)v104 - 1) = 0LL;
    *(_QWORD *)v104 = 0LL;
    *((_QWORD *)v104 + 1) = 0LL;
    *((_QWORD *)v104 + 2) = 0LL;
    *((_QWORD *)v104 + 3) = 0LL;
    *((_QWORD *)v104 + 4) = 0LL;
    *((_QWORD *)v104 + 5) = 0LL;
    *((_QWORD *)v104 + 6) = 0LL;
    *((_QWORD *)v104 + 7) = 0LL;
    *((_QWORD *)v104 + 8) = 0LL;
    *((_QWORD *)v104 + 9) = 0LL;
    *((_QWORD *)v104 + 10) = 0LL;
    v103 += 12;
    v104 += 96;
  }
  while ( v103 < 0xC );
LABEL_225:
  if ( v10 )
    CoTaskMemFree(v10);
  `eh vector destructor iterator'(&v142, 8uLL, 0xCuLL, (void (*)(void *))CAppCursorManager::~CAppCursorManager);
  return (unsigned int)v99;
}
