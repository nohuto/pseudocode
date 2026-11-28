/*
 * XREFs of ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x180570658
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18057087C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180570168 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?IsEnterpriseIdAllowed@EdpHelpers@@YA_NPEBGAEBVPropVariant@wil@@@Z @ 0x180570780 (-IsEnterpriseIdAllowed@EdpHelpers@@YA_NPEBGAEBVPropVariant@wil@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall EdpHelpers::IsEdpProtected(EdpHelpers *this, struct IShellItem2 *a2)
{
  struct tagPROPVARIANT *v3; // rdx
  const struct wil::PropVariant *v4; // r8
  bool IsEnterpriseIdAllowed; // bl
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
