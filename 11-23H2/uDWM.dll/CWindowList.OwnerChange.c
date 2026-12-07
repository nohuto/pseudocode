/*
 * XREFs of ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetWindowListForDesktopCanFail@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?PropertiesAllowAutoParenting@CWindowData@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 *     ?SyncWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@PEAVCWindowData@@@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::OwnerChange(CWindowList *this, struct IDwmWindow *a2, struct IDwmWindow *a3)
{
  int v6; // ebx
  CWindowList *v7; // rcx
  CWindowData *v8; // rsi
  unsigned int v9; // edi
  __int64 v11; // r15
  int v12; // r14d
  __int64 v13; // rbx
  CWindowData *v14; // r8
  CWindowData *v15; // rbx
  _QWORD *v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  int v20; // ebx
  int v21; // r9d
  CWindowData *v22; // rdi
  __int64 v23; // rax
  bool v24; // al
  int v25; // edi
  CWindowData *v26; // rax
  CWindowData *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r13
  __int64 v31; // rcx
  __int64 v32; // r9
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // r9
  struct _LIST_ENTRY *WindowListForDesktopCanFail; // r15
  CWindowData *v37; // rsi
  __int64 v38; // rax
  CWindowList *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  int *v42; // r9
  __int64 v43; // rbx
  unsigned int v44; // esi
  __int64 v45; // r15
  int v46; // eax
  char ShouldBeIncludedInOwnerSWR; // al
  CWindowData *v48; // rax
  CWindowData *v49; // rax
  unsigned int v50; // eax
  int v51; // r9d
  unsigned int v52; // eax
  int v53; // eax
  unsigned int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rdx
  int v58; // eax
  unsigned int v59; // [rsp+20h] [rbp-30h]
  __int128 v60; // [rsp+30h] [rbp-20h] BYREF
  __int64 v61; // [rsp+40h] [rbp-10h]
  unsigned int v62; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  CWindowData *v64; // [rsp+98h] [rbp+48h] BYREF
  CWindowData **v65; // [rsp+A0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v66; // [rsp+A8h] [rbp+58h]

  v66 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v8 = (CWindowData *)(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !v8 && (a3 || (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 16LL))(a2)) )
  {
    v48 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                           WPF::g_pProcessHeap,
                           864LL);
    v64 = v48;
    if ( v48 && (v49 = CWindowData::CWindowData(v48), (v8 = v49) != 0LL) )
    {
      *((_QWORD *)v49 + 3) = a2;
      (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a2)(a2, v49);
      *((_QWORD *)v8 + 5) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 24LL))(a2);
      v6 = CWindowList::SyncWindowData(this, a2, v8);
      if ( v6 >= 0 )
      {
        goto LABEL_4;
      }
      v50 = 2087;
    }
    else
    {
      v6 = -2147024882;
      v50 = 2083;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v50);
    v9 = v6;
    v59 = 4409;
    goto LABEL_87;
  }
LABEL_4:
  v9 = v6;
  if ( v8 )
  {
    v11 = 0LL;
    if ( a3 )
    {
      v11 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a3 + 8LL))(a3);
      if ( !v11 )
      {
        v26 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                               WPF::g_pProcessHeap,
                               864LL);
        v64 = v26;
        if ( !v26 || (v27 = CWindowData::CWindowData(v26), (v11 = (__int64)v27) == 0) )
        {
          v6 = -2147024882;
          v9 = -2147024882;
          v52 = 2083;
          goto LABEL_86;
        }
        *((_QWORD *)v27 + 3) = a3;
        (**(void (__fastcall ***)(struct IDwmWindow *, CWindowData *))a3)(a3, v27);
        *(_QWORD *)(v11 + 40) = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a3 + 24LL))(a3);
        v6 = CWindowList::SyncWindowData(this, a3, (struct CWindowData *)v11);
        v9 = v6;
        if ( v6 < 0 )
        {
          v52 = 2087;
LABEL_86:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v52);
          v59 = 4417;
LABEL_87:
          v51 = v6;
LABEL_118:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v51, v59);
          goto LABEL_6;
        }
      }
    }
    v64 = v8;
    v12 = 0;
    v13 = *((_QWORD *)v8 + 75);
    if ( v13 == v11 )
    {
      goto LABEL_9;
    }
    if ( v13 )
    {
      *((_BYTE *)v8 + 674) &= ~1u;
      v30 = 0LL;
      if ( *(_DWORD *)(v13 + 520) )
      {
        v28 = v13;
        do
        {
          v29 = *(_QWORD *)(*(_QWORD *)(v28 + 496) + 8 * v30);
          if ( *(_QWORD *)(v29 + 64) == v13 && *(_DWORD *)(v29 + 72) == 1 )
          {
            CSecondaryWindowRepresentation::OnEligibleOwnedWindowAddedOrRemoved(
              (CSecondaryWindowRepresentation *)v29,
              v8,
              0);
          }
          v30 = (unsigned int)(v30 + 1);
          v28 = *((_QWORD *)v8 + 75);
        }
        while ( (unsigned int)v30 < *(_DWORD *)(v28 + 520) );
        *((_QWORD *)v64 + 75) = 0LL;
LABEL_41:
        v31 = 0LL;
        v32 = *(_QWORD *)(v13 + 608);
        v33 = *(_DWORD *)(v13 + 632);
        v14 = v64;
        if ( v33 )
        {
          do
          {
            if ( v64 == *(CWindowData **)(v32 + 8 * v31) )
            {
              break;
            }
            v31 = (unsigned int)(v31 + 1);
          }
          while ( (unsigned int)v31 < v33 );
        }
        if ( (unsigned int)v31 < v33 )
        {
          for ( ; (unsigned int)v31 < v33 - 1; v33 = *(_DWORD *)(v13 + 632) )
          {
            *(_QWORD *)(v32 + 8 * v31) = *(_QWORD *)(v32 + 8LL * (unsigned int)(v31 + 1));
            v31 = (unsigned int)(v31 + 1);
          }
          *(_DWORD *)(v13 + 632) = v33 - 1;
          v14 = v64;
        }
        v34 = 0;
        v7 = (CWindowList *)*(unsigned int *)(v13 + 520);
        if ( !(_DWORD)v7 )
        {
LABEL_14:
          *((_QWORD *)v14 + 75) = v11;
          v15 = v64;
          if ( !v11 || (CWindowData *)v11 == v64 )
          {
            goto LABEL_27;
          }
          v16 = (_QWORD *)(v11 + 608);
          v17 = *(_DWORD *)(v11 + 632);
          v18 = v17 + 1;
          if ( v17 + 1 < v17 )
          {
            v12 = -2147024362;
            v20 = -2147024362;
            v21 = -2147024362;
            v54 = 181;
          }
          else
          {
            if ( v18 <= *(_DWORD *)(v11 + 628) )
            {
              v7 = (CWindowList *)*(unsigned int *)(v11 + 632);
              *(_QWORD *)(*v16 + 8LL * (_QWORD)v7) = v64;
              *(_DWORD *)(v11 + 632) = v18;
              goto LABEL_20;
            }
            v65 = &v64;
            v19 = DynArrayImpl<0>::Grow((char **)(v11 + 608), 8u, 1, 0, (unsigned __int64 *)&v65);
            v20 = v19;
            v21 = v19;
            if ( v19 >= 0 )
            {
              v7 = *v65;
              *(_QWORD *)((unsigned int)(8 * (*(_DWORD *)(v11 + 632))++) + *v16) = *v65;
LABEL_20:
              v15 = v64;
              v22 = v64;
              v23 = *((_QWORD *)v64 + 75);
              v24 = 0;
              if ( v23 )
              {
                if ( *(char *)(v23 + 673) < 0 )
                {
                  ShouldBeIncludedInOwnerSWR = CWindowData::ShouldBeIncludedInOwnerSWR(v64);
                  v15 = v64;
                  if ( ShouldBeIncludedInOwnerSWR )
                  {
                    v24 = 1;
                  }
                }
              }
              if ( (*((_BYTE *)v22 + 674) & 1) != v24 )
              {
                CWindowData::UpdateOwnerLists(v22, !(*((_BYTE *)v22 + 674) & 1));
                v15 = v64;
              }
              v25 = 0;
              if ( *(_DWORD *)(v11 + 520) )
              {
                v60 = 0LL;
                v61 = 0LL;
                v62 = 0;
                if ( (int)DynArrayImpl<0>::AddMultipleAndSet(
                            (__int64)&v60,
                            8u,
                            *(_DWORD *)(v11 + 520),
                            *(_QWORD *)(v11 + 496)) >= 0 )
                {
                  v43 = 0LL;
                  v44 = v62;
                  if ( v62 )
                  {
                    v45 = v60;
                    while ( 1 )
                    {
                      v46 = CSecondaryWindowRepresentation::OnRepresentationUpdated(
                              *(CSecondaryWindowRepresentation **)(v45 + 8 * v43),
                              v40,
                              v41,
                              v42);
                      v25 = v46;
                      v12 = v46;
                      if ( v46 < 0 )
                      {
                        break;
                      }
                      v43 = (unsigned int)(v43 + 1);
                      if ( (unsigned int)v43 >= v44 )
                      {
                        goto LABEL_75;
                      }
                    }
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v46, 0x535u);
                    DynArrayImpl<0>::~DynArrayImpl<0>(&v60);
                    goto LABEL_94;
                  }
                }
LABEL_75:
                DynArrayImpl<0>::~DynArrayImpl<0>(&v60);
                v15 = v64;
              }
              v12 = v25;
              if ( v25 >= 0 )
              {
LABEL_27:
                if ( *(CWindowData **)v15 != v15 )
                {
                  WindowListForDesktopCanFail = CWindowList::GetWindowListForDesktopCanFail(this, *((_QWORD *)v15 + 17));
                  v37 = v15;
                  while ( 1 )
                  {
                    if ( (*((_BYTE *)v37 + 672) & 1) != 0 )
                    {
                      v38 = *((_QWORD *)v37 + 55);
                      if ( v38 )
                      {
                        if ( *(_QWORD *)(v38 + 24) )
                        {
                          v39 = (CWindowList *)*((_QWORD *)v37 + 3);
                          if ( v39 )
                          {
                            if ( (*(unsigned __int8 (__fastcall **)(CWindowList *))(*(_QWORD *)v39 + 440LL))(v39) )
                            {
                              if ( CWindowData::PropertiesAllowAutoParenting(v37) )
                              {
                                if ( (*((_BYTE *)v37 + 677) & 0x10) == 0
                                  && !*((_QWORD *)v37 + 58)
                                  && (*((_BYTE *)v37 + 676) & 2) == 0 )
                                {
                                  v39 = (CWindowList *)*((_QWORD *)v37 + 75);
                                  if ( (*((_BYTE *)v39 + 672) & 1) != 0 )
                                  {
                                    if ( *((_QWORD *)v39 + 55) )
                                    {
                                      if ( (*((_BYTE *)v39 + 678) & 0x10) == 0 )
                                      {
                                        v56 = *((_QWORD *)v37 + 1);
                                        if ( (struct _LIST_ENTRY *)v56 != WindowListForDesktopCanFail )
                                        {
                                          while ( 1 )
                                          {
                                            if ( (CWindowList *)v56 == v39 )
                                            {
                                              goto LABEL_111;
                                            }
                                            if ( (*(_BYTE *)(v56 + 672) & 1) != 0 )
                                            {
                                              v57 = *(_QWORD *)(v56 + 440);
                                              if ( v57 )
                                              {
                                                if ( *(_QWORD *)(v57 + 24) )
                                                {
                                                  break;
                                                }
                                              }
                                            }
                                            v56 = *(_QWORD *)(v56 + 8);
                                            if ( (struct _LIST_ENTRY *)v56 == WindowListForDesktopCanFail )
                                            {
                                              goto LABEL_65;
                                            }
                                          }
                                          if ( *(CWindowList **)(v56 + 600) == v39
                                            && (*(_BYTE *)(v56 + 678) & 0x10) != 0 )
                                          {
LABEL_111:
                                            LOBYTE(v39) = 1;
                                            goto LABEL_66;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_65:
                          LOBYTE(v39) = 0;
LABEL_66:
                          if ( (_BYTE)v39 == ((*((_BYTE *)v37 + 678) & 0x10) != 0) )
                          {
                            goto LABEL_9;
                          }
                          v58 = CWindowList::ToggleAutoParenting(v39, v37);
                          v9 = v58;
                          if ( v58 < 0 )
                          {
                            break;
                          }
                        }
                      }
                    }
                    v37 = *(CWindowData **)v37;
                    if ( !v37 || v37 == (CWindowData *)WindowListForDesktopCanFail || v37 == v15 )
                    {
                      goto LABEL_9;
                    }
                  }
                  v55 = 8193LL;
                  goto LABEL_116;
                }
                if ( (*((_BYTE *)v15 + 678) & 0x10) != 0 )
                {
                  v58 = CWindowList::ToggleAutoParenting(v7, v15);
                  v9 = v58;
                  if ( v58 < 0 )
                  {
                    v55 = 8177LL;
LABEL_116:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v55,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                      (const char *)(unsigned int)v58);
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      4477LL,
                      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                      (const char *)v9);
LABEL_117:
                    v59 = 4421;
                    v51 = v9;
                    goto LABEL_118;
                  }
                }
LABEL_9:
                v9 = v12;
                if ( v12 >= 0 )
                {
                  goto LABEL_6;
                }
                goto LABEL_117;
              }
LABEL_94:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x117Au);
              goto LABEL_9;
            }
            v12 = v19;
            v54 = 192;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, v54);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x1175u);
          goto LABEL_9;
        }
        v35 = *(_QWORD *)(v13 + 496);
        while ( *(CWindowData **)(*(_QWORD *)v35 + 64LL) != v14 )
        {
          ++v34;
          v35 += 8LL;
          if ( v34 >= (unsigned int)v7 )
          {
            goto LABEL_14;
          }
        }
        v53 = CWindowData::NotifyRepresentationChanged((CWindowData *)v13);
        v12 = v53;
        if ( v53 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v53, 0x1168u);
          goto LABEL_9;
        }
LABEL_13:
        v14 = v64;
        goto LABEL_14;
      }
      v8 = v64;
    }
    *((_QWORD *)v8 + 75) = 0LL;
    if ( !v13 )
    {
      goto LABEL_13;
    }
    goto LABEL_41;
  }
LABEL_6:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v9;
}
