/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800A0E90
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800A0B70 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1800A1240 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800D0DF4 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1800DC13C (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800DF7D4 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFA98 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1801E3E74 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QEAA@XZ @ 0x18055F0F8 (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x1806BA9A0 (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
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
  struct MatchingWorkspaceMapping *v20; // rax
  struct MatchingWorkspaceMapping *v21; // rbx
  int MonitorIndexMapForReLink; // eax
  struct MatchingWorkspaceMapping *v23; // r8
  unsigned __int64 v24; // rdx
  DesktopData *v25; // rcx
  int PtrAt; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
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
  struct MatchingWorkspaceMapping *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rax
  const struct DesktopMatchInformation *v45; // r9
  bool v46; // cf
  bool v47; // r8
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r10
  int v50; // [rsp+20h] [rbp-51h]
  int v51; // [rsp+20h] [rbp-51h]
  int v52; // [rsp+20h] [rbp-51h]
  int v53; // [rsp+20h] [rbp-51h]
  bool v54[4]; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v55; // [rsp+34h] [rbp-3Dh] BYREF
  unsigned int v56; // [rsp+38h] [rbp-39h]
  int v57; // [rsp+3Ch] [rbp-35h]
  struct MatchingWorkspaceMapping *v58; // [rsp+40h] [rbp-31h]
  unsigned __int64 v59; // [rsp+48h] [rbp-29h]
  size_t Size; // [rsp+50h] [rbp-21h]
  struct WorkspaceData *v61; // [rsp+58h] [rbp-19h]
  struct WorkspaceData *v62; // [rsp+60h] [rbp-11h]
  struct WorkspaceData *v63; // [rsp+68h] [rbp-9h] BYREF
  struct WorkspaceData *v64; // [rsp+70h] [rbp-1h] BYREF
  struct MatchingWorkspaceMapping *v65; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  *a5 = 0;
  v59 = 0LL;
  v8 = (struct DesktopData *)*((_QWORD *)a2 + 11);
  v9 = !v8 || v8 == a2;
  v10 = *((_QWORD *)a2 + 5);
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
  v12 = v11 - v10;
  if ( v10 > v11 )
    v12 = v10 - v11;
  if ( !v9 )
    return 0LL;
  v13 = *((_DWORD *)a1 + 5);
  if ( !v13 )
  {
    if ( v12 )
      return 0LL;
    goto LABEL_18;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v17 = v11 - 1;
LABEL_13:
    if ( v10 != v17 )
      return 0LL;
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
      return 0LL;
  }
  else if ( v10 >= v11 )
  {
    return 0LL;
  }
LABEL_18:
  v57 = 100;
  v54[0] = 0;
  v19 = 24 * v10;
  if ( !is_mul_ok(v10, 0x18uLL) )
    v19 = -1LL;
  Size = v19;
  v20 = (struct MatchingWorkspaceMapping *)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v20;
  if ( v20 )
    memset_0(v20, 0, Size);
  else
    v21 = 0LL;
  v65 = v21;
  if ( v21 )
  {
    if ( *((_BYTE *)a1 + 56) )
    {
      v54[0] = 0;
      MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(a2, a1, v21, v10, v54);
      v56 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink >= 0 )
      {
        if ( v54[0] )
          goto LABEL_26;
        wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v65);
        return 0LL;
      }
      v42 = 397LL;
    }
    else
    {
      MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(a2, a1, v21, v10, v54);
      v56 = MonitorIndexMapForReLink;
      if ( MonitorIndexMapForReLink >= 0 )
      {
        if ( v54[0] )
        {
          v33 = 1;
          v57 = 1;
          goto LABEL_44;
        }
LABEL_26:
        Size = 0LL;
        if ( v10 )
        {
          v23 = v21;
          v58 = v21;
          while ( 1 )
          {
            v24 = *(_QWORD *)v23;
            v25 = (DesktopData *)*((_QWORD *)a2 + 11);
            if ( !v25 || v25 == a2 )
            {
              if ( v24 < *((_QWORD *)a2 + 5) )
              {
                v64 = *(struct WorkspaceData **)(*((_QWORD *)a2 + 4) + 8 * v24);
                PtrAt = 0;
                v55 = 0;
                goto LABEL_31;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x52,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL,
                v51);
              v55 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL,
                v53);
              PtrAt = v55;
            }
            else
            {
              v44 = *((_QWORD *)a2 + 8);
              if ( *(_DWORD *)(v44 + 4 * v24) == -1 )
                PtrAt = SimpleList<WorkspaceData>::GetPtrAt((char *)a2 + 32, v24, &v64);
              else
                PtrAt = DesktopData::GetWorkspace(v25, *(int *)(v44 + 4 * v24), &v64);
              v55 = PtrAt;
            }
            v23 = v58;
LABEL_31:
            if ( PtrAt < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1AA,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)(unsigned int)PtrAt,
                v51);
              wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v65);
              return v55;
            }
            v27 = *((_QWORD *)a1 + 1);
            v28 = *((_QWORD *)v23 + 1);
            v29 = *(_QWORD *)(v27 + 88);
            if ( !v29 || v29 == v27 || (v30 = *(_QWORD *)(v27 + 64), *(_DWORD *)(v30 + 4 * v28) == -1) )
              MonitorIndexMapForReLink = SimpleList<WorkspaceData>::GetPtrAt(v27 + 32, v28, &v63);
            else
              MonitorIndexMapForReLink = DesktopData::GetWorkspace(
                                           *(DesktopData **)(v27 + 88),
                                           *(int *)(v30 + 4 * v28),
                                           &v63);
            v56 = MonitorIndexMapForReLink;
            if ( MonitorIndexMapForReLink < 0 )
            {
              v42 = 428LL;
              goto LABEL_71;
            }
            v55 = 100;
            v62 = v63;
            v61 = v64;
            if ( v64 == v63 )
            {
              v32 = 0;
            }
            else
            {
              if ( !*((_BYTE *)a1 + 56) )
              {
                CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                               v64,
                                               v63,
                                               (enum IconLayoutCompatibility *)&v55,
                                               v31);
                v56 = CompatibilityForNewDesktop;
                if ( CompatibilityForNewDesktop < 0 )
                {
                  v43 = 112LL;
LABEL_73:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v43,
                    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                    (const char *)(unsigned int)CompatibilityForNewDesktop,
                    v51);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1AE,
                    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                    (const char *)v56,
                    v52);
                  CZeroInitNew::operator delete(v21);
                  return v56;
                }
LABEL_65:
                v32 = v55;
                goto LABEL_39;
              }
              CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForRelink(
                                             v63,
                                             v64,
                                             (enum IconLayoutCompatibility *)&v55,
                                             v31);
              v56 = CompatibilityForNewDesktop;
              if ( CompatibilityForNewDesktop < 0 )
              {
                v43 = 103LL;
                goto LABEL_73;
              }
              v32 = v55;
              if ( v55 == 100 )
              {
                CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                               v62,
                                               v61,
                                               (enum IconLayoutCompatibility *)&v55,
                                               v45);
                v56 = CompatibilityForNewDesktop;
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
              ++v59;
            v33 = v57;
            if ( v32 <= v57 )
            {
              v33 = v32;
              v57 = v32;
            }
            ++Size;
            v23 = (struct MatchingWorkspaceMapping *)((char *)v58 + 24);
            v58 = (struct MatchingWorkspaceMapping *)((char *)v58 + 24);
            if ( Size >= v10 )
              goto LABEL_44;
          }
        }
        v33 = v57;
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
            v40 = v59;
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
            goto LABEL_53;
          v40 = v59;
          goto LABEL_67;
        }
        v40 = v59;
        v47 = v59 < *((_QWORD *)a1 + 8);
        if ( v59 != *((_QWORD *)a1 + 8) )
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
          v41 = (struct MatchingWorkspaceMapping *)*((_QWORD *)a1 + 5);
          *((_QWORD *)a1 + 5) = v21;
          v21 = v41;
          *((_QWORD *)a1 + 6) = v10;
          *((_QWORD *)a1 + 3) = v12;
          *((_QWORD *)a1 + 8) = v40;
          goto LABEL_53;
        }
        CountOutOfOrderMapEntries(v21, v10);
        v48 = CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)a1 + 5), *((_QWORD *)a1 + 6));
        v46 = v49 < v48;
        v36 = (_DWORD *)((char *)a1 + 16);
        v33 = v57;
LABEL_99:
        v47 = v46;
        goto LABEL_100;
      }
      v42 = 402LL;
    }
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)MonitorIndexMapForReLink,
      v51);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v65);
    return v56;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x189,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL,
      v50);
    wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v65);
    return 2147942414LL;
  }
}
