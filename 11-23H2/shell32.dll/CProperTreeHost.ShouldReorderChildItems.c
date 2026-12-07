/*
 * XREFs of ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProperTreeHost::ShouldReorderChildItems(CProperTreeHost *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 352));
  v5 = v4;
  if ( v4 >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 22) + 56LL))(
             *((_QWORD *)this + 22),
             a2,
             0x10000000LL,
             v7);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1628LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
