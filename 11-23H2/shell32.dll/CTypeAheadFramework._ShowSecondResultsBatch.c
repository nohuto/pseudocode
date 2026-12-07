/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  _WORD *v5; // rax
  const struct _GUID *v6; // rdx
  int v7; // edi
  unsigned int v8; // ecx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edx
  int MaxAllowedResults; // eax
  int v13; // r9d
  unsigned int v14; // edi
  unsigned int v15; // edi
  __int64 *v16; // rcx
  _WORD *v17; // rax
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // edx
  int v21; // eax
  int v22; // r9d
  _WORD *v23; // rax
  const struct _GUID *v24; // rdx
  unsigned int v25; // edx
  _WORD *v26; // rax
  const struct _GUID *v27; // rdx
  unsigned int v28; // edx
  int v29; // eax
  int v30; // r9d
  _WORD *v31; // rax
  const struct _GUID *v32; // rdx
  unsigned int v33; // edx
  int v34; // eax
  int v35; // r9d
  char *v36; // rax
  _WORD *v37; // rax
  unsigned int QueryId; // eax
  __int64 v39; // rcx
  void *v41; // [rsp+50h] [rbp-18h] BYREF
  void *v42[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v43; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v44; // [rsp+B8h] [rbp+50h] BYREF
  void *v45; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v46; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((unsigned int *)this + 15);
  if ( (v2 & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_135:
        v7 = v4;
LABEL_136:
        if ( v7 < 0 )
        {
          goto LABEL_138;
        }
        goto LABEL_137;
      }
      goto LABEL_137;
    }
    if ( !v3 && !*((_DWORD *)this + 118) && ((v5 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v5 || (v2 & 8) != 0) )
    {
      v43 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v43);
      if ( v7 < 0 )
      {
        goto LABEL_138;
      }
      if ( !*((_DWORD *)this + 105) || !*((_DWORD *)this + 117) )
      {
        goto LABEL_137;
      }
      *((_DWORD *)this + 106) = 1;
      *((_DWORD *)this + 118) = 1;
      v41 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v6, &v41);
      if ( v7 >= 0 )
      {
        v8 = v43 >= 2 ? 11 : 13 - v43;
        v44 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v41,
               1,
               *((struct IObjectCollection **)this + 39),
               0LL,
               *((struct IObjectCollection **)this + 38),
               (_QWORD *)this + 48,
               0,
               v8,
               (_DWORD *)this + 104,
               &v44);
        if ( v7 >= 0 )
        {
          if ( v44 >= 0xB
            || v43 != 2
            || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       1,
                       (struct IObjectCollection *)v41,
                       0LL,
                       *((struct IObjectCollection **)this + 38),
                       (_QWORD *)this + 42,
                       *((_DWORD *)this + 92),
                       11 - v44,
                       (_DWORD *)this + 92,
                       0LL),
                v7 >= 0) )
          {
            v42[0] = 0LL;
            if ( (int)CEnumerableObjectCollection::CreateInstance(v10, v9, v42) >= 0
              && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                   *((_QWORD *)this + 38),
                   &v43) >= 0 )
            {
              LODWORD(v45) = 0;
              if ( (*(int (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 39) + 24LL))(
                     *((_QWORD *)this + 39),
                     &v45) >= 0 )
              {
                v43 += (unsigned int)v45;
                if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v41 + 24LL))(v41, &v44) >= 0 )
                {
                  v11 = v44 + v43 >= 0xD ? 12 : 25 - v44 - v43;
                  v46 = 0;
                  if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                              (struct IObjectCollection *)v42[0],
                              0,
                              *((struct IObjectCollection **)this + 39),
                              (struct IObjectCollection *)v41,
                              *((struct IObjectCollection **)this + 38),
                              (_QWORD *)this + 54,
                              0,
                              v11,
                              0LL,
                              &v46) >= 0
                    && v46 < 0xC
                    && (v43 >= 2 || v44 >= 0xB) )
                  {
                    MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v46);
                    v14 = MaxAllowedResults - v13 - v44 - v43;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                *((struct IObjectCollection **)this + 39),
                                1,
                                (struct IObjectCollection *)v41,
                                (struct IObjectCollection *)v42[0],
                                *((struct IObjectCollection **)this + 38),
                                (_QWORD *)this + 42,
                                *((_DWORD *)this + 92),
                                (v14 + 1) >> 1,
                                (_DWORD *)this + 92,
                                &v46) >= 0 )
                    {
                      v15 = v14 - v46;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  (struct IObjectCollection *)v41,
                                  1,
                                  *((struct IObjectCollection **)this + 39),
                                  (struct IObjectCollection *)v42[0],
                                  *((struct IObjectCollection **)this + 38),
                                  (_QWORD *)this + 48,
                                  *((_DWORD *)this + 104),
                                  v15,
                                  (_DWORD *)this + 104,
                                  &v46) >= 0
                        && v46 < v15 )
                      {
                        CTypeAheadFramework::s_CopyResultsWODuplicates(
                          *((struct IObjectCollection **)this + 39),
                          1,
                          (struct IObjectCollection *)v41,
                          (struct IObjectCollection *)v42[0],
                          *((struct IObjectCollection **)this + 38),
                          (_QWORD *)this + 42,
                          *((_DWORD *)this + 92),
                          v15 - v46,
                          0LL,
                          0LL);
                      }
                    }
                  }
                }
              }
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v41);
            if ( v7 >= 0 && *((_DWORD *)this + 117) )
            {
              v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                     *((_QWORD *)this + 39),
                     v42[0]);
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)v42);
          }
        }
      }
      v16 = (__int64 *)&v41;
LABEL_118:
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v16);
      goto LABEL_136;
    }
    if ( !*((_DWORD *)this + 106) || *((_DWORD *)this + 118) )
    {
      goto LABEL_137;
    }
    v17 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v17 || !*v17) && (v2 & 8) == 0 )
    {
      goto LABEL_137;
    }
    v43 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
           *((_QWORD *)this + 38),
           &v43);
    if ( v7 < 0 )
    {
      goto LABEL_138;
    }
    v45 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v19, v18, &v45);
    if ( v7 >= 0 )
    {
      v20 = v43 >= 0xD ? 12 : 25 - v43;
      v44 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             (struct IObjectCollection *)v45,
             0,
             *((struct IObjectCollection **)this + 39),
             0LL,
             *((struct IObjectCollection **)this + 38),
             (_QWORD *)this + 54,
             0,
             v20,
             0LL,
             &v44);
      if ( v7 >= 0 )
      {
        if ( v44 >= 0xC
          || v43 < 0xD
          || (v21 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44),
              v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     1,
                     0LL,
                     (struct IObjectCollection *)v45,
                     *((struct IObjectCollection **)this + 38),
                     (_QWORD *)this + 48,
                     *((_DWORD *)this + 104),
                     v21 - v22 - v43,
                     (_DWORD *)this + 104,
                     &v44),
              v7 >= 0) )
        {
          if ( *((_DWORD *)this + 117) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v45);
          }
        }
      }
    }
LABEL_117:
    v16 = (__int64 *)&v45;
    goto LABEL_118;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_135;
        }
        goto LABEL_137;
      }
      if ( *((_DWORD *)this + 118) )
      {
        goto LABEL_137;
      }
      v26 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v26 || !*v26) && (v2 & 8) == 0 )
      {
        goto LABEL_137;
      }
      v43 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v43);
      if ( v7 < 0 )
      {
        goto LABEL_138;
      }
      if ( !*((_DWORD *)this + 117) )
      {
        goto LABEL_137;
      }
      *((_DWORD *)this + 118) = 1;
      v45 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v27, &v45);
      if ( v7 >= 0 )
      {
        v28 = v43 >= 2 ? 23 : 25 - v43;
        v44 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v45,
               0,
               *((struct IObjectCollection **)this + 39),
               0LL,
               *((struct IObjectCollection **)this + 38),
               (_QWORD *)this + 54,
               0,
               v28,
               0LL,
               &v44);
        if ( v7 >= 0 )
        {
          if ( v44 >= 0x17
            || v43 != 2
            || (v29 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       1,
                       (struct IObjectCollection *)v45,
                       0LL,
                       *((struct IObjectCollection **)this + 38),
                       (_QWORD *)this + 42,
                       *((_DWORD *)this + 92),
                       -2 - v30 + v29,
                       0LL,
                       0LL),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v45);
          }
        }
      }
    }
    else
    {
      if ( (v2 & 6) != 6 )
      {
        if ( (v2 & 1) != 0 )
        {
          if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
          {
            goto LABEL_137;
          }
          *((_DWORD *)this + 94) = 1;
          v36 = (char *)this + 336;
        }
        else
        {
          if ( (v2 & 2) == 0 )
          {
            if ( (v2 & 4) != 0
              && *((_DWORD *)this + 117)
              && ((v37 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v37 || (v2 & 8) != 0)
              && !*((_DWORD *)this + 118) )
            {
              *((_DWORD *)this + 118) = 1;
              v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     0,
                     0LL,
                     0LL,
                     0LL,
                     (_QWORD *)this + 54,
                     0,
                     0x19u,
                     0LL,
                     0LL);
              goto LABEL_135;
            }
            goto LABEL_137;
          }
          if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
          {
            goto LABEL_137;
          }
          *((_DWORD *)this + 106) = 1;
          v36 = (char *)this + 384;
        }
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               *((struct IObjectCollection **)this + 39),
               1,
               0LL,
               0LL,
               0LL,
               v36,
               0,
               0x19u,
               0LL,
               0LL);
        goto LABEL_135;
      }
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_135;
        }
        goto LABEL_137;
      }
      if ( *((_DWORD *)this + 118) )
      {
        goto LABEL_137;
      }
      v31 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v31 || !*v31) && (v2 & 8) == 0 )
      {
        goto LABEL_137;
      }
      v43 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
             *((_QWORD *)this + 38),
             &v43);
      if ( !*((_DWORD *)this + 117) )
      {
        goto LABEL_136;
      }
      *((_DWORD *)this + 118) = 1;
      v45 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance(v2, v32, &v45);
      if ( v7 >= 0 )
      {
        v33 = v43 >= 0xC ? 13 : 25 - v43;
        v44 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v45,
               0,
               *((struct IObjectCollection **)this + 39),
               0LL,
               *((struct IObjectCollection **)this + 38),
               (_QWORD *)this + 54,
               0,
               v33,
               0LL,
               &v44);
        if ( v7 >= 0 )
        {
          if ( v44 >= 0xD
            || v43 != 12
            || (v34 = CTypeAheadFramework::_GetMaxAllowedResults(this, v44),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       1,
                       (struct IObjectCollection *)v45,
                       0LL,
                       *((struct IObjectCollection **)this + 38),
                       (_QWORD *)this + 48,
                       *((_DWORD *)this + 104),
                       -12 - v35 + v34,
                       0LL,
                       0LL),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                   *((_QWORD *)this + 39),
                   v45);
          }
        }
      }
    }
    goto LABEL_117;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
    {
      goto LABEL_137;
    }
    v23 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v23 || !*v23 || !*((_DWORD *)this + 105) )
    {
      goto LABEL_137;
    }
    v43 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
           *((_QWORD *)this + 38),
           &v43);
    if ( v7 < 0 )
    {
      goto LABEL_138;
    }
    if ( !*((_DWORD *)this + 105) )
    {
      goto LABEL_137;
    }
    *((_DWORD *)this + 106) = 1;
    v45 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v2, v24, &v45);
    if ( v7 >= 0 )
    {
      v25 = v43 >= 2 ? 23 : 25 - v43;
      v44 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             (struct IObjectCollection *)v45,
             1,
             *((struct IObjectCollection **)this + 39),
             0LL,
             *((struct IObjectCollection **)this + 38),
             (_QWORD *)this + 48,
             0,
             v25,
             0LL,
             &v44);
      if ( v7 >= 0 )
      {
        if ( v44 >= 0x17
          || v43 != 2
          || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     1,
                     (struct IObjectCollection *)v45,
                     0LL,
                     *((struct IObjectCollection **)this + 38),
                     (_QWORD *)this + 42,
                     *((_DWORD *)this + 92),
                     23 - v44,
                     0LL,
                     0LL),
              v7 >= 0) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 39) + 48LL))(
                 *((_QWORD *)this + 39),
                 v45);
        }
      }
    }
    goto LABEL_117;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_135;
  }
LABEL_137:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(
         (CTypeAheadFramework *)v2,
         *((struct IObjectCollection **)this + 39));
LABEL_138:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((unsigned __int8 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v39, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
           *((_QWORD *)this + 39),
           &v43);
    if ( v7 >= 0 )
    {
      if ( v43 )
      {
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (_QWORD *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
      }
    }
  }
  return (unsigned int)v7;
}
