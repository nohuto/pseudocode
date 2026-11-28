/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18030DE8C
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18030DB58 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802930C0 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1802F187C (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  unsigned int v2; // esi
  int (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  unsigned __int16 *v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  GUID pguid; // [rsp+28h] [rbp-48h] BYREF
  GUID rguid2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v6 = 0LL;
  v3 = *(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v6);
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v6) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
              &v6,
              (__int64)L"MachineGUID",
              &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0
      && !IsEqualGUID(&pguid, &GUID_NULL)
      && (int)SHGetMachineGUID(&rguid2, v4) >= 0 )
    {
      LOBYTE(v2) = IsEqualGUID(&pguid, &rguid2) == 0;
    }
    PropVariantClear(&propvar);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v6);
  return v2;
}
