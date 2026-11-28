/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18005CC34
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18005CB68 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180606E48 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18005CE3C (-SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z @ 0x18005D10C (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18005D1A4 (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ.c)
 *     ?ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z @ 0x18008E4A8 (-ShiftIcons@DesktopData@@AEAAJPEAUIconGridItem@@_K_N@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18008E4D8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180093574 (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180109A24 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::CommitEscrowedIcons(
        DesktopData *this,
        enum SetIconFlags *a2,
        unsigned __int64 a3,
        bool a4)
{
  __int64 v6; // r12
  DesktopData *v7; // rax
  char v8; // r15
  int v9; // ebx
  IconGridItemWorker *v10; // rbx
  unsigned __int64 v11; // rdi
  IconGridItemWorker *v12; // r13
  int v13; // eax
  unsigned int v14; // ebp
  unsigned __int64 v15; // rdi
  int Workspace; // eax
  int v17; // eax
  char *v18; // rcx
  char *v19; // rdi
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  struct WorkspaceData *v24; // [rsp+30h] [rbp-58h] BYREF
  IconGridItemWorker *v25; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0LL;
  if ( a2 )
    *(_DWORD *)a2 = 0;
  v7 = (DesktopData *)*((_QWORD *)this + 11);
  if ( !v7 || v7 == this )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    v9 = DesktopData::ShiftIcons(this, a2, a3, a4);
    if ( v9 < 0 )
    {
      v21 = 417LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  v9 = DesktopData::UnlinkIfEscrowedIconsNecessitate(this);
  if ( v9 < 0 )
  {
    v21 = 420LL;
    goto LABEL_33;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v25, *((_QWORD *)this + 9));
  v10 = v25;
  if ( v25 )
  {
    v11 = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
      v12 = v25;
      while ( 1 )
      {
        v13 = IconGridItemWorker::CopyFieldsFrom(v12, (const struct IconGridItem *)(v6 + *((_QWORD *)this + 7)));
        v14 = v13;
        if ( v13 < 0 )
          break;
        ++v11;
        v12 = (IconGridItemWorker *)((char *)v12 + 48);
        v6 += 32LL;
        if ( v11 >= *((_QWORD *)this + 9) )
          goto LABEL_12;
      }
      v22 = (unsigned int)v13;
      v23 = 427LL;
    }
    else
    {
LABEL_12:
      v15 = 0LL;
      if ( !*((_QWORD *)this + 5) )
      {
LABEL_16:
        v18 = (char *)*((_QWORD *)this + 7);
        *((_QWORD *)this + 7) = 0LL;
        if ( v18 )
        {
          v19 = v18 - 8;
          `eh vector destructor iterator'(
            v18,
            0x20uLL,
            *((_QWORD *)v18 - 1),
            (void (*)(void *))IconGridItem::~IconGridItem);
          operator delete(v19, 32LL * *(_QWORD *)v19 + 8);
        }
        *((_QWORD *)this + 9) = 0LL;
        if ( (!v8 || *((_BYTE *)this + 84) && !DesktopData::IsLinked(this)) && (*((_BYTE *)this + 80) & 1) != 0 )
          *((_BYTE *)this + 84) = 0;
        if ( a2 )
          *(_DWORD *)a2 = *((_DWORD *)this + 20);
        v14 = 0;
        goto LABEL_24;
      }
      while ( 1 )
      {
        v24 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v15, &v24);
        v14 = Workspace;
        if ( Workspace < 0 )
          break;
        v17 = WorkspaceData::SetIcons(v24, v10, *((_QWORD *)this + 9), v15);
        v14 = v17;
        if ( v17 < 0 )
        {
          v22 = (unsigned int)v17;
          v23 = 434LL;
          goto LABEL_38;
        }
        if ( ++v15 >= *((_QWORD *)this + 5) )
          goto LABEL_16;
      }
      v22 = (unsigned int)Workspace;
      v23 = 433LL;
    }
  }
  else
  {
    v14 = -2147024882;
    v22 = 2147942414LL;
    v23 = 424LL;
  }
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v22);
LABEL_24:
  if ( v10 )
  {
    `eh vector destructor iterator'(
      v10,
      0x30uLL,
      *((_QWORD *)v10 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete((char *)v10 - 8, 48LL * *((_QWORD *)v10 - 1) + 8);
  }
  return v14;
}
