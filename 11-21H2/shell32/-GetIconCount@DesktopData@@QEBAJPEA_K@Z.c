/*
 * XREFs of ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180093E44
 * Callers:
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800596F0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800939E8 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x1800DCAC8 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180606E48 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetIconCount(DesktopData *this, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v5; // rsi
  int Workspace; // eax
  unsigned int v7; // ebp
  struct WorkspaceData *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v2 = *((_QWORD *)this + 9);
    goto LABEL_5;
  }
  v5 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
LABEL_5:
    *a2 = v2;
    return 0LL;
  }
  while ( 1 )
  {
    v9 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v5, &v9);
    v7 = Workspace;
    if ( Workspace < 0 )
      break;
    ++v5;
    v2 += *((_QWORD *)v9 + 9);
    if ( v5 >= *((_QWORD *)this + 5) )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x144,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return v7;
}
