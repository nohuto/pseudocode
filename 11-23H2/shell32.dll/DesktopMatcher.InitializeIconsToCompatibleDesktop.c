/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z
 * Callees:
 *     ??1DesktopMatchInformation@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        __int64 a3,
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
  bool v29[8]; // [rsp+30h] [rbp-69h] BYREF
  bool *v30; // [rsp+38h] [rbp-61h]
  bool *v31; // [rsp+40h] [rbp-59h]
  struct WorkspaceData *v32; // [rsp+48h] [rbp-51h] BYREF
  DesktopDictionary *v33; // [rsp+50h] [rbp-49h] BYREF
  struct DesktopData *v34; // [rsp+58h] [rbp-41h]
  int v35; // [rsp+60h] [rbp-39h]
  int v36; // [rsp+64h] [rbp-35h]
  __int64 v37; // [rsp+68h] [rbp-31h]
  void *lpMem[2]; // [rsp+70h] [rbp-29h]
  __int64 v39; // [rsp+80h] [rbp-19h]
  bool v40; // [rsp+88h] [rbp-11h]
  char v41; // [rsp+89h] [rbp-10h]
  __int64 v42; // [rsp+90h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v29[1] = a3;
  v6 = a2;
  v31 = a5;
  v30 = a6;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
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
    v33 = a1;
    v34 = v6;
    v12 = 100;
    v35 = 100;
    v37 = 16LL;
    *(_OWORD *)lpMem = 0LL;
    v39 = 0LL;
    v42 = 0LL;
    v40 = v8 != 0;
    v13 = 4;
LABEL_13:
    v14 = 0;
LABEL_14:
    v36 = v14;
    v41 = 1;
    v15 = 0;
    while ( 1 )
    {
      LODWORD(v32) = 0;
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
                              (struct DesktopMatchInformation *)&v33,
                              v18,
                              a3,
                              (enum IconLayoutCompatibility *)&v32,
                              v29);
            v20 = Compatibility;
            if ( Compatibility < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                344LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)(unsigned int)Compatibility);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                228LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)v20);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                267LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                (const char *)v20);
              DesktopMatchInformation::~DesktopMatchInformation((DesktopMatchInformation *)&v33);
              return v20;
            }
            v16 |= v29[0];
            v6 = v34;
          }
          ++v17;
        }
        while ( v17 < *((_QWORD *)a1 + 7) );
        v12 = v35;
        if ( v16 )
        {
          if ( v35 == 3 && !v36 )
          {
            v12 = 4;
            v35 = 4;
          }
          if ( v12 == 3 && v41 )
          {
            v12 = 4;
            v35 = 4;
          }
        }
      }
      if ( v16 && v12 == v13 )
      {
        break;
      }
      v41 = 0;
      if ( ++v15 >= 2 )
      {
        if ( ++v14 <= 4 )
        {
          goto LABEL_14;
        }
        if ( --v13 < 0 )
        {
          v12 = 0;
          v35 = 0;
          break;
        }
        goto LABEL_13;
      }
    }
    if ( v40 )
    {
      v21 = (struct DesktopData *)*((_QWORD *)v6 + 11);
      if ( (!v21 || v21 == v6) && !*((_BYTE *)v6 + 84) )
      {
        if ( v12 > 2 )
        {
          v29[0] = 0;
          IsDesktopLinkTarget = DesktopDictionary::IsDesktopLinkTarget(v33, v6, v29);
          if ( IsDesktopLinkTarget < 0 )
          {
            v28 = 281LL;
            goto LABEL_64;
          }
          if ( v29[0] )
          {
            if ( v30 )
            {
              *v30 = 1;
            }
            goto LABEL_37;
          }
          v35 = 5;
        }
        else
        {
          v35 = 7;
        }
        IsDesktopLinkTarget = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v33);
        if ( IsDesktopLinkTarget >= 0 )
        {
          if ( v31 )
          {
            v23 = (struct DesktopData *)*((_QWORD *)v34 + 11);
            v24 = v23 && v23 != v34;
            *v31 = v24;
          }
          goto LABEL_37;
        }
        v28 = 303LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)(unsigned int)IsDesktopLinkTarget);
        DesktopMatchInformation::~DesktopMatchInformation((DesktopMatchInformation *)&v33);
        return (unsigned int)IsDesktopLinkTarget;
      }
    }
    else
    {
      IsDesktopLinkTarget = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v33);
      if ( IsDesktopLinkTarget < 0 )
      {
        v28 = 314LL;
        goto LABEL_64;
      }
    }
LABEL_37:
    if ( v29[1] )
    {
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v33);
    }
    v25 = lpMem[1];
    lpMem[1] = 0LL;
    if ( v25 )
    {
      CZeroInitNew::operator delete(v25);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v32 = 0LL;
    v10 = (DesktopData *)*((_QWORD *)v6 + 11);
    if ( !v10 || v10 == v6 )
    {
      if ( v9 >= *((_QWORD *)v6 + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v32 = *(struct WorkspaceData **)(*((_QWORD *)v6 + 4) + 8 * v9);
        v11 = 0;
      }
    }
    else
    {
      v27 = *(int *)(*((_QWORD *)v6 + 8) + 4 * v9);
      v11 = (_DWORD)v27 == -1
          ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v6 + 4, v9, &v32)
          : DesktopData::GetWorkspace(v10, v27, &v32);
    }
    if ( (v11 & 0x80000000) != 0 )
    {
      break;
    }
    v8 += *((_QWORD *)v32 + 9);
    if ( ++v9 >= *((_QWORD *)v6 + 5) )
    {
      goto LABEL_12;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    324LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v11);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    256LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v11);
  return v11;
}
