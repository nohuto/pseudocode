/*
 * XREFs of ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x180095260
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180094EA0 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x18005AE44 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
        const struct DesktopData *a1,
        const struct DesktopMatchInformation *a2,
        struct MatchingWorkspaceMapping *a3,
        unsigned __int64 a4,
        bool *a5)
{
  struct MatchingWorkspaceMapping *v6; // r9
  DesktopData *v8; // r13
  unsigned __int64 v9; // rsi
  bool v10; // zf
  bool v11; // bp
  int v12; // edx
  unsigned __int64 v13; // r15
  char *v14; // rdi
  DesktopData *v15; // rcx
  unsigned __int64 v16; // rdx
  int PtrAt; // eax
  int v18; // ebx
  struct WorkspaceData *v19; // rax
  bool v20; // r14
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int64 v24; // rdi
  DesktopData *v25; // rcx
  unsigned __int64 v26; // rdx
  int v27; // eax
  struct MatchingWorkspaceMapping *v28; // rax
  __int64 v29; // rdx
  char v30; // [rsp+20h] [rbp-88h]
  int v31; // [rsp+24h] [rbp-84h]
  unsigned __int64 v32; // [rsp+28h] [rbp-80h]
  char *v33; // [rsp+38h] [rbp-70h]
  struct WorkspaceData *v36; // [rsp+58h] [rbp-50h] BYREF
  struct WorkspaceData *v37; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = a3;
  v32 = a4;
  *a5 = 0;
  v8 = (DesktopData *)*((_QWORD *)a2 + 1);
  if ( a4 > *((_QWORD *)v8 + 5) )
    goto LABEL_62;
  v9 = 0LL;
  v10 = *((_BYTE *)a2 + 57) == 0;
  v11 = 1;
  v30 = 0;
  v12 = v10;
  v31 = v10;
  while ( 1 )
  {
    v13 = 0LL;
    if ( v11 )
      break;
LABEL_25:
    v31 = ++v12;
    if ( v12 > 1 )
    {
      if ( v9 == a4 )
      {
LABEL_27:
        *a5 = v11;
        return 0LL;
      }
LABEL_62:
      v11 = 0;
      goto LABEL_27;
    }
  }
  v14 = (char *)v6 + 16 * v9 + 8 * v9 + 8;
  v33 = v14;
  while ( 1 )
  {
    if ( v13 >= *((_QWORD *)v8 + 5) )
    {
      a4 = v32;
      goto LABEL_25;
    }
    v15 = (DesktopData *)*((_QWORD *)v8 + 11);
    if ( !v15 || v15 == v8 || (v16 = *(int *)(*((_QWORD *)v8 + 8) + 4 * v13), (_DWORD)v16 == -1) )
      PtrAt = SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)v8 + 4, v13, &v36);
    else
      PtrAt = DesktopData::GetWorkspace(v15, v16, &v36);
    v18 = PtrAt;
    if ( PtrAt < 0 )
    {
      v29 = 247LL;
      goto LABEL_61;
    }
    v19 = v36;
    v20 = *((_QWORD *)v36 + 9) || (*((_BYTE *)v36 + 40) & 1) != 0;
    v12 = v31;
    if ( !v31 )
    {
      v20 = 0;
      if ( (*((_BYTE *)v36 + 40) & 1) != 0 )
        break;
    }
LABEL_14:
    v21 = v9;
LABEL_15:
    if ( (*((_BYTE *)v19 + 40) & 1) != 0 )
    {
      if ( v30 )
        v20 = 0;
      else
        v30 = 1;
    }
    if ( (*((_BYTE *)a2 + 57) || *((_QWORD *)v19 + 9) || (*((_BYTE *)v19 + 40) & 1) == 0) && v20 )
    {
      v6 = a3;
      v22 = 0LL;
      if ( v9 )
      {
        v28 = a3;
        while ( *(_QWORD *)v28 != v21 )
        {
          ++v22;
          v28 = (struct MatchingWorkspaceMapping *)((char *)v28 + 24);
          if ( v22 >= v9 )
            goto LABEL_21;
        }
      }
      else
      {
LABEL_21:
        a4 = v32;
        if ( v9 >= v32 )
        {
          v11 = 0;
          goto LABEL_25;
        }
        *((_DWORD *)v14 + 2) = 0;
        ++v9;
        *(_QWORD *)v14 = v13;
        *((_QWORD *)v14 - 1) = v21;
        v14 += 24;
        v33 = v14;
      }
    }
    v6 = a3;
    ++v13;
  }
  v24 = 0LL;
  if ( !*((_QWORD *)a1 + 5) )
  {
LABEL_40:
    v14 = v33;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v25 = (DesktopData *)*((_QWORD *)a1 + 11);
    if ( !v25 || v25 == a1 )
    {
      if ( v24 >= *((_QWORD *)a1 + 5) )
      {
        v18 = -2147024809;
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
      }
      else
      {
        v18 = 0;
        v37 = *(struct WorkspaceData **)(*((_QWORD *)a1 + 4) + 8 * v24);
      }
    }
    else
    {
      v26 = *(int *)(*((_QWORD *)a1 + 8) + 4 * v24);
      v27 = (_DWORD)v26 == -1
          ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)a1 + 4, v24, &v37)
          : DesktopData::GetWorkspace(v25, v26, &v37);
      v18 = v27;
    }
    if ( v18 < 0 )
      break;
    if ( (*((_BYTE *)v37 + 40) & 1) != 0 )
    {
      v19 = v36;
      v21 = v24;
      v14 = v33;
      v20 = 1;
      v12 = 0;
      goto LABEL_15;
    }
    if ( ++v24 >= *((_QWORD *)a1 + 5) )
    {
      v19 = v36;
      v12 = 0;
      goto LABEL_40;
    }
  }
  v29 = 257LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v29,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
    (const char *)(unsigned int)v18);
  return (unsigned int)v18;
}
