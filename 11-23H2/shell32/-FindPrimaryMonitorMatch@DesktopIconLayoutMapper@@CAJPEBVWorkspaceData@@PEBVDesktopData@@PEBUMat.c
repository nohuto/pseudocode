/*
 * XREFs of ?FindPrimaryMonitorMatch@DesktopIconLayoutMapper@@CAJPEBVWorkspaceData@@PEBVDesktopData@@PEBUMatchingWorkspaceMapping@@_KPEA_K@Z @ 0x1800DCA04
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchInformation@@PEAUMatchingWorkspaceMapping@@_KPEA_N@Z @ 0x1800DC87C (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SAJPEBVDesktopData@@PEBVDesktopMatchIn.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180096BF0 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutMapper::FindPrimaryMonitorMatch(
        const struct WorkspaceData *a1,
        const struct DesktopData *a2,
        const struct MatchingWorkspaceMapping *a3,
        __int64 a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  int Workspace; // eax
  unsigned int v10; // ebx
  struct WorkspaceData *v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0xFFFFLL;
  if ( (*((_BYTE *)a1 + 40) & 1) != 0 && (v7 = 0LL, *((_QWORD *)a2 + 5)) )
  {
    while ( 1 )
    {
      v8 = v6;
      Workspace = DesktopData::GetWorkspace(a2, v7, &v12);
      v10 = Workspace;
      if ( Workspace < 0 )
        break;
      v6 = v7;
      if ( (*((_BYTE *)v12 + 40) & 1) == 0 )
        v6 = v8;
      if ( ++v7 >= *((_QWORD *)a2 + 5) )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutmapper.cpp",
      (const char *)(unsigned int)Workspace);
    return v10;
  }
  else
  {
LABEL_7:
    *a5 = v6;
    return 0LL;
  }
}
