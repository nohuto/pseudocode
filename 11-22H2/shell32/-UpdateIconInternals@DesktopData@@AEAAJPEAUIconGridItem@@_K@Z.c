/*
 * XREFs of ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1800D230C
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800A52C0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z @ 0x1800D2408 (-UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z.c)
 *     ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x1800D2424 (-IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::UpdateIconInternals(DesktopData *this, struct IconGridItem *a2, __int64 a3)
{
  const struct IconGridItem *v3; // rdi
  struct IconGridItem *v5; // rsi
  struct IconGridItem *v6; // rbx
  unsigned __int64 v7; // r14
  int Workspace; // ebx
  struct WorkspaceData *v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  struct IconGridItem *v14; // r14
  __int64 v15; // rdx
  struct WorkspaceData *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a2;
  v5 = (struct IconGridItem *)((char *)a2 + 32 * a3);
  if ( a2 == v5 )
    return 0LL;
  while ( 1 )
  {
    v6 = (struct IconGridItem *)*((_QWORD *)this + 7);
    if ( v6 )
    {
      v14 = (struct IconGridItem *)((char *)v6 + 32 * *((_QWORD *)this + 9));
      while ( v6 != v14 )
      {
        if ( IconGridItem::IsSameFile(v3, v6) )
        {
          UpdateIconIfNeeded(v3, v6);
          goto LABEL_10;
        }
        v6 = (struct IconGridItem *)((char *)v6 + 32);
      }
      goto LABEL_10;
    }
    v7 = 0LL;
    if ( *((_QWORD *)this + 5) )
      break;
LABEL_10:
    v3 = (const struct IconGridItem *)((char *)v3 + 32);
    if ( v3 == v5 )
      return 0LL;
  }
  while ( 1 )
  {
    v16 = 0LL;
    Workspace = DesktopData::GetWorkspace(this, v7, &v16);
    if ( Workspace < 0 )
    {
      v15 = 675LL;
      goto LABEL_22;
    }
    v9 = v16;
    v10 = 0LL;
    v11 = *((_QWORD *)v16 + 9);
    if ( v11 )
      break;
LABEL_9:
    if ( ++v7 >= *((_QWORD *)this + 5) )
      goto LABEL_10;
  }
  while ( v10 < *((_QWORD *)v9 + 9) )
  {
    v12 = *(_QWORD *)(*((_QWORD *)v9 + 8) + 8 * v10);
    if ( IconGridItem::IsSameFile(v3, (const struct IconGridItem *)(v12 + 8)) )
    {
      UpdateIconIfNeeded(v3, (struct IconGridItem *)(v12 + 8));
      goto LABEL_9;
    }
    if ( ++v10 >= v11 )
      goto LABEL_9;
    v9 = v16;
  }
  Workspace = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x80070057LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)0x80070057LL);
  v15 = 681LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
