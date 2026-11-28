/*
 * XREFs of ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x18036FDB4
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x18038379C (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsFolderJunction(struct IShellItem2 *a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))a1->lpVtbl->GetAttributes)(
          a1,
          1610612736LL,
          v4)
    && ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_NamespaceCLSID,
         &rguid1) >= 0 )
  {
    return IsEqualGUID(&rguid1, &CLSID_ShellFSFolder) == 0;
  }
  return v2;
}
