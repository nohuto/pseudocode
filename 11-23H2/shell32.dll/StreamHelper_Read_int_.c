/*
 * XREFs of ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall StreamHelper_Read<int>(__int64 a1, struct IStream *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = ((__int64 (__fastcall *)(struct IStream *, __int64, __int64, _BYTE *))a2->lpVtbl->Read)(a2, a1, 4LL, v5);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    60LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v2);
  return v3;
}
