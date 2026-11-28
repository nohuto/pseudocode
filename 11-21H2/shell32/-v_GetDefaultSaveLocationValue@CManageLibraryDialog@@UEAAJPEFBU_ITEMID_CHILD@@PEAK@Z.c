/*
 * XREFs of ?v_GetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804A5190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryDialog::v_GetDefaultSaveLocationValue(
        CManageLibraryDialog *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3)
{
  int v4; // ebx
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 41) + 160LL))(
         *((_QWORD *)this + 41),
         a2,
         &PKEY_DefaultSaveLocationDisplay,
         &propvarIn);
  if ( v4 >= 0 )
  {
    PropVariantToUInt32(&propvarIn, a3);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
