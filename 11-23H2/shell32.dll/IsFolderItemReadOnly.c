/*
 * XREFs of ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall IsFolderItemReadOnly(struct IShellItem *a1)
{
  char v1; // bl
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 1;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 262152LL, &v4);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      428LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      (const char *)(unsigned int)v2);
  }
  else if ( (v4 & 8) != 0 )
  {
    return (v4 & 0x40000) != 0;
  }
  return v1;
}
