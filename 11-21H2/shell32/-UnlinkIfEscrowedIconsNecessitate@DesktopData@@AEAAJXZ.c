/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x18005D1A4
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18005CC34 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z @ 0x18005D334 (-HasOffScreenIcons@WorkspaceData@@QEBA_NQEBUIconGridItem@@_K1W4SetIconFlags@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x18008E4D8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800954C4 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806073F4 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  char HasOffScreenIcons; // dl
  unsigned __int64 i; // rdi
  int Workspace; // eax
  unsigned int v6; // esi
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  struct WorkspaceData *v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( DesktopData::IsLinked(this) )
  {
    HasOffScreenIcons = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4 * i) == -1 )
      {
        v7 = 0LL;
        v8 = 0LL;
        do
        {
          if ( v7 >= *((_QWORD *)this + 9) )
            break;
          ++v7;
          v9 = *(unsigned int *)(v8 + *((_QWORD *)this + 7) + 8);
          v8 += 32LL;
          HasOffScreenIcons = v9 == i;
        }
        while ( v9 != i );
      }
      else
      {
        Workspace = DesktopData::GetWorkspace(this, i, &v12);
        v6 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x49C,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace);
          return v6;
        }
        HasOffScreenIcons = WorkspaceData::HasOffScreenIcons(v12, *((_QWORD *)this + 7), *((_QWORD *)this + 9), i);
      }
      if ( HasOffScreenIcons )
      {
        v10 = DesktopData::UnLink(this);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4AC,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v10);
          return v11;
        }
        return 0LL;
      }
    }
  }
  return 0LL;
}
