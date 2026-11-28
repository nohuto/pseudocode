/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800955E0
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18009BBF0 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800CEB04 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18008C8D0 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180095900 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180096BF0 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1800B6E0C (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800CF428 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1DesktopMatchInformation@@QEAA@XZ @ 0x1801E41F0 (--1DesktopMatchInformation@@QEAA@XZ.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x1806B83B4 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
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
  struct DesktopData *v6; // r14
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  DesktopData *v10; // rcx
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // r13d
  int v14; // r15d
  int v15; // r12d
  char v16; // si
  unsigned __int64 v17; // rbx
  struct DesktopData *v18; // rdx
  int Compatibility; // eax
  unsigned int v20; // r14d
  struct DesktopData *v21; // rcx
  int IsDesktopLinkTarget; // ebx
  struct DesktopData *v23; // rcx
  bool v24; // al
  void *v25; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-79h]
  int v30; // [rsp+20h] [rbp-79h]
  int v31; // [rsp+20h] [rbp-79h]
  int v32; // [rsp+20h] [rbp-79h]
  int v33; // [rsp+20h] [rbp-79h]
  bool v34[8]; // [rsp+30h] [rbp-69h] BYREF
  bool *v35; // [rsp+38h] [rbp-61h]
  bool *v36; // [rsp+40h] [rbp-59h]
  struct WorkspaceData *v37; // [rsp+48h] [rbp-51h] BYREF
  DesktopDictionary *v38; // [rsp+50h] [rbp-49h] BYREF
  struct DesktopData *v39; // [rsp+58h] [rbp-41h]
  int v40; // [rsp+60h] [rbp-39h]
  int v41; // [rsp+64h] [rbp-35h]
  __int64 v42; // [rsp+68h] [rbp-31h]
  void *lpMem[2]; // [rsp+70h] [rbp-29h]
  __int64 v44; // [rsp+80h] [rbp-19h]
  bool v45; // [rsp+88h] [rbp-11h]
  char v46; // [rsp+89h] [rbp-10h]
  __int64 v47; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v34[1] = a3;
  v6 = a2;
  v36 = a5;
  v35 = a6;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)a2 + 7) )
  {
    v8 = *((_QWORD *)a2 + 9);
    goto LABEL_12;
  }
  v9 = 0LL;
  if ( !*((_QWORD *)a2 + 5) )
  {
LABEL_12:
    v38 = a1;
    v39 = v6;
    v12 = 100;
    v40 = 100;
    v42 = 16LL;
    *(_OWORD *)lpMem = 0LL;
    v44 = 0LL;
    v47 = 0LL;
    v45 = v8 != 0;
    v13 = 4;
LABEL_13:
    v14 = 0;
LABEL_14:
    v41 = v14;
    v46 = 1;
    v15 = 0;
    while ( 1 )
    {
      LODWORD(v37) = 0;
      v16 = 0;
      v17 = 0LL;
      if ( *((_QWORD *)a1 + 7) )
      {
        do
        {
          v18 = *(struct DesktopData **)(*((_QWORD *)a1 + 6) + 8 * v17);
          if ( v18 != v6 && !*((_BYTE *)v18 + 100) )
          {
            Compatibility = DesktopMatcher::GetCompatibility(
                              (struct DesktopMatchInformation *)&v38,
                              v18,
                              a3,
                              (enum IconLayoutCompatibility *)&v37,
                              v34);
            v20 = Compatibility;
            if ( Compatibility < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x158,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)(unsigned int)Compatibility,
                v29);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE4,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)v20,
                v32);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x10B,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)v20,
                v33);
              DesktopMatchInformation::~DesktopMatchInformation((DesktopMatchInformation *)&v38);
              return v20;
            }
            v16 |= v34[0];
            v6 = v39;
          }
          ++v17;
        }
        while ( v17 < *((_QWORD *)a1 + 7) );
        v12 = v40;
        if ( v16 )
        {
          if ( v40 == 3 && !v41 )
          {
            v12 = 4;
            v40 = 4;
          }
          if ( v12 == 3 && v46 )
          {
            v12 = 4;
            v40 = 4;
          }
        }
      }
      if ( v16 && v12 == v13 )
        break;
      v46 = 0;
      if ( ++v15 >= 2 )
      {
        if ( ++v14 <= 4 )
          goto LABEL_14;
        if ( --v13 < 0 )
        {
          v12 = 0;
          v40 = 0;
          break;
        }
        goto LABEL_13;
      }
    }
    if ( v45 )
    {
      v21 = (struct DesktopData *)*((_QWORD *)v6 + 11);
      if ( (!v21 || v21 == v6) && !*((_BYTE *)v6 + 84) )
      {
        if ( v12 > 2 )
        {
          v34[0] = 0;
          IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v38, v6, v34);
          if ( IsDesktopLinkTarget < 0 )
          {
            v28 = 281LL;
            goto LABEL_64;
          }
          if ( v34[0] )
          {
            if ( v35 )
              *v35 = 1;
            goto LABEL_37;
          }
          v40 = 5;
        }
        else
        {
          v40 = 7;
        }
        IsDesktopLinkTarget = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v38);
        if ( IsDesktopLinkTarget >= 0 )
        {
          if ( v36 )
          {
            v23 = (struct DesktopData *)*((_QWORD *)v39 + 11);
            v24 = v23 && v23 != v39;
            *v36 = v24;
          }
          goto LABEL_37;
        }
        v28 = 303LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)IsDesktopLinkTarget,
          v29);
        DesktopMatchInformation::~DesktopMatchInformation((DesktopMatchInformation *)&v38);
        return (unsigned int)IsDesktopLinkTarget;
      }
    }
    else
    {
      IsDesktopLinkTarget = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v38);
      if ( IsDesktopLinkTarget < 0 )
      {
        v28 = 314LL;
        goto LABEL_64;
      }
    }
LABEL_37:
    if ( v34[1] )
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v38);
    v25 = lpMem[1];
    lpMem[1] = 0LL;
    if ( v25 )
      CZeroInitNew::operator delete(v25);
    return 0LL;
  }
  while ( 1 )
  {
    v37 = 0LL;
    v10 = (DesktopData *)*((_QWORD *)v6 + 11);
    if ( !v10 || v10 == v6 )
    {
      if ( v9 >= *((_QWORD *)v6 + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v29);
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v30);
      }
      else
      {
        v37 = *(struct WorkspaceData **)(*((_QWORD *)v6 + 4) + 8 * v9);
        v11 = 0;
      }
    }
    else
    {
      v27 = *(int *)(*((_QWORD *)v6 + 8) + 4 * v9);
      v11 = (_DWORD)v27 == -1
          ? SimpleList<WorkspaceData>::GetPtrAt((char *)v6 + 32, v9, &v37)
          : DesktopData::GetWorkspace(v10, v27, &v37);
    }
    if ( (v11 & 0x80000000) != 0 )
      break;
    v8 += *((_QWORD *)v37 + 9);
    if ( ++v9 >= *((_QWORD *)v6 + 5) )
      goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v11,
    v29);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x100,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v11,
    v31);
  return v11;
}
