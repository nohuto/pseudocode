/*
 * XREFs of ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?GetUtilizedWorkspaceKeys@DesktopData@@QEBAJPEAUGridWorkspace@@_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?LooksTheSameToTheUser@DesktopData@@QEBAJPEBV1@_NPEA_N@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::GetWorkspaceUtilizationInfo(
        DesktopData *this,
        bool *a2,
        bool *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  bool v9; // al
  char v10; // dl
  unsigned __int64 v11; // rcx
  bool v12; // si
  unsigned __int64 v13; // rdi
  __int64 *v14; // r9
  int v15; // ebx
  __int64 v16; // rax
  struct WorkspaceData *v17; // rcx
  DesktopData *v18; // rcx
  struct WorkspaceData *v19; // rax
  unsigned __int64 v21; // rdx
  int PtrAt; // eax
  __int64 v23; // rdx
  __int16 v24; // [rsp+20h] [rbp-68h]
  unsigned __int64 v25; // [rsp+28h] [rbp-60h]
  struct WorkspaceData *v26; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !a2 && !a3 && !a4 && !a5 )
  {
    return 0LL;
  }
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v24 = 0;
  v12 = 0;
  v25 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0;
  }
  v13 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
LABEL_24:
    if ( a2 )
    {
      *a2 = v12;
    }
    if ( a3 )
    {
      *a3 = v9;
    }
    if ( a4 )
    {
      *a4 = v11;
    }
    if ( a5 )
    {
      *a5 = v10;
    }
    return 0LL;
  }
  v14 = (__int64 *)((char *)this + 32);
  v15 = -2147024809;
  while ( 1 )
  {
    v26 = 0LL;
    if ( v13 >= v14[1] )
    {
      break;
    }
    v16 = *v14;
    v17 = *(struct WorkspaceData **)(*v14 + 8 * v13);
    v26 = v17;
    if ( *((_DWORD *)v17 + 14) || *((_DWORD *)v17 + 15) )
    {
      HIBYTE(v24) = 1;
    }
    v18 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v18 || v18 == this )
    {
      if ( v13 < v14[1] )
      {
        v19 = *(struct WorkspaceData **)(v16 + 8 * v13);
        v15 = 0;
        v26 = v19;
        goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
    }
    else
    {
      v21 = *(int *)(*((_QWORD *)this + 8) + 4 * v13);
      if ( (_DWORD)v21 == -1 )
      {
        PtrAt = SimpleList<WorkspaceData>::GetPtrAt(v14, v13, &v26);
      }
      else
      {
        PtrAt = DesktopData::GetWorkspace(v18, v21, &v26);
      }
      v15 = PtrAt;
    }
    v19 = v26;
LABEL_18:
    if ( v15 < 0 )
    {
      v23 = 273LL;
      goto LABEL_51;
    }
    if ( *((_QWORD *)v19 + 9) )
    {
      goto LABEL_20;
    }
    if ( (*((_BYTE *)v19 + 40) & 1) != 0 )
    {
      v12 = 1;
LABEL_20:
      v9 = v24;
      v11 = ++v25;
      if ( (_BYTE)v24 )
      {
        v12 = 1;
      }
      goto LABEL_22;
    }
    v11 = v25;
    v9 = 1;
    LOBYTE(v24) = 1;
LABEL_22:
    ++v13;
    v14 = (__int64 *)((char *)this + 32);
    v15 = -2147024809;
    if ( v13 >= *((_QWORD *)this + 5) )
    {
      v10 = HIBYTE(v24);
      goto LABEL_24;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    82LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    23LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  v23 = 266LL;
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
