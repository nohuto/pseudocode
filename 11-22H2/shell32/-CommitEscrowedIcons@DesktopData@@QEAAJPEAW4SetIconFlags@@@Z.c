/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180089148
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180089A00 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18008A180 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1806B9A3C (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x180089328 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800893BC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18008949C (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18008961C (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800A62D0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF1B4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ @ 0x1806B99E8 (--1-$unique_ptr@$$BY0A@VIconGridItemWorker@@U-$default_delete@$$BY0A@VIconGridItemWorker@@@wistd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  char v4; // r13
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // rbx
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  IconGridItem *v10; // r12
  int v11; // eax
  unsigned int v12; // edi
  unsigned __int64 v13; // r14
  int Workspace; // eax
  __int64 v15; // rdi
  struct WorkspaceData *v16; // rsi
  int v17; // eax
  char *v18; // rcx
  char *v19; // rdi
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-68h]
  struct WorkspaceData *v24; // [rsp+30h] [rbp-58h] BYREF
  void *v25; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 )
    *(_DWORD *)a2 = 0;
  if ( !*((_QWORD *)this + 11) || (v4 = 1, *((DesktopData **)this + 11) == this) )
    v4 = 0;
  v5 = DesktopData::UnlinkIfEscrowedIconsNecessitate(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v5,
      v23);
    return v6;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v25, *((_QWORD *)this + 9));
  v7 = (char *)v25;
  if ( !v25 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      v23);
    wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(&v25);
    return v6;
  }
  v8 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v9 = 0LL;
    v10 = (IconGridItem *)((char *)v25 + 8);
    while ( 1 )
    {
      v11 = IconGridItem::CloneFields(v10, (const struct IconGridItem *)(v9 + *((_QWORD *)this + 7)));
      v12 = v11;
      if ( v11 < 0 )
        break;
      ++v8;
      v10 = (IconGridItem *)((char *)v10 + 48);
      v9 += 32LL;
      if ( v8 >= *((_QWORD *)this + 9) )
        goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v11,
      v23);
    v21 = v12;
    v22 = 418LL;
    goto LABEL_31;
  }
LABEL_11:
  v13 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    while ( 1 )
    {
      v24 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v13, &v24);
      v12 = Workspace;
      if ( Workspace < 0 )
        break;
      v15 = *((_QWORD *)this + 9);
      v16 = v24;
      SimpleList<IconGridItemWorker>::Clear((char *)v24 + 64);
      v17 = WorkspaceData::AddIcons(v16, v7, v15, v13);
      v12 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAA,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v17,
          v23);
        v21 = v12;
        v22 = 425LL;
        goto LABEL_31;
      }
      if ( ++v13 >= *((_QWORD *)this + 5) )
        goto LABEL_15;
    }
    v21 = (unsigned int)Workspace;
    v22 = 424LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v21,
      v23);
    wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>(&v25);
    return v12;
  }
LABEL_15:
  v18 = (char *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v18 )
  {
    v19 = v18 - 8;
    `eh vector destructor iterator'(v18, 0x20uLL, *((_QWORD *)v18 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v19, 32LL * *(_QWORD *)v19 + 8);
  }
  *((_QWORD *)this + 9) = 0LL;
  if ( (!v4 || *((_BYTE *)this + 84) && (!*((_QWORD *)this + 11) || *((DesktopData **)this + 11) == this))
    && (*((_BYTE *)this + 80) & 1) != 0 )
  {
    *((_BYTE *)this + 84) = 0;
  }
  if ( a2 )
    *(_DWORD *)a2 = *((_DWORD *)this + 20);
  `eh vector destructor iterator'(
    v7,
    0x30uLL,
    *((_QWORD *)v7 - 1),
    (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
  operator delete(v7 - 8, 48LL * *((_QWORD *)v7 - 1) + 8);
  return 0LL;
}
