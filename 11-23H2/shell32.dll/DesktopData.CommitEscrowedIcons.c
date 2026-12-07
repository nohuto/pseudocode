/*
 * XREFs of ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??1?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopData::CommitEscrowedIcons(DesktopData *this, enum SetIconFlags *a2)
{
  char v4; // r13
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  const char *v8; // r9
  char *v9; // rbx
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  IconGridItem *v12; // r12
  int v13; // eax
  unsigned int v14; // edi
  unsigned __int64 v15; // r14
  int Workspace; // eax
  unsigned __int64 v17; // rdi
  struct WorkspaceData *v18; // rsi
  int v19; // eax
  char *v20; // rcx
  char *v21; // rdi
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  struct WorkspaceData *v25; // [rsp+30h] [rbp-58h] BYREF
  void *v26; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a2 = 0;
  }
  if ( !*((_QWORD *)this + 11) || (v4 = 1, *((DesktopData **)this + 11) == this) )
  {
    v4 = 0;
  }
  v5 = DesktopData::UnlinkIfEscrowedIconsNecessitate(this);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      411LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  wil::make_unique_nothrow<IconGridItemWorker [0]>(&v26, *((_QWORD *)this + 9));
  v9 = (char *)v26;
  if ( !v26 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      415LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v26);
    return v6;
  }
  v10 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v11 = 0LL;
    v12 = (IconGridItem *)((char *)v26 + 8);
    while ( 1 )
    {
      v13 = IconGridItem::CloneFields(v12, (const struct IconGridItem *)(v11 + *((_QWORD *)this + 7)), v7, v8);
      v14 = v13;
      if ( v13 < 0 )
      {
        break;
      }
      ++v10;
      v12 = (IconGridItem *)((char *)v12 + 48);
      v11 += 32LL;
      if ( v10 >= *((_QWORD *)this + 9) )
      {
        goto LABEL_11;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v13);
    v23 = v14;
    v24 = 418LL;
    goto LABEL_31;
  }
LABEL_11:
  v15 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    while ( 1 )
    {
      v25 = 0LL;
      Workspace = DesktopData::GetWorkspace(this, v15, &v25);
      v14 = Workspace;
      if ( Workspace < 0 )
      {
        break;
      }
      v17 = *((_QWORD *)this + 9);
      v18 = v25;
      SimpleList<IconGridItemWorker>::Clear((__int64)v25 + 64);
      v19 = WorkspaceData::AddIcons((__int64)v18, (__int64)v9, v17, v15);
      v14 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          170LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v19);
        v23 = v14;
        v24 = 425LL;
        goto LABEL_31;
      }
      if ( ++v15 >= *((_QWORD *)this + 5) )
      {
        goto LABEL_15;
      }
    }
    v23 = (unsigned int)Workspace;
    v24 = 424LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v23);
    wistd::unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>::~unique_ptr<IconGridItemWorker [0],wistd::default_delete<IconGridItemWorker [0]>>((char **)&v26);
    return v14;
  }
LABEL_15:
  v20 = (char *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v20 )
  {
    v21 = v20 - 8;
    `eh vector destructor iterator'(v20, 32LL, *((_QWORD *)v20 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v21);
  }
  *((_QWORD *)this + 9) = 0LL;
  if ( (!v4 || *((_BYTE *)this + 84) && (!*((_QWORD *)this + 11) || *((DesktopData **)this + 11) == this))
    && (*((_BYTE *)this + 80) & 1) != 0 )
  {
    *((_BYTE *)this + 84) = 0;
  }
  if ( a2 )
  {
    *(_DWORD *)a2 = *((_DWORD *)this + 20);
  }
  `eh vector destructor iterator'(
    v9,
    48LL,
    *((_QWORD *)v9 - 1),
    (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
  operator delete(v9 - 8);
  return 0LL;
}
