/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180094EA0
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180094D30 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180095260 (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInform.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1800E61D4 (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800E9D68 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x180607E04 (-GetCompatibilityForRelink@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@.c)
 *     ?CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z @ 0x180608124 (-CountOutOfOrderMapEntries@@YA_KPEBUMatchingWorkspaceMapping@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::GetCompatibility(
        struct DesktopMatchInformation *a1,
        struct DesktopData *a2,
        char a3,
        enum IconLayoutCompatibility *a4,
        bool *a5)
{
  int v7; // r12d
  struct DesktopData *v8; // rax
  bool v9; // dl
  size_t v10; // rsi
  size_t v11; // rcx
  size_t v12; // rdi
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  size_t v18; // rax
  struct WorkspaceData *v19; // rax
  struct WorkspaceData *v20; // rbx
  int MonitorIndexMapForReLink; // eax
  unsigned __int64 *v22; // rdx
  unsigned __int64 v23; // r9
  DesktopData *v24; // rcx
  int PtrAt; // eax
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rax
  int Workspace; // eax
  const struct DesktopMatchInformation *v31; // r9
  int v32; // eax
  int v33; // ecx
  _DWORD *v34; // r11
  bool v35; // r8
  bool v36; // al
  HANDLE ProcessHeap; // rax
  int MonitorIndexMapForNewDesktop; // eax
  int CompatibilityForNewDesktop; // eax
  unsigned __int64 v40; // r12
  struct WorkspaceData *v41; // rax
  int v42; // edi
  unsigned int v43; // edi
  unsigned __int64 v44; // rcx
  __m128i si128; // xmm1
  _QWORD *v46; // r8
  __m128i v47; // xmm0
  __m128i v48; // xmm0
  __m128i v49; // xmm0
  __m128i v50; // xmm0
  _QWORD *v51; // rdx
  unsigned __int64 v52; // rdx
  const struct DesktopMatchInformation *v53; // r9
  __int64 v54; // rdx
  bool v55; // cf
  bool v56; // dl
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // r10
  unsigned int v59; // [rsp+30h] [rbp-51h]
  bool v60; // [rsp+34h] [rbp-4Dh] BYREF
  bool v61; // [rsp+35h] [rbp-4Ch] BYREF
  int v62; // [rsp+38h] [rbp-49h] BYREF
  char v63; // [rsp+3Ch] [rbp-45h]
  int v64; // [rsp+40h] [rbp-41h]
  unsigned __int64 *v65; // [rsp+48h] [rbp-39h]
  unsigned __int64 v66; // [rsp+50h] [rbp-31h]
  size_t Size; // [rsp+58h] [rbp-29h]
  struct WorkspaceData *v68; // [rsp+60h] [rbp-21h]
  struct WorkspaceData *v69; // [rsp+68h] [rbp-19h]
  enum IconLayoutCompatibility *v70; // [rsp+70h] [rbp-11h]
  struct WorkspaceData *v71; // [rsp+78h] [rbp-9h] BYREF
  struct WorkspaceData *v72[2]; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v70 = a4;
  v63 = a3;
  *a5 = 0;
  v7 = 0;
  v66 = 0LL;
  v8 = (struct DesktopData *)*((_QWORD *)a2 + 11);
  v9 = !v8 || v8 == a2;
  v10 = *((_QWORD *)a2 + 5);
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
  v12 = v11 - v10;
  if ( v10 > v11 )
    v12 = *((_QWORD *)a2 + 5) - v11;
  if ( !v9 )
    return 0LL;
  v13 = *((_DWORD *)a1 + 5);
  if ( !v13 )
  {
    if ( !v12 )
      goto LABEL_15;
    return 0LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v10 == v11 - 1 )
      goto LABEL_15;
    return 0LL;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( v10 == v11 + 1 )
      goto LABEL_15;
    return 0LL;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( v10 < v11 )
      goto LABEL_15;
    return 0LL;
  }
  if ( v10 <= v11 || v16 != 1 )
    return 0LL;
LABEL_15:
  v64 = 100;
  v61 = 0;
  v18 = 24 * v10;
  if ( !is_mul_ok(v10, 0x18uLL) )
    v18 = -1LL;
  Size = v18;
  v19 = (struct WorkspaceData *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v19;
  if ( v19 )
    memset_0(v19, 0, Size);
  else
    v20 = 0LL;
  v72[1] = v20;
  if ( !v20 )
  {
    v42 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D3,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_107;
  }
  if ( !*((_BYTE *)a1 + 56) )
  {
    MonitorIndexMapForNewDesktop = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(a2, a1, v20, v10, &v61);
    v59 = MonitorIndexMapForNewDesktop;
    if ( MonitorIndexMapForNewDesktop < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DC,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (const char *)(unsigned int)MonitorIndexMapForNewDesktop);
      v43 = v59;
      goto LABEL_109;
    }
LABEL_23:
    if ( v63 )
    {
      v44 = 0LL;
      if ( v10 )
      {
        if ( v10 < 8 )
          goto LABEL_76;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v46 = (_QWORD *)((char *)v20 + 48);
        do
        {
          v47 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)v44, (__m128i)v44), si128);
          *(v46 - 6) = v47.m128i_i64[0];
          *(v46 - 3) = _mm_srli_si128(v47, 8).m128i_u64[0];
          v48 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(v44 + 2), (__m128i)(v44 + 2)), si128);
          *v46 = v48.m128i_i64[0];
          v46[3] = _mm_srli_si128(v48, 8).m128i_u64[0];
          v49 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(v44 + 4), (__m128i)(v44 + 4)), si128);
          v46[6] = v49.m128i_i64[0];
          v46[9] = _mm_srli_si128(v49, 8).m128i_u64[0];
          v50 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(v44 + 6), (__m128i)(v44 + 6)), si128);
          v46[12] = v50.m128i_i64[0];
          v46[15] = _mm_srli_si128(v50, 8).m128i_u64[0];
          v44 += 8LL;
          v46 += 24;
        }
        while ( v44 < (v10 & 0xFFFFFFFFFFFFFFF8uLL) );
        if ( v44 < v10 )
        {
LABEL_76:
          v51 = (_QWORD *)((char *)v20 + 24 * v44);
          do
          {
            *v51 = v44++;
            v51 += 3;
          }
          while ( v44 < v10 );
        }
      }
    }
    if ( v61 )
    {
      v33 = 1;
      v64 = 1;
    }
    else
    {
      Size = 0LL;
      if ( v10 )
      {
        v22 = (unsigned __int64 *)v20;
        v65 = (unsigned __int64 *)v20;
        while ( 1 )
        {
          v23 = *v22;
          v24 = (DesktopData *)*((_QWORD *)a2 + 11);
          if ( !v24 || v24 == a2 )
          {
            if ( v23 < *((_QWORD *)a2 + 5) )
            {
              v72[0] = *(struct WorkspaceData **)(*((_QWORD *)a2 + 4) + 8 * v23);
              PtrAt = 0;
              goto LABEL_30;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            PtrAt = -2147024809;
          }
          else
          {
            v52 = *(int *)(*((_QWORD *)a2 + 8) + 4 * v23);
            if ( (_DWORD)v52 == -1 )
              PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)a2 + 4, v23, v72);
            else
              PtrAt = DesktopData::GetWorkspace(v24, v52, v72);
          }
          v22 = v65;
LABEL_30:
          v59 = PtrAt;
          if ( PtrAt < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1F4,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)PtrAt);
            v43 = v59;
            goto LABEL_109;
          }
          v26 = *((_QWORD *)a1 + 1);
          v27 = v22[1];
          v28 = *(_QWORD *)(v26 + 88);
          if ( !v28 || v28 == v26 || (v29 = *(_QWORD *)(v26 + 64), *(_DWORD *)(v29 + 4 * v27) == -1) )
            Workspace = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)(v26 + 32), v27, &v71);
          else
            Workspace = DesktopData::GetWorkspace(*(DesktopData **)(v26 + 88), *(int *)(v29 + 4 * v27), &v71);
          v59 = Workspace;
          if ( Workspace < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1F6,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)Workspace);
            v43 = v59;
            goto LABEL_109;
          }
          v62 = 100;
          v69 = v71;
          v68 = v72[0];
          if ( v72[0] == v71 )
          {
            v32 = 0;
          }
          else
          {
            if ( !*((_BYTE *)a1 + 56) )
            {
              CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                             v72[0],
                                             v71,
                                             (enum IconLayoutCompatibility *)&v62,
                                             v31);
              v59 = CompatibilityForNewDesktop;
              if ( CompatibilityForNewDesktop < 0 )
              {
                v54 = 112LL;
                goto LABEL_92;
              }
LABEL_64:
              v32 = v62;
              goto LABEL_38;
            }
            CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForRelink(
                                           v71,
                                           v72[0],
                                           (enum IconLayoutCompatibility *)&v62,
                                           v31);
            v59 = CompatibilityForNewDesktop;
            if ( CompatibilityForNewDesktop < 0 )
            {
              v54 = 103LL;
              goto LABEL_92;
            }
            v32 = v62;
            if ( v62 == 100 )
            {
              CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                             v69,
                                             v68,
                                             (enum IconLayoutCompatibility *)&v62,
                                             v53);
              v59 = CompatibilityForNewDesktop;
              if ( CompatibilityForNewDesktop < 0 )
              {
                v54 = 107LL;
LABEL_92:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v54,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (const char *)(unsigned int)CompatibilityForNewDesktop);
                v43 = v59;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1F8,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (const char *)v59);
                goto LABEL_109;
              }
              goto LABEL_64;
            }
          }
LABEL_38:
          if ( v32 == 2 )
            ++v66;
          v33 = v64;
          if ( v32 <= v64 )
          {
            v33 = v32;
            v64 = v32;
          }
          ++Size;
          v22 = v65 + 3;
          v65 += 3;
          if ( Size >= v10 )
            goto LABEL_43;
        }
      }
      v33 = v64;
    }
LABEL_43:
    v34 = v70;
    v35 = *(_DWORD *)v70 == v33 && v33;
    v36 = v33 == 2 && *((_DWORD *)a1 + 4) == 2;
    if ( v35 && (unsigned int)(*((_DWORD *)a1 + 5) - 3) <= 1 )
    {
      v55 = v12 < *((_QWORD *)a1 + 3);
      v40 = v66;
    }
    else
    {
      if ( !v36 )
      {
        if ( v33 <= *(_DWORD *)v70 )
          goto LABEL_51;
        v40 = v66;
        goto LABEL_66;
      }
      v40 = v66;
      v56 = v66 < *((_QWORD *)a1 + 8);
      if ( v66 != *((_QWORD *)a1 + 8) )
      {
LABEL_104:
        if ( !v56 )
        {
LABEL_51:
          *a5 = *((_DWORD *)a1 + 4) != 0;
          if ( v20 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v20);
          }
          return 0LL;
        }
LABEL_66:
        *v34 = v33;
        *((_QWORD *)a1 + 4) = a2;
        *((_DWORD *)a1 + 4) = *v34;
        v41 = (struct WorkspaceData *)*((_QWORD *)a1 + 5);
        *((_QWORD *)a1 + 5) = v20;
        v20 = v41;
        *((_QWORD *)a1 + 6) = v10;
        *((_QWORD *)a1 + 3) = v12;
        *((_QWORD *)a1 + 8) = v40;
        goto LABEL_51;
      }
      CountOutOfOrderMapEntries(v20, v10);
      v57 = CountOutOfOrderMapEntries(*((const struct MatchingWorkspaceMapping **)a1 + 5), *((_QWORD *)a1 + 6));
      v55 = v58 < v57;
      v33 = v64;
    }
    v56 = v55;
    goto LABEL_104;
  }
  v60 = 0;
  MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(a2, a1, v20, v10, &v60);
  v62 = MonitorIndexMapForReLink;
  if ( MonitorIndexMapForReLink < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D7,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)MonitorIndexMapForReLink);
    v42 = v62;
LABEL_107:
    v7 = v42;
    goto LABEL_108;
  }
  if ( v60 )
    goto LABEL_23;
LABEL_108:
  v43 = v7;
LABEL_109:
  if ( v20 )
    CZeroInitNew::operator delete(v20);
  return v43;
}
