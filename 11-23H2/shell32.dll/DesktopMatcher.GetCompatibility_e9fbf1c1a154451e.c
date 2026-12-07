/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData *a2,
        __int64 a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  struct DesktopData *v8; // rax
  bool v9; // al
  size_t v10; // r14
  unsigned __int64 v11; // rdx
  size_t v12; // rsi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  size_t v19; // rax
  void *v20; // rax
  void *v21; // rbx
  int MonitorIndexMapForReLink; // eax
  unsigned __int64 *v23; // r8
  unsigned __int64 v24; // rdx
  DesktopData *v25; // rcx
  int PtrAt; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rax
  const struct DesktopMatchInformation *v31; // r9
  signed int v32; // eax
  int v33; // edx
  bool v34; // r9
  char v35; // al
  _DWORD *v36; // rcx
  _DWORD *v37; // r9
  HANDLE ProcessHeap; // rax
  int CompatibilityForNewDesktop; // eax
  unsigned __int64 v40; // r11
  void *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rax
  const struct DesktopMatchInformation *v45; // r9
  bool v46; // cf
  bool v47; // r8
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r10
  bool v50[4]; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v51; // [rsp+34h] [rbp-3Dh] BYREF
  unsigned int v52; // [rsp+38h] [rbp-39h]
  int v53; // [rsp+3Ch] [rbp-35h]
  unsigned __int64 *v54; // [rsp+40h] [rbp-31h]
  unsigned __int64 v55; // [rsp+48h] [rbp-29h]
  size_t Size; // [rsp+50h] [rbp-21h]
  struct WorkspaceData *v57; // [rsp+58h] [rbp-19h]
  struct WorkspaceData *v58; // [rsp+60h] [rbp-11h]
  struct WorkspaceData *v59; // [rsp+68h] [rbp-9h] BYREF
  struct WorkspaceData *v60; // [rsp+70h] [rbp-1h] BYREF
  void *v61; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  *a5 = 0;
  v55 = 0LL;
  v8 = (struct DesktopData *)*((_QWORD *)a2 + 11);
  v9 = !v8 || v8 == a2;
  v10 = *((_QWORD *)a2 + 5);
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
  v12 = v11 - v10;
  if ( v10 > v11 )
  {
    v12 = v10 - v11;
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v13 = *((_DWORD *)a1 + 5);
  if ( !v13 )
  {
    if ( v12 )
    {
      return 0LL;
    }
    goto LABEL_18;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v17 = v11 - 1;
LABEL_13:
    if ( v10 != v17 )
    {
      return 0LL;
    }
    goto LABEL_18;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v17 = v11 + 1;
    goto LABEL_13;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 || v10 <= v11 )
    {
      return 0LL;
    }
  }
  else if ( v10 >= v11 )
  {
    return 0LL;
  }
LABEL_18:
  v53 = 100;
  v50[0] = 0;
  v19 = 24 * v10;
  if ( !is_mul_ok(v10, 0x18uLL) )
  {
    v19 = -1LL;
  }
  Size = v19;
  v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v20;
  if ( v20 )
  {
    memset_0(v20, 0, Size);
  }
  else
  {
    v21 = 0LL;
  }
  v61 = v21;
  if ( v21 )
  {
    if ( *((_BYTE *)a1 + 56) )
    {
      v50[0] = 0;
      MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                   a2,
                                   (DesktopData **)a1,
                                   (struct MatchingWorkspaceMapping *)v21,
                                   v10,
                                   v50);
      v52 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink >= 0 )
      {
        if ( v50[0] )
        {
          goto LABEL_26;
        }
        wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v61);
        return 0LL;
      }
      v42 = 397LL;
    }
    else
    {
      MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                   a2,
                                   a1,
                                   (struct MatchingWorkspaceMapping *)v21,
                                   v10,
                                   v50);
      v52 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink >= 0 )
      {
        if ( v50[0] )
        {
          v33 = 1;
          v53 = 1;
          goto LABEL_44;
        }
LABEL_26:
        Size = 0LL;
        if ( v10 )
        {
          v23 = (unsigned __int64 *)v21;
          v54 = (unsigned __int64 *)v21;
          while ( 1 )
          {
            v24 = *v23;
            v25 = (DesktopData *)*((_QWORD *)a2 + 11);
            if ( !v25 || v25 == a2 )
            {
              if ( v24 < *((_QWORD *)a2 + 5) )
              {
                v60 = *(struct WorkspaceData **)(*((_QWORD *)a2 + 4) + 8 * v24);
                PtrAt = 0;
                v51 = 0;
                goto LABEL_31;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                82LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              v51 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                23LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              PtrAt = v51;
            }
            else
            {
              v44 = *((_QWORD *)a2 + 8);
              if ( *(_DWORD *)(v44 + 4 * v24) == -1 )
              {
                PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)a2 + 4, v24, &v60);
              }
              else
              {
                PtrAt = DesktopData::GetWorkspace(v25, *(int *)(v44 + 4 * v24), &v60);
              }
              v51 = PtrAt;
            }
            v23 = v54;
LABEL_31:
            if ( PtrAt < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                426LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)(unsigned int)PtrAt);
              wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v61);
              return v51;
            }
            v27 = *((_QWORD *)a1 + 1);
            v28 = v23[1];
            v29 = *(_QWORD *)(v27 + 88);
            if ( !v29 || v29 == v27 || (v30 = *(_QWORD *)(v27 + 64), *(_DWORD *)(v30 + 4 * v28) == -1) )
            {
              MonitorIndexMapForReLink = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)(v27 + 32), v28, &v59);
            }
            else
            {
              MonitorIndexMapForReLink = DesktopData::GetWorkspace(
                                           *(DesktopData **)(v27 + 88),
                                           *(int *)(v30 + 4 * v28),
                                           &v59);
            }
            v52 = MonitorIndexMapForReLink;
            if ( MonitorIndexMapForReLink < 0 )
            {
              v42 = 428LL;
              goto LABEL_71;
            }
            v51 = 100;
            v58 = v59;
            v57 = v60;
            if ( v60 == v59 )
            {
              v32 = 0;
            }
            else
            {
              if ( !*((_BYTE *)a1 + 56) )
              {
                CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                               v60,
                                               v59,
                                               (enum IconLayoutCompatibility *)&v51,
                                               v31);
                v52 = CompatibilityForNewDesktop;
                if ( CompatibilityForNewDesktop < 0 )
                {
                  v43 = 112LL;
LABEL_73:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v43,
                    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                    (const char *)(unsigned int)CompatibilityForNewDesktop);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    430LL,
                    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                    (const char *)v52);
                  CZeroInitNew::operator delete(v21);
                  return v52;
                }
LABEL_65:
                v32 = v51;
                goto LABEL_39;
              }
              CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForRelink(
                                             v59,
                                             v60,
                                             (enum IconLayoutCompatibility *)&v51,
                                             v31);
              v52 = CompatibilityForNewDesktop;
              if ( CompatibilityForNewDesktop < 0 )
              {
                v43 = 103LL;
                goto LABEL_73;
              }
              v32 = v51;
              if ( v51 == 100 )
              {
                CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                               v58,
                                               v57,
                                               (enum IconLayoutCompatibility *)&v51,
                                               v45);
                v52 = CompatibilityForNewDesktop;
                if ( CompatibilityForNewDesktop < 0 )
                {
                  v43 = 107LL;
                  goto LABEL_73;
                }
                goto LABEL_65;
              }
            }
LABEL_39:
            if ( v32 == 2 )
            {
              ++v55;
            }
            v33 = v53;
            if ( v32 <= v53 )
            {
              v33 = v32;
              v53 = v32;
            }
            ++Size;
            v23 = v54 + 3;
            v54 += 3;
            if ( Size >= v10 )
            {
              goto LABEL_44;
            }
          }
        }
        v33 = v53;
LABEL_44:
        v34 = *(_DWORD *)a4 == v33 && v33;
        if ( v33 == 2 && (v36 = (_DWORD *)((char *)a1 + 16), *((_DWORD *)a1 + 4) == 2) )
        {
          v35 = 1;
        }
        else
        {
          v35 = 0;
          v36 = (_DWORD *)((char *)a1 + 16);
        }
        if ( v34 )
        {
          if ( (unsigned int)(*((_DWORD *)a1 + 5) - 3) <= 1 )
          {
            v46 = v12 < *((_QWORD *)a1 + 3);
            v40 = v55;
            goto LABEL_99;
          }
          v37 = (_DWORD *)((char *)a1 + 16);
        }
        else
        {
          v37 = v36;
        }
        if ( !v35 )
        {
          if ( v33 <= *(_DWORD *)a4 )
          {
            goto LABEL_53;
          }
          v40 = v55;
          goto LABEL_67;
        }
        v40 = v55;
        v47 = v55 < *((_QWORD *)a1 + 8);
        if ( v55 != *((_QWORD *)a1 + 8) )
        {
LABEL_100:
          v37 = v36;
          if ( !v47 )
          {
LABEL_53:
            *a5 = *v36 != 0;
            if ( v21 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v21);
            }
            return 0LL;
          }
LABEL_67:
          *(_DWORD *)a4 = v33;
          *((_QWORD *)a1 + 4) = a2;
          *v37 = *(_DWORD *)a4;
          v41 = (void *)*((_QWORD *)a1 + 5);
          *((_QWORD *)a1 + 5) = v21;
          v21 = v41;
          *((_QWORD *)a1 + 6) = v10;
          *((_QWORD *)a1 + 3) = v12;
          *((_QWORD *)a1 + 8) = v40;
          goto LABEL_53;
        }
        CountOutOfOrderMapEntries((const struct MatchingWorkspaceMapping *)v21, v10);
        v48 = CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)a1 + 5), *((_QWORD *)a1 + 6));
        v46 = v49 < v48;
        v36 = (_DWORD *)((char *)a1 + 16);
        v33 = v53;
LABEL_99:
        v47 = v46;
        goto LABEL_100;
      }
      v42 = 402LL;
    }
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v42,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)MonitorIndexMapForReLink);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v61);
    return v52;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      393LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v61);
    return 2147942414LL;
  }
}
