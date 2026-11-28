/*
 * XREFs of ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AEAAJXZ @ 0x180083A1C
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180083548 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180080DB0 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180083B0C (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180096BF0 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x1806B9480 (-UnLink@DesktopData@@AEAAJXZ.c)
 */

__int64 __fastcall DesktopData::UnlinkIfEscrowedIconsNecessitate(DesktopData *this)
{
  bool v2; // dl
  unsigned __int64 v3; // rdi
  int Workspace; // eax
  unsigned int v5; // esi
  __int64 *v6; // r8
  unsigned __int64 v7; // r9
  int v8; // eax
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  int v17; // [rsp+38h] [rbp-20h]
  struct WorkspaceData *v18; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( DesktopData::IsLinked(this) )
  {
    v2 = 0;
    v3 = 0LL;
    while ( v3 < *((_QWORD *)this + 5) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4 * v3) == -1 )
      {
        v10 = 0LL;
        v11 = 0LL;
        do
        {
          if ( v10 >= *((_QWORD *)this + 9) )
            break;
          v12 = *(unsigned int *)(*((_QWORD *)this + 7) + v11 + 8);
          v2 = v12 == v3;
          ++v10;
          v11 += 32LL;
        }
        while ( v12 != v3 );
        ++v3;
        if ( v2 )
          goto LABEL_19;
      }
      else
      {
        Workspace = DesktopData::GetWorkspace(this, v3, &v18);
        v5 = Workspace;
        if ( Workspace < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x447,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)Workspace,
            v15);
          return v5;
        }
        v6 = (__int64 *)*((_QWORD *)this + 7);
        v7 = 0LL;
        if ( *((_QWORD *)this + 9) )
        {
          while ( 1 )
          {
            if ( *((_DWORD *)v6 + 2) == v3 )
            {
              v8 = *((_DWORD *)v6 + 2);
              v16 = *v6;
              v17 = v8;
              if ( !WorkspaceData::IconIsOnScreen((__int64)v18, (float *)&v16) )
                break;
            }
            ++v7;
            v6 += 4;
            if ( v7 >= *((_QWORD *)this + 9) )
              goto LABEL_10;
          }
LABEL_19:
          v13 = DesktopData::UnLink(this);
          v14 = v13;
          if ( v13 >= 0 )
            return 0LL;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x457,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v13,
            v15);
          return v14;
        }
LABEL_10:
        v2 = 0;
        ++v3;
      }
    }
  }
  return 0LL;
}
