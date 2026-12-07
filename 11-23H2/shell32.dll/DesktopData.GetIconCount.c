/*
 * XREFs of ?GetIconCount@DesktopData@@QEBAJPEA_K@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VWorkspaceData@@@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::GetIconCount(DesktopData *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rdi
  DesktopData *v6; // rcx
  unsigned __int64 v7; // rdx
  int v8; // eax
  int v9; // esi
  struct WorkspaceData *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v2 = *((_QWORD *)this + 9);
    goto LABEL_10;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
LABEL_10:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v11 = 0LL;
    v6 = (DesktopData *)*((_QWORD *)this + 11);
    if ( !v6 || v6 == this )
    {
      if ( v5 >= *((_QWORD *)this + 5) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        v9 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v9 = 0;
        v11 = *(struct WorkspaceData **)(*((_QWORD *)this + 4) + 8 * v5);
      }
    }
    else
    {
      v7 = *(int *)(*((_QWORD *)this + 8) + 4 * v5);
      v8 = (_DWORD)v7 == -1
         ? SimpleList<WorkspaceData>::GetPtrAt((_QWORD *)this + 4, v5, &v11)
         : DesktopData::GetWorkspace(v6, v7, &v11);
      v9 = v8;
    }
    if ( v9 < 0 )
    {
      break;
    }
    ++v5;
    v2 += *((_QWORD *)v11 + 9);
    if ( v5 >= *((_QWORD *)this + 5) )
    {
      goto LABEL_10;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    324LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
