/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1800A1240
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x1800A0E90 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800D0DF4 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
        const struct DesktopData *a1,
        DesktopData **a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  bool *v5; // rax
  const struct DesktopMatchInformation *v7; // r13
  DesktopData *v8; // rdi
  unsigned __int64 v9; // rsi
  char v10; // r15
  int v11; // ebp
  unsigned __int64 v12; // rbx
  DesktopData *v13; // rcx
  unsigned __int64 v14; // rdx
  int PtrAt; // eax
  unsigned int v16; // r14d
  struct WorkspaceData *v17; // rax
  bool v18; // r14
  unsigned __int64 v19; // rdx
  int v20; // ecx
  unsigned __int64 v21; // rax
  __int64 v22; // rax
  const struct DesktopData *v24; // r8
  unsigned __int64 v25; // r13
  DesktopData *v26; // rcx
  int Workspace; // eax
  unsigned __int64 v28; // rdx
  struct MatchingWorkspaceMapping *v29; // rcx
  int v30; // [rsp+20h] [rbp-88h]
  int v31; // [rsp+20h] [rbp-88h]
  int v32; // [rsp+24h] [rbp-84h]
  unsigned int v33; // [rsp+24h] [rbp-84h]
  struct WorkspaceData *v37; // [rsp+50h] [rbp-58h] BYREF
  struct WorkspaceData *v38; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = a5;
  v7 = (const struct DesktopMatchInformation *)a2;
  *a5 = 0;
  v8 = a2[1];
  if ( a4 > *((_QWORD *)v8 + 5) )
    goto LABEL_58;
  v9 = 0LL;
  v10 = 1;
  LOBYTE(v30) = 0;
  v11 = *((_BYTE *)a2 + 57) == 0;
LABEL_3:
  v12 = 0LL;
  if ( !v10 )
    goto LABEL_23;
  while ( 1 )
  {
    if ( v12 >= *((_QWORD *)v8 + 5) )
      goto LABEL_23;
    v13 = (DesktopData *)*((_QWORD *)v8 + 11);
    if ( !v13 || v13 == v8 || (v14 = *(int *)(*((_QWORD *)v8 + 8) + 4 * v12), (_DWORD)v14 == -1) )
      PtrAt = SimpleList<WorkspaceData>::GetPtrAt((char *)v8 + 32, v12, &v37);
    else
      PtrAt = DesktopData::GetWorkspace(v13, v14, &v37);
    v16 = PtrAt;
    if ( PtrAt < 0 )
      break;
    v17 = v37;
    v18 = *((_QWORD *)v37 + 9) || (*((_BYTE *)v37 + 40) & 1) != 0;
    if ( !v11 )
    {
      v18 = 0;
      if ( (*((_BYTE *)v37 + 40) & 1) != 0 )
      {
        v24 = a1;
        v25 = 0LL;
        if ( *((_QWORD *)a1 + 5) )
        {
          while ( 1 )
          {
            v26 = (DesktopData *)*((_QWORD *)v24 + 11);
            if ( !v26 || v26 == v24 )
            {
              if ( v25 < *((_QWORD *)v24 + 5) )
              {
                Workspace = 0;
                v38 = *(struct WorkspaceData **)(*((_QWORD *)v24 + 4) + 8 * v25);
                goto LABEL_31;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x52,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL,
                v30);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x17,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL,
                v31);
              Workspace = v32;
            }
            else
            {
              v28 = *(int *)(*((_QWORD *)v24 + 8) + 4 * v25);
              if ( (_DWORD)v28 == -1 )
                Workspace = SimpleList<WorkspaceData>::GetPtrAt((char *)v24 + 32, v25, &v38);
              else
                Workspace = DesktopData::GetWorkspace(v26, v28, &v38);
            }
            v24 = a1;
LABEL_31:
            if ( Workspace < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x101,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
                (const char *)(unsigned int)Workspace,
                v30);
              return v33;
            }
            if ( (*((_BYTE *)v38 + 40) & 1) != 0 )
            {
              v17 = v37;
              v19 = v25;
              v7 = (const struct DesktopMatchInformation *)a2;
              v18 = 1;
              goto LABEL_14;
            }
            if ( ++v25 >= *((_QWORD *)v24 + 5) )
            {
              v17 = v37;
              break;
            }
          }
        }
        v7 = (const struct DesktopMatchInformation *)a2;
      }
    }
    v19 = v9;
LABEL_14:
    v20 = *((_DWORD *)v17 + 10) & 1;
    if ( v20 )
    {
      if ( (_BYTE)v30 )
        v18 = 0;
      else
        LOBYTE(v30) = 1;
    }
    if ( (*((_BYTE *)v7 + 57) || *((_QWORD *)v17 + 9) || !(_BYTE)v20) && v18 )
    {
      v21 = 0LL;
      if ( v9 )
      {
        v29 = a3;
        while ( *(_QWORD *)v29 != v19 )
        {
          ++v21;
          v29 = (struct MatchingWorkspaceMapping *)((char *)v29 + 24);
          if ( v21 >= v9 )
            goto LABEL_20;
        }
      }
      else
      {
LABEL_20:
        if ( v9 >= a4 )
        {
          v10 = 0;
LABEL_23:
          if ( ++v11 > 1 )
          {
            v5 = a5;
            if ( v9 == a4 )
            {
LABEL_25:
              *v5 = v10;
              return 0LL;
            }
LABEL_58:
            v10 = 0;
            goto LABEL_25;
          }
          goto LABEL_3;
        }
        v22 = 3 * v9++;
        *((_DWORD *)a3 + 2 * v22 + 4) = 0;
        *((_QWORD *)a3 + v22 + 1) = v12;
        *((_QWORD *)a3 + v22) = v19;
      }
    }
    ++v12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)PtrAt,
    v30);
  return v16;
}
