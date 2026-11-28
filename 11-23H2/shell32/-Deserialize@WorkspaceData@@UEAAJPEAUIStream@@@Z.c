/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1800CE190
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800CE498 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1800CF064 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803267E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+30h] [rbp-18h] BYREF
  char v13[4]; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)v13 = 0;
  v12 = 0;
  v4 = StreamHelper_Read<int>(&v12);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4,
      v11);
LABEL_11:
    v9 = 30LL;
    goto LABEL_13;
  }
  if ( (unsigned int)(v12 - 65537) > 1 )
  {
    Icons = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)0x800703F7LL,
      (int)"WorkspaceData::ReadVersionInfo fails due to %d",
      v13);
    goto LABEL_11;
  }
  *(_DWORD *)v13 = v12;
  if ( v12 <= 65537 )
    goto LABEL_6;
  v6 = StreamHelper_Read<int>((char *)this + 56);
  Icons = v6;
  if ( v6 < 0 )
  {
    v10 = 121LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v6,
      v11);
    v9 = 33LL;
    goto LABEL_13;
  }
  v6 = StreamHelper_Read<int>((char *)this + 60);
  Icons = v6;
  if ( v6 < 0 )
  {
    v10 = 122LL;
    goto LABEL_16;
  }
LABEL_6:
  v7 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  Icons = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7,
      v11);
    v9 = 35LL;
  }
  else
  {
    Icons = WorkspaceData::ReadIcons(this, a2);
    if ( Icons >= 0 )
      return 0LL;
    v9 = 36LL;
  }
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)Icons,
    v11);
  return (unsigned int)Icons;
}
