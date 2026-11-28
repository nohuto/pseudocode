/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180094758
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180093EE0 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x180094D30 (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1800B1440 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800DC8D8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DCA24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x180605E60 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        bool a3,
        const struct DesktopData *a4,
        bool *a5,
        bool *a6)
{
  bool v6; // r15
  struct DesktopDictionary *v8; // rax
  __int64 v9; // r14
  bool v10; // di
  unsigned __int64 v11; // r15
  int Workspace; // eax
  unsigned int v13; // r13d
  int matched; // eax
  unsigned int v15; // ebx
  void *v16; // rcx
  __int64 v18; // rdx
  bool v19; // [rsp+20h] [rbp-69h] BYREF
  struct DesktopDictionary *v20; // [rsp+28h] [rbp-61h]
  struct WorkspaceData *v21; // [rsp+30h] [rbp-59h] BYREF
  DesktopDictionary *v22; // [rsp+40h] [rbp-49h] BYREF
  struct DesktopData *v23; // [rsp+48h] [rbp-41h]
  __int64 v24; // [rsp+50h] [rbp-39h]
  __int64 v25; // [rsp+58h] [rbp-31h]
  void *lpMem[2]; // [rsp+60h] [rbp-29h]
  __int64 v27; // [rsp+70h] [rbp-19h]
  bool v28; // [rsp+78h] [rbp-11h]
  char v29; // [rsp+79h] [rbp-10h]
  __int64 v30; // [rsp+80h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  v6 = a3;
  v19 = a3;
  v8 = a1;
  v20 = a1;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v9 = 0LL;
  v10 = 1;
  if ( *((_QWORD *)a2 + 7) )
  {
    v9 = *((_QWORD *)a2 + 9);
    goto LABEL_10;
  }
  v11 = 0LL;
  if ( !*((_QWORD *)a2 + 5) )
  {
    v6 = a3;
LABEL_10:
    v22 = v8;
    v23 = a2;
    v24 = 100LL;
    v25 = 16LL;
    *(_OWORD *)lpMem = 0LL;
    v27 = 0LL;
    v29 = 1;
    v30 = 0LL;
    v28 = v9 != 0;
    matched = DesktopMatcher::CalculateDesktopMatchInformation(v8, (struct DesktopMatchInformation *)&v22);
    v15 = matched;
    if ( matched < 0 )
    {
      v18 = 274LL;
      goto LABEL_45;
    }
    if ( v28 )
    {
      if ( (!*((_QWORD *)v23 + 11) || *((struct DesktopData **)v23 + 11) == v23) && !*((_BYTE *)v23 + 84) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
          0LL,
          0LL);
        if ( (int)v24 > 2 )
        {
          v19 = 0;
          matched = DesktopDictionary::IsDesktopLinkTarget(v22, v23, &v19);
          v15 = matched;
          if ( matched < 0 )
          {
            v18 = 292LL;
            goto LABEL_45;
          }
          if ( v19 )
          {
            if ( a6 )
              *a6 = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
              0LL,
              0LL);
            goto LABEL_21;
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
            0LL,
            0LL);
          LODWORD(v24) = 5;
        }
        else
        {
          LODWORD(v24) = 7;
        }
        matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v22);
        v15 = matched;
        if ( matched >= 0 )
        {
          if ( a5 )
          {
            if ( !*((_QWORD *)v23 + 11) || *((struct DesktopData **)v23 + 11) == v23 )
              v10 = 0;
            *a5 = v10;
          }
          goto LABEL_21;
        }
        v18 = 360LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)matched);
LABEL_24:
        v16 = lpMem[1];
        lpMem[1] = 0LL;
        if ( v16 )
          CZeroInitNew::operator delete(v16);
        return v15;
      }
    }
    else
    {
      matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v22);
      v15 = matched;
      if ( matched < 0 )
      {
        v18 = 371LL;
        goto LABEL_45;
      }
    }
LABEL_21:
    if ( v6 )
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v22);
    v15 = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v21 = 0LL;
    Workspace = DesktopData::GetWorkspace(a2, v11, &v21);
    v13 = Workspace;
    if ( Workspace < 0 )
      break;
    v9 += *((_QWORD *)v21 + 9);
    if ( ++v11 >= *((_QWORD *)a2 + 5) )
    {
      v8 = v20;
      v6 = v19;
      goto LABEL_10;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x107,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v13);
  return v13;
}
