/*
 * XREFs of ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z
 */

__int64 __fastcall DesktopData::Deserialize(DesktopData *this, struct IStream *a2)
{
  int v4; // eax
  int Workspaces; // ebx
  __int64 v7; // rdx
  char *v8; // [rsp+28h] [rbp-30h]
  unsigned __int16 *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)this + 96, (__int64)a2);
  Workspaces = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      942LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
LABEL_10:
    v7 = 116LL;
    goto LABEL_12;
  }
  if ( (unsigned int)(*((_DWORD *)this + 24) - 65537) > 1 )
  {
    LODWORD(v8) = *((_DWORD *)this + 24);
    Workspaces = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3B2,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x800703F7LL,
      (int)"DesktopData::ReadVersionInfo fails due to %d",
      v8);
    goto LABEL_10;
  }
  v9 = 0LL;
  v10 = 1;
  Workspaces = StreamHelper_ReadString(a2, &v9);
  if ( v10 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 2,
      v9);
  }
  if ( Workspaces < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      960LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspaces);
    v7 = 117LL;
  }
  else
  {
    Workspaces = DesktopData::ReadWorkspaces(this, a2);
    if ( Workspaces >= 0 )
    {
      return 0LL;
    }
    v7 = 118LL;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspaces);
  return (unsigned int)Workspaces;
}
