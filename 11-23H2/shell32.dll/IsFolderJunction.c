/*
 * XREFs of ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall IsFolderJunction(struct IShellItem2 *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
          a1,
          1610612736LL,
          v4)
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _QWORD *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_NamespaceCLSID,
         v5) >= 0 )
  {
    return !IsEqualGUID(v5, &CLSID_ShellFSFolder);
  }
  return v2;
}
