/*
 * XREFs of ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUtagPROPVARIANT@@@Z @ 0x18062C950
 * Callers:
 *     ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18062D170 (-v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryPropHandler::_UpdateDefaultSaveValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        struct IPropertyStore *a3,
        const struct tagPROPVARIANT *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  BYTE *v11; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-30h] BYREF
  LONG v13; // [rsp+58h] [rbp-18h] BYREF

  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))a3->lpVtbl->SetValue)(
         a3,
         &PKEY_DefaultSaveLocationDisplay,
         a4);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, BYTE **, LONG *))(*(_QWORD *)v10 + 40LL))(v10, &v11, &v13);
      if ( v7 >= 0 )
      {
        v8 = *((_QWORD *)this + 44);
        pvar.vt = 65;
        pvar.bstrblobVal.pData = v11;
        pvar.lVal = v13;
        v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v8 + 152LL))(
               v8,
               a2,
               &PKEY_DefaultSaveLocationIconContainer,
               &pvar);
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
