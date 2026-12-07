/*
 * XREFs of ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DesktopDictionary::Deserialize(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // eax
  int Desktops; // ebx
  int v6; // eax
  __int64 v8; // rdx
  char v9[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_BYTE *)this + 16) = 0;
  v4 = StreamHelper_Read<int>((__int64)v9, (__int64)a2);
  Desktops = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
LABEL_8:
    v8 = 32LL;
    goto LABEL_10;
  }
  if ( *(_DWORD *)v9 != 65539 )
  {
    Desktops = -2147023881;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xAF,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x800703F7LL,
      (int)"DesktopDictionary::ReadVersionInfo fails due to %d",
      v9);
    goto LABEL_8;
  }
  *((_BYTE *)this + 16) = 1;
  v6 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8, a2);
  Desktops = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      182LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v6);
    v8 = 34LL;
  }
  else
  {
    Desktops = DesktopDictionary::ReadDesktops(this, a2);
    if ( Desktops >= 0 )
    {
      *((_BYTE *)this + 16) = 0;
      return 0LL;
    }
    v8 = 35LL;
  }
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktops);
  return (unsigned int)Desktops;
}
