/*
 * XREFs of ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x18022AE88
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1802427F8 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsFolderJunction(struct IShellItem2 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
          a1,
          1610612736LL,
          v5)
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _QWORD *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_NamespaceCLSID,
         v6) >= 0 )
  {
    v3 = v6[0] - *(_QWORD *)&CLSID_ShellFSFolder.Data1;
    if ( v6[0] == *(_QWORD *)&CLSID_ShellFSFolder.Data1 )
      v3 = v6[1] - *(_QWORD *)CLSID_ShellFSFolder.Data4;
    if ( v3 )
      return 1;
  }
  return v2;
}
