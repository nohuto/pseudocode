/*
 * XREFs of ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802DC8D4
 * Callers:
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802DBA64 (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x1804A490C (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AllowFullLibraryExperience@@YAHXZ @ 0x1802D8B14 (-AllowFullLibraryExperience@@YAHXZ.c)
 */

__int64 __fastcall IsUnsupportedLocation(struct ILocationDescription *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = AllowFullLibraryExperience();
  if ( v3
    && (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(
           v5,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v3 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
