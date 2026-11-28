/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801D371C
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801D71B0 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x1801D510C (--0CContactMapActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x18042A39C (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2,
        struct Windows::ApplicationModel::Contacts::IContact2 **a3)
{
  CContactMapActivatedEventArgs *v6; // rax
  int v7; // ebx
  CContactMapActivatedEventArgs *v8; // rdi

  *a1 = 0LL;
  v6 = (CContactMapActivatedEventArgs *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CContactMapActivatedEventArgs::CContactMapActivatedEventArgs(v6);
    v7 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
      v7 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8 + 2))(
             (__int64)v8 + 16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v8 + 2) + 16LL))((__int64)v8 + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
