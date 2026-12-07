/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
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
  char v30; // [rsp+20h] [rbp-88h]
  unsigned int v31; // [rsp+24h] [rbp-84h]
  struct WorkspaceData *v35; // [rsp+50h] [rbp-58h] BYREF
  struct WorkspaceData *v36; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = a5;
  v7 = (const struct DesktopMatchInformation *)a2;
  *a5 = 0;
  v8 = a2[1];
  if ( a4 > *((_QWORD *)v8 + 5) )
  {
    goto LABEL_59;
  }
  v9 = 0LL;
  v10 = 1;
  v30 = 0;
  v11 = *((_BYTE *)a2 + 57) == 0;
LABEL_3:
  v12 = 0LL;
  if ( !v10 )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    if ( v12 >= *((_QWORD *)v8 + 5) )
    {
      goto LABEL_23;
    }
    v13 = (DesktopData *)*((_QWORD *)v8 + 11);
    if ( !v13 || v13 == v8 || (v14 = *(int *)(*((_QWORD *)v8 + 8) + 4 * v12), (_DWORD)v14 == -1) )
    {
      PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v8 + 4, v12, &v35);
    }
    else
    {
      PtrAt = DesktopData::GetWorkspace(v13, v14, &v35);
    }
    v16 = PtrAt;
    if ( PtrAt < 0 )
    {
      break;
    }
    v17 = v35;
    v18 = *((_QWORD *)v35 + 9) || (*((_BYTE *)v35 + 40) & 1) != 0;
    if ( !v11 )
    {
      v18 = 0;
      if ( (*((_BYTE *)v35 + 40) & 1) != 0 )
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
                v31 = 0;
                v36 = *(struct WorkspaceData **)(*((_QWORD *)v24 + 4) + 8 * v25);
                goto LABEL_31;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                82LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              v31 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                23LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                (const char *)0x80070057LL);
              Workspace = -2147024809;
            }
            else
            {
              v28 = *(int *)(*((_QWORD *)v24 + 8) + 4 * v25);
              if ( (_DWORD)v28 == -1 )
              {
                Workspace = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v24 + 4, v25, &v36);
              }
              else
              {
                Workspace = DesktopData::GetWorkspace(v26, v28, &v36);
              }
              v31 = Workspace;
            }
            v24 = a1;
LABEL_31:
            if ( Workspace < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                257LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
                (const char *)(unsigned int)Workspace);
              return v31;
            }
            if ( (*((_BYTE *)v36 + 40) & 1) != 0 )
            {
              v17 = v35;
              v19 = v25;
              v7 = (const struct DesktopMatchInformation *)a2;
              v18 = 1;
              goto LABEL_14;
            }
            if ( ++v25 >= *((_QWORD *)v24 + 5) )
            {
              v17 = v35;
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
      if ( v30 )
      {
        v18 = 0;
      }
      else
      {
        v30 = 1;
      }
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
          {
            goto LABEL_20;
          }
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
LABEL_59:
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
    247LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)PtrAt);
  return v16;
}
