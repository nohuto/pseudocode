/*
 * XREFs of ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x18005A734
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x180058DE0 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800591D0 (-Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x180059480 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x18005A7A0 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x18005AE6C (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Read<int>(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1, 4LL, v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v2);
  return v3;
}
