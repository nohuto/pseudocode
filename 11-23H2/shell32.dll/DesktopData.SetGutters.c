/*
 * XREFs of ?SetGutters@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::SetGutters(DesktopData *this, const struct GridWorkspace *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // rbx
  __int64 *i; // rsi
  int Workspace; // eax
  unsigned int v8; // ebp
  __int64 v9; // xmm0_8
  struct WorkspaceData *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == *((_QWORD *)this + 5) )
  {
    v5 = 0LL;
    if ( a3 )
    {
      for ( i = (__int64 *)((char *)a2 + 8); ; i = (__int64 *)((char *)i + 20) )
      {
        v11 = 0LL;
        Workspace = DesktopData::GetWorkspace(this, v5, &v11);
        v8 = Workspace;
        if ( Workspace < 0 )
        {
          break;
        }
        v9 = *i;
        ++v5;
        *((_QWORD *)v11 + 4) = v9;
        if ( v5 >= a3 )
        {
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        638LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      634LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
