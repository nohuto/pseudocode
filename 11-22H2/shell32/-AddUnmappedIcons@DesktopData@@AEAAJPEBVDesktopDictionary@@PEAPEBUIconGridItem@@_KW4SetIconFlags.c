/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800DB140
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1800A52C0 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x1800A1460 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x1800A62D0 (-CloneFields@IconGridItem@@QEAAJAEBU1@@Z.c)
 *     ??1IconGridItem@@QEAA@XZ @ 0x1800CF3A0 (--1IconGridItem@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z @ 0x1806B9010 (-AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z.c)
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  unsigned int *v9; // rbx
  unsigned __int64 v11; // rdx
  int Workspace; // esi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  struct WorkspaceData *v20; // [rsp+20h] [rbp-30h] BYREF
  __int128 v21; // [rsp+28h] [rbp-28h] BYREF
  void *v22; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 5);
  v5 = 0LL;
  if ( !a4 )
    return 0LL;
  while ( 1 )
  {
    v9 = *(unsigned int **)(a3 + 8 * v5);
    if ( !v9 )
      goto LABEL_3;
    v11 = v9[2];
    if ( v11 >= v4 )
      break;
    Workspace = DesktopData::GetWorkspace(a1, v11, &v20);
    if ( Workspace < 0 )
    {
      v19 = 1035LL;
      goto LABEL_17;
    }
    v13 = WorkspaceData::AddUnmappedIcon(v20, v9);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
LABEL_3:
    if ( ++v5 >= a4 )
      return 0LL;
  }
  Workspace = DesktopData::GetWorkspace(a1, v4 - 1, &v20);
  if ( Workspace >= 0 )
  {
    v22 = 0LL;
    v23 = 0;
    v21 = 0LL;
    v17 = IconGridItem::CloneFields((IconGridItem *)&v21, (const struct IconGridItem *)v9, v15, v16);
    v14 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x413,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17);
      IconGridItem::~IconGridItem((IconGridItem *)&v21);
      return v14;
    }
    DWORD2(v21) = v4 - 1;
    *(float *)&v21 = (float)((float)*((int *)v20 + 6) + *((float *)v20 + 8)) - 1.0;
    v18 = WorkspaceData::AddUnmappedIcon(v20, &v21);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x416,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
      return v14;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
    goto LABEL_3;
  }
  v19 = 1041LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
