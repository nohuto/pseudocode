/*
 * XREFs of ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z
 *     ?IsEnterpriseIdAllowed@EdpHelpers@@YA_NPEBGAEBVPropVariant@wil@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall EdpHelpers::IsEdpProtected(EdpHelpers *this, struct IShellItem2 *a2)
{
  struct tagPROPVARIANT *v3; // rdx
  const struct wil::PropVariant *v4; // r8
  char IsEnterpriseIdAllowed; // bl
  PROPVARIANT v7; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-28h] BYREF

  if ( (unsigned int)EdpGetIsManaged(this, a2) )
  {
    v7.vt = 0;
    if ( (*(int (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)this + 104LL))(
           this,
           &PKEY_Security_EncryptionOwnersDisplay,
           &v7) >= 0
      && v7.vt
      && v7.lVal
      && **v7.cabstr.pElems )
    {
      pvar.vt = 0;
      if ( (int)EdpHelpers::GetAllEnrolledEnterpriseIdentities(&pvar, v3) >= 0 )
      {
        IsEnterpriseIdAllowed = EdpHelpers::IsEnterpriseIdAllowed(*(LPCWCH *)v7.bstrblobVal.pData, &pvar.vt, v4);
        PropVariantClear(&pvar);
        PropVariantClear(&v7);
        return IsEnterpriseIdAllowed;
      }
      PropVariantClear(&pvar);
    }
    PropVariantClear(&v7);
  }
  return 0;
}
