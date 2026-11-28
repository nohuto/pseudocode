/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x180538250
 * Callers:
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x180538080 (-v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryDialog::v_SetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 41);
  pvar.vt = 19;
  pvar.lVal = a3;
  v4 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 152LL))(
         v3,
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &pvar);
  PropVariantClear(&pvar);
  return v4;
}
