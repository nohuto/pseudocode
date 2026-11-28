/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18057EDB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryPropHandler::v_GetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-30h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(**((_QWORD **)this + 41)
                                                                                                  + 160LL))(
         *((_QWORD *)this + 41),
         a2,
         &PKEY_DefaultSaveLocationIconContainer,
         &pvar);
  if ( v4 >= 0 )
  {
    v4 = PSGetPropertyFromPropertyStorage(
           (PCUSERIALIZEDPROPSTORAGE)pvar.bstrblobVal.pData,
           pvar.ulVal,
           &PKEY_DefaultSaveLocationDisplay,
           &ppropvar);
    if ( v4 >= 0 )
    {
      PropVariantToUInt32(&ppropvar, a3);
      PropVariantClear(&ppropvar);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v4;
}
