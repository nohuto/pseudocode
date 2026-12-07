/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z
 * Callers:
 *     ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
