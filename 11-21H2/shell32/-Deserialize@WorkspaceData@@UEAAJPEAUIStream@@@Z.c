/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x18005A7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x18005A734 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x18005A890 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802CE290 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // [rsp+30h] [rbp-18h] BYREF
  char v12[4]; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)v12 = 0;
  v11 = 0;
  v4 = StreamHelper_Read<int>((__int64)&v11, (__int64)a2);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
LABEL_11:
    v9 = 30LL;
    goto LABEL_13;
  }
  if ( (unsigned int)(v11 - 65537) > 1 )
  {
    Icons = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)0x800703F7LL,
      (int)"WorkspaceData::ReadVersionInfo fails due to %d",
      v12);
    goto LABEL_11;
  }
  *(_DWORD *)v12 = v11;
  if ( v11 <= 65537 )
    goto LABEL_6;
  v6 = StreamHelper_Read<int>((__int64)this + 56, (__int64)a2);
  Icons = v6;
  if ( v6 < 0 )
  {
    v10 = 121LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v6);
    v9 = 33LL;
    goto LABEL_13;
  }
  v6 = StreamHelper_Read<int>((__int64)this + 60, (__int64)a2);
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
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7);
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
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)Icons);
  return (unsigned int)Icons;
}
