/*
 * XREFs of ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x18000B9C8
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000BA30 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x18055B3E0 (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
      (void *)0x1AC,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      (const char *)(unsigned int)v2,
      v4);
  }
  else if ( (v4 & 8) != 0 )
  {
    return (v4 & 0x40000) != 0;
  }
  return v1;
}
