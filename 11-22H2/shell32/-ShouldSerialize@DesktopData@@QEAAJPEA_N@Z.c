/*
 * XREFs of ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18008A2B0
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180089AC4 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z @ 0x180089CA0 (-ResolveLink@DesktopData@@QEAAJPEBVDesktopDictionary@@PEA_N@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180089E98 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800AA41C (-WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800D0DF4 (-GetPtrAt@-$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::ShouldSerialize(DesktopData *this, bool *a2)
{
  bool v4; // r15
  char v5; // dl
  char v6; // si
  char v7; // r13
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  struct WorkspaceData *v10; // rcx
  DesktopData *v11; // rcx
  struct WorkspaceData *v12; // rcx
  unsigned int PtrAt; // ebp
  __int64 v14; // rbp
  unsigned __int64 v15; // rdi
  DesktopData *v16; // rcx
  unsigned int v17; // r14d
  DesktopData *v18; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-58h]
  int v24; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+20h] [rbp-58h]
  int v27; // [rsp+20h] [rbp-58h]
  int v28; // [rsp+20h] [rbp-58h]
  struct WorkspaceData *v29; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0;
  v4 = *((_BYTE *)this + 84) == 0;
  v5 = 0;
  v6 = 0;
  LOBYTE(v23) = 0;
  v7 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    while ( 1 )
    {
      v29 = 0LL;
      if ( v8 >= *((_QWORD *)this + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v23);
        PtrAt = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v25);
        v21 = 266LL;
        goto LABEL_38;
      }
      v9 = *((_QWORD *)this + 4);
      v10 = *(struct WorkspaceData **)(v9 + 8 * v8);
      v29 = v10;
      if ( *((_DWORD *)v10 + 14) || *((_DWORD *)v10 + 15) )
        LOBYTE(v23) = 1;
      v11 = (DesktopData *)*((_QWORD *)this + 11);
      if ( !v11 || v11 == this )
      {
        if ( v8 < *((_QWORD *)this + 5) )
        {
          v12 = *(struct WorkspaceData **)(v9 + 8 * v8);
          PtrAt = 0;
          v29 = v12;
          goto LABEL_8;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v23);
        PtrAt = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v24);
      }
      else
      {
        v20 = *(int *)(*((_QWORD *)this + 8) + 4 * v8);
        if ( (_DWORD)v20 == -1 )
          PtrAt = SimpleList<WorkspaceData>::GetPtrAt((char *)this + 32, v8, &v29);
        else
          PtrAt = DesktopData::GetWorkspace(v11, v20, &v29);
      }
      v12 = v29;
LABEL_8:
      if ( (PtrAt & 0x80000000) != 0 )
      {
        v21 = 273LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)PtrAt,
          v23);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x474,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)PtrAt,
          v26);
        return PtrAt;
      }
      if ( *((_QWORD *)v12 + 9) )
        goto LABEL_10;
      if ( (*((_BYTE *)v12 + 40) & 1) != 0 )
      {
        v6 = 1;
LABEL_10:
        if ( v7 )
          v6 = 1;
        goto LABEL_12;
      }
      v7 = 1;
LABEL_12:
      if ( ++v8 >= *((_QWORD *)this + 5) )
      {
        v5 = v23;
        break;
      }
    }
  }
  if ( *((_BYTE *)this + 84) )
  {
    if ( v6 )
      v4 = 1;
    goto LABEL_23;
  }
  v14 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v14 = *((_QWORD *)this + 9);
    goto LABEL_22;
  }
  v15 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
LABEL_22:
    v4 = v14 != 0;
    v18 = (DesktopData *)*((_QWORD *)this + 11);
    if ( v18 && v18 != this && !v6 && !v5 )
      v4 = 0;
LABEL_23:
    *a2 = v4;
    return 0LL;
  }
  while ( 1 )
  {
    v16 = (DesktopData *)*((_QWORD *)this + 11);
    v29 = 0LL;
    LOBYTE(v23) = v5;
    if ( !v16 || v16 == this )
    {
      LOBYTE(v23) = v5;
      if ( v15 < *((_QWORD *)this + 5) )
      {
        v17 = 0;
        v29 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * v15);
        goto LABEL_20;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v23);
      v17 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL,
        v27);
    }
    else
    {
      v22 = *(int *)(*((_QWORD *)this + 8) + 4 * v15);
      v17 = (_DWORD)v22 == -1
          ? SimpleList<WorkspaceData>::GetPtrAt((char *)this + 32, v15, &v29)
          : DesktopData::GetWorkspace(v16, v22, &v29);
    }
    v5 = v23;
LABEL_20:
    if ( (v17 & 0x80000000) != 0 )
      break;
    ++v15;
    v14 += *((_QWORD *)v29 + 9);
    if ( v15 >= *((_QWORD *)this + 5) )
      goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v17,
    v23);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x479,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v17,
    v28);
  return v17;
}
