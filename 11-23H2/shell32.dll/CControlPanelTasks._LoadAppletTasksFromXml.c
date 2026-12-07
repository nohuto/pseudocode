/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UITaskCondition@@@@YAXPEAPEAUITaskCondition@@@Z
 *     ??1APPLETTASKS@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z
 *     ?AppendItem@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAJPEBUTASKWITHOVERRIDE@@PEAH@Z
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_InsertItem
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  HDSA *v8; // r14
  int v9; // r13d
  unsigned __int16 *v10; // r12
  __int64 v11; // rcx
  int Element; // ebx
  int v13; // eax
  bool v14; // sf
  __int64 v15; // r15
  int v16; // ebx
  int v17; // eax
  char v18; // cl
  __int64 v19; // rdx
  CControlPanelTasks *v20; // rcx
  char v21; // r14
  int v22; // ebx
  CControlPanelTasks *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r9
  char **p_pv; // rax
  WCHAR *v28; // r8
  CControlPanelTasks *v29; // rcx
  int v30; // ebx
  CControlPanelTasks *v31; // rcx
  __int64 v32; // rdx
  unsigned __int16 *v33; // rax
  signed int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rcx
  char *v37; // rdx
  __int64 v38; // r8
  signed __int64 v39; // r9
  __int16 v40; // ax
  char *v41; // rax
  CControlPanelTasks *v42; // rcx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  unsigned __int16 *v48; // rax
  __int64 v49; // r8
  signed int v50; // ecx
  __int64 v51; // rcx
  unsigned __int16 *v52; // rdx
  __int64 v53; // rax
  char *v54; // r8
  unsigned __int16 v55; // r9
  unsigned __int16 *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned __int64 v59; // r9
  CControlPanelTasks *v60; // rcx
  unsigned __int64 v61; // r9
  int v62; // ebx
  int v63; // eax
  bool v64; // sf
  const WCHAR *v65; // r8
  int v66; // ebx
  int v67; // eax
  signed int v68; // esi
  int v69; // ebx
  unsigned int v70; // eax
  _QWORD *v71; // rcx
  void (__fastcall *bIgnoreCase)(CAppCursorManager *); // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  int v75; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v76; // [rsp+38h] [rbp-C8h] BYREF
  HDSA *v77; // [rsp+40h] [rbp-C0h]
  HDSA *v78; // [rsp+48h] [rbp-B8h]
  LPCWCH lpString2[2]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD pitem[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v81; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v82; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  struct ITaskCondition *v84; // [rsp+98h] [rbp-68h] BYREF
  char v85; // [rsp+A0h] [rbp-60h]
  char v86; // [rsp+A1h] [rbp-5Fh]
  const WCHAR *v87; // [rsp+C0h] [rbp-40h] BYREF
  LPCWCH v88; // [rsp+C8h] [rbp-38h] BYREF
  int v89; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v90; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v91; // [rsp+F0h] [rbp-10h] BYREF
  HDSA v92; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v93[13]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v94[2]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v95; // [rsp+190h] [rbp+90h]
  WCHAR pszOutBuf[120]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v97[520]; // [rsp+290h] [rbp+190h] BYREF

  v77 = this;
  if ( !(unsigned int)GUIDFromStringW((__int64)a3, (__int64)&v90) )
  {
    return (unsigned int)-2147467259;
  }
  v8 = this + 13;
  v78 = v8;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search(v8, v5, v6, v7, &v90) != -1 )
  {
    return (unsigned int)-2147467259;
  }
  v92 = 0LL;
  bIgnoreCase = CAppCursorManager::~CAppCursorManager;
  `eh vector constructor iterator'(
    (char *)v93,
    8LL,
    12LL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure');
  v91 = v90;
  v9 = 2560;
  v75 = 2560;
  v10 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v76 = v10;
  Element = CPL_MoveToNextElement(a2, L"task");
  if ( Element >= 0 )
  {
LABEL_17:
    if ( !Element )
    {
      goto LABEL_18;
    }
  }
  else
  {
    while ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v11, a2, L"application") < 0 )
    {
      Element = 0;
      v13 = 0;
      v89 = 0;
      while ( 1 )
      {
        v11 = 1LL;
        if ( v13 == 1 )
        {
          break;
        }
        if ( v13 == 15 )
        {
          goto LABEL_11;
        }
        Element = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v89);
        if ( Element < 0 )
        {
          goto LABEL_154;
        }
        v13 = v89;
        if ( Element )
        {
          v11 = 1LL;
LABEL_11:
          v14 = Element < 0;
          if ( Element )
          {
            goto LABEL_16;
          }
          break;
        }
      }
      Element = -2147467259;
      if ( v13 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"task", -1, lpString2[0], -1, 1) == 2 )
      {
        while ( 1 )
        {
LABEL_18:
          if ( v10 )
          {
            *v10 = 0;
          }
          LODWORD(v15) = 0;
          if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                 a2,
                 L"id",
                 0LL)
            || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0
            || !v92 && !CDSA_Base<TASKWITHOVERRIDE>::Create(&v92) )
          {
            goto LABEL_131;
          }
          memset_0(pitem, 0, 0x60uLL);
          if ( !(unsigned int)GUIDFromStringW((__int64)lpString2[0], (__int64)pitem) )
          {
            goto LABEL_130;
          }
          v16 = 0;
          if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                  a2,
                  L"needsElevation",
                  0LL) )
          {
            v16 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                    a2,
                    lpString2,
                    0LL);
            v17 = CompareStringOrdinal(lpString2[0], -1, L"true", -1, 1);
            v18 = v86;
            if ( v17 == 2 )
            {
              v18 = 1;
            }
            v86 = v18;
          }
LABEL_29:
          while ( 2 )
          {
            if ( v16 < 0 )
            {
              goto LABEL_130;
            }
            while ( 1 )
            {
              if ( (unsigned int)CPL_MoveToNextElement(a2, 0LL) )
              {
                goto LABEL_118;
              }
              v21 = CControlPanelTasks::_ReachedEndElement(v20, a2);
              v22 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                      a2,
                      lpString2,
                      0LL);
              if ( v22 < 0 )
              {
                goto LABEL_130;
              }
              if ( CompareStringOrdinal(lpString2[0], -1, L"task", -1, 1) == 2 )
              {
                break;
              }
              if ( CompareStringOrdinal(lpString2[0], -1, L"name", -1, 1) == 2 && !v21 )
              {
                if ( (int)CControlPanelTasks::_GetElementText(v23, a2, lpString2) >= 0 )
                {
                  memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
                  if ( SHLoadIndirectString(lpString2[0], pszOutBuf, 0x78u, 0LL) >= 0 )
                  {
                    v26 = -1LL;
                    do
                    {
                      ++v26;
                    }
                    while ( pszOutBuf[v26] );
                    p_pv = (char **)&v81;
                    v28 = pszOutBuf;
                    goto LABEL_83;
                  }
                }
                goto LABEL_130;
              }
              if ( CompareStringOrdinal(lpString2[0], -1, L"keywords", -1, 1) == 2 && !v21 && v10 )
              {
                if ( (int)CControlPanelTasks::_GetElementText(v29, a2, lpString2) < 0 )
                {
                  goto LABEL_130;
                }
                v30 = SHLoadIndirectString(lpString2[0], &v10[(int)v15], v9 - v15, 0LL);
                if ( v30 < 0 )
                {
                  while ( ResultFromKnownLastError() == -2147024774 )
                  {
                    v30 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v31, (LPVOID *)&v76, &v75);
                    v9 = v75;
                    v10 = v76;
                    if ( v30 >= 0 )
                    {
                      v30 = SHLoadIndirectString(lpString2[0], &v76[(int)v15], v75 - v15, 0LL);
                      if ( v30 >= 0 )
                      {
                        break;
                      }
                    }
                  }
                  if ( v30 < 0 )
                  {
                    goto LABEL_130;
                  }
                }
                v15 = -1LL;
                do
                {
                  ++v15;
                }
                while ( v10[v15] );
                if ( (int)v15 > 0 && v10[(int)v15 - 1] != 59 )
                {
                  if ( v9 < (int)v15 + 1 )
                  {
                    v30 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(
                            (CControlPanelTasks *)0x3B,
                            (LPVOID *)&v76,
                            &v75);
                    v9 = v75;
                    v10 = v76;
                  }
                  if ( v30 < 0 || !v9 || (unsigned __int64)v9 > 0x7FFFFFFF )
                  {
                    goto LABEL_130;
                  }
                  v32 = v9;
                  v33 = v10;
                  do
                  {
                    if ( !*v33 )
                    {
                      break;
                    }
                    ++v33;
                    --v32;
                  }
                  while ( v32 );
                  v34 = v32 == 0 ? 0x80070057 : 0;
                  if ( v32 )
                  {
                    v35 = v9 - v32;
                  }
                  else
                  {
                    v35 = 0LL;
                  }
                  if ( v32 )
                  {
                    v36 = v9 - v35;
                    v37 = (char *)&v10[v35];
                    if ( v9 != v35 )
                    {
                      v38 = 2147483646LL;
                      v39 = (char *)L";" - v37;
                      do
                      {
                        if ( !v38 )
                        {
                          break;
                        }
                        v40 = *(_WORD *)&v37[v39];
                        if ( !v40 )
                        {
                          break;
                        }
                        *(_WORD *)v37 = v40;
                        v37 += 2;
                        --v38;
                        --v36;
                      }
                      while ( v36 );
                    }
                    v41 = v37 - 2;
                    if ( v36 )
                    {
                      v41 = v37;
                    }
                    *(_WORD *)v41 = 0;
                    v34 = v36 == 0 ? 0x8007007A : 0;
                  }
                  if ( v34 < 0 )
                  {
                    goto LABEL_130;
                  }
                  LODWORD(v15) = v15 + 1;
                }
LABEL_84:
                v43 = CPL_MoveToNextElement(a2, 0LL);
LABEL_113:
                v16 = v43;
                goto LABEL_29;
              }
              if ( CompareStringOrdinal(lpString2[0], -1, L"command", -1, 1) == 2 && !v21 )
              {
                if ( (int)CControlPanelTasks::_GetElementText(v42, a2, lpString2) >= 0 )
                {
                  v28 = (WCHAR *)lpString2[0];
                  v26 = -1LL;
                  do
                  {
                    ++v26;
                  }
                  while ( lpString2[0][v26] );
                  p_pv = (char **)&pv;
LABEL_83:
                  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v25, v24, v28, v26, bIgnoreCasea, p_pv) >= 0 )
                  {
                    goto LABEL_84;
                  }
                }
LABEL_130:
                SafeRelease<ITaskCondition>((__int64 *)&v84);
                CoTaskMemFree(v81);
                CoTaskMemFree(pv);
                goto LABEL_131;
              }
              if ( CompareStringOrdinal(lpString2[0], -1, L"controlpanel", -1, 1) == 2 )
              {
                if ( !pv || !*(_WORD *)pv )
                {
                  v16 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                          a2,
                          L"name",
                          0LL);
                  if ( !v16 )
                  {
                    if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                           a2,
                           lpString2,
                           0LL) < 0 )
                    {
                      goto LABEL_130;
                    }
                    v46 = -1LL;
                    do
                    {
                      ++v46;
                    }
                    while ( lpString2[0][v46] );
                    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                                v45,
                                v44,
                                lpString2[0],
                                v46,
                                (int)bIgnoreCase,
                                (char **)&pv) < 0 )
                    {
                      goto LABEL_130;
                    }
                    v85 = 1;
                    v16 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                            a2,
                            L"page",
                            0LL);
                    if ( !v16 )
                    {
                      if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                             a2,
                             lpString2,
                             0LL) < 0 )
                      {
                        goto LABEL_130;
                      }
                      memset_0(v97, 0, sizeof(v97));
                      if ( (int)StringCchCopyW((char *)v97, 520LL, (char *)pv) < 0 )
                      {
                        goto LABEL_130;
                      }
                      v47 = 520LL;
                      v48 = v97;
                      do
                      {
                        if ( !*v48 )
                        {
                          break;
                        }
                        ++v48;
                        --v47;
                      }
                      while ( v47 );
                      v49 = (520 - v47) & -(__int64)(v47 != 0);
                      v50 = v47 == 0 ? 0x80070057 : 0;
                      if ( v47 )
                      {
                        v51 = 520 - v49;
                        v52 = &v97[v49];
                        if ( v49 != 520 )
                        {
                          v53 = 2147483646LL;
                          v54 = (char *)((char *)L"\\" - (char *)v52);
                          do
                          {
                            if ( !v53 )
                            {
                              break;
                            }
                            v55 = *(unsigned __int16 *)((char *)v52 + (_QWORD)v54);
                            if ( !v55 )
                            {
                              break;
                            }
                            *v52++ = v55;
                            --v53;
                            --v51;
                          }
                          while ( v51 );
                        }
                        v56 = v52 - 1;
                        if ( v51 )
                        {
                          v56 = v52;
                        }
                        *v56 = 0;
                        v50 = v51 == 0 ? 0x8007007A : 0;
                      }
                      if ( v50 < 0 || (int)StringCchCatW(v97, 520LL, (char *)lpString2[0]) < 0 )
                      {
                        goto LABEL_130;
                      }
                      CoTaskMemFree(pv);
                      v59 = -1LL;
                      do
                      {
                        ++v59;
                      }
                      while ( v97[v59] );
                      v43 = _AllocStringWorker<CTCoAllocPolicy>(v58, v57, v97, v59, (int)bIgnoreCase, (char **)&pv);
                      goto LABEL_113;
                    }
                  }
                  goto LABEL_29;
                }
              }
              else if ( CompareStringOrdinal(lpString2[0], -1, L"conditions", -1, 1) == 2 && !v21 )
              {
                v16 = CControlPanelTasks::_LoadTaskCondition(v60, a2, &v84);
                goto LABEL_29;
              }
            }
            if ( !v21 )
            {
              v16 = -2147467259;
              continue;
            }
            break;
          }
LABEL_118:
          if ( !v81 )
          {
            goto LABEL_130;
          }
          if ( !pv )
          {
            goto LABEL_130;
          }
          if ( !*(_WORD *)v81 )
          {
            goto LABEL_130;
          }
          if ( !*(_WORD *)pv )
          {
            goto LABEL_130;
          }
          if ( v10 )
          {
            if ( *v10 )
            {
              v61 = -1LL;
              do
              {
                ++v61;
              }
              while ( v10[v61] );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                          (__int64)v81,
                          v19,
                          v10,
                          v61,
                          (int)bIgnoreCase,
                          (char **)&v82) < 0 )
              {
                goto LABEL_130;
              }
            }
          }
          pitem[1] = v90;
          if ( DSA_InsertItem(*v77, 0x7FFFFFFF, pitem) == -1
            || (v94[1] = 0LL, v95 = 0LL, v94[0] = pitem[0], (int)CDSA_Base<TASKWITHOVERRIDE>::AppendItem(&v92, v94) < 0) )
          {
            CoTaskMemFree(v82);
            goto LABEL_130;
          }
LABEL_131:
          v62 = 0;
          v63 = 0;
          v89 = 0;
          do
          {
            if ( v63 == 1 )
            {
              goto LABEL_137;
            }
            if ( v63 == 15 )
            {
              break;
            }
            v62 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v89);
            if ( v62 < 0 )
            {
              goto LABEL_153;
            }
            v63 = v89;
          }
          while ( !v62 );
          v64 = v62 < 0;
          if ( !v62 )
          {
LABEL_137:
            if ( v63 == 1
              && ((int (__fastcall *)(struct IXmlReader *, const WCHAR **, _QWORD))a2->lpVtbl->GetLocalName)(
                   a2,
                   &v87,
                   0LL) >= 0 )
            {
              v65 = v87;
              goto LABEL_150;
            }
            goto LABEL_151;
          }
          while ( 1 )
          {
LABEL_152:
            if ( !v64
              || (int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v11, a2, L"application") >= 0 )
            {
LABEL_153:
              v8 = v78;
              goto LABEL_154;
            }
            v66 = 0;
            v67 = 0;
            v89 = 0;
            while ( v67 != 1 )
            {
              if ( v67 != 15 )
              {
                v66 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v89);
                if ( v66 < 0 )
                {
                  goto LABEL_153;
                }
                v67 = v89;
                if ( !v66 )
                {
                  continue;
                }
              }
              v64 = v66 < 0;
              if ( v66 )
              {
                goto LABEL_152;
              }
              break;
            }
            if ( v67 == 1
              && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v88, 0LL) >= 0 )
            {
              v65 = v88;
LABEL_150:
              if ( CompareStringOrdinal(L"task", -1, v65, -1, 1) == 2 )
              {
                break;
              }
            }
LABEL_151:
            v64 = 1;
          }
        }
      }
      v14 = 1;
LABEL_16:
      if ( !v14 )
      {
        goto LABEL_17;
      }
    }
  }
LABEL_154:
  v68 = 0;
  while ( !(unsigned int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v11, a2, L"application") )
  {
    if ( !v93[0] )
    {
      v69 = 0;
      while ( v68 >= 0 )
      {
        v68 = !CDSA_Base<TASKWITHOVERRIDE>::Create((HDSA *)&v93[v69++]) ? 0x8007000E : 0;
        if ( v69 >= 12 )
        {
          goto LABEL_160;
        }
      }
      goto LABEL_168;
    }
LABEL_160:
    if ( v68 < 0 )
    {
      goto LABEL_168;
    }
    CControlPanelTasks::_AddTaskIdsToCategoryDSA(v11, a2, (__int64)v93);
    v68 = CPL_MoveToNextElement(a2, 0LL);
    if ( v68 < 0 )
    {
      break;
    }
  }
  if ( v68 < 0 )
  {
LABEL_168:
    CControlPanelTasks::_APPLETTASKS_Destroy((CControlPanelTasks *)v11, (struct APPLETTASKS *)&v91);
    goto LABEL_169;
  }
  if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v91) == -1 )
  {
    v68 = -2147024882;
    goto LABEL_168;
  }
  v68 = 0;
  v92 = 0LL;
  v70 = 0;
  v71 = v93;
  do
  {
    *v71 = 0LL;
    ++v70;
    ++v71;
  }
  while ( v70 < 0xC );
LABEL_169:
  if ( v10 )
  {
    CoTaskMemFree(v10);
  }
  APPLETTASKS::~APPLETTASKS((APPLETTASKS *)&v91);
  return (unsigned int)v68;
}
