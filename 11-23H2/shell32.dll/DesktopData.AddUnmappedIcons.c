/*
 * XREFs of ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1IconGridItem@@QEAA@XZ
 *     ?AddUnmappedIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@W4SetIconFlags@@@Z
 *     ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DesktopData::AddUnmappedIcons(DesktopData *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v9; // rbx
  unsigned __int64 v11; // rdx
  int Workspace; // esi
  int v13; // r8d
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  int v19; // r8d
  int v20; // eax
  __int64 v21; // rdx
  struct WorkspaceData *v22; // [rsp+20h] [rbp-30h] BYREF
  __int128 v23; // [rsp+28h] [rbp-28h] BYREF
  void *v24; // [rsp+38h] [rbp-18h] BYREF
  int v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = *((_QWORD *)a1 + 5);
  v5 = 0LL;
  if ( !a4 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(a3 + 8 * v5);
    if ( !v9 )
    {
      goto LABEL_3;
    }
    v11 = *(unsigned int *)(v9 + 8);
    if ( v11 >= v4 )
    {
      break;
    }
    Workspace = DesktopData::GetWorkspace(a1, v11, &v22);
    if ( Workspace < 0 )
    {
      v21 = 1035LL;
      goto LABEL_17;
    }
    v14 = WorkspaceData::AddUnmappedIcon((__int64)v22, (float *)v9, v13);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1036LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
LABEL_3:
    if ( ++v5 >= a4 )
    {
      return 0LL;
    }
  }
  Workspace = DesktopData::GetWorkspace(a1, v4 - 1, &v22);
  if ( Workspace >= 0 )
  {
    v24 = 0LL;
    v25 = 0;
    v23 = 0LL;
    v18 = IconGridItem::CloneFields((IconGridItem *)&v23, (const struct IconGridItem *)v9, v16, v17);
    v15 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1043LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v18);
      IconGridItem::~IconGridItem((IconGridItem *)&v23);
      return v15;
    }
    DWORD2(v23) = v4 - 1;
    *(float *)&v23 = (float)((float)*((int *)v22 + 6) + *((float *)v22 + 8)) - 1.0;
    v20 = WorkspaceData::AddUnmappedIcon((__int64)v22, (float *)&v23, v19);
    v15 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1046LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v20);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
      return v15;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v24);
    goto LABEL_3;
  }
  v21 = 1041LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v21,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspace);
  return (unsigned int)Workspace;
}
