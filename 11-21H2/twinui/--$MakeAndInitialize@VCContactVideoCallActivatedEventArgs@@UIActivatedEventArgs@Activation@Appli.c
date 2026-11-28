/*
 * XREFs of ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801D3988
 * Callers:
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801D74E0 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContactVideoCallActivatedEventArgs@@QEAA@XZ @ 0x1801D5368 (--0CContactVideoCallActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x18042A288 (-RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@Appl.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct Windows::ApplicationModel::Contacts::IContact2 **a4)
{
  CContactVideoCallActivatedEventArgs *v8; // rax
  int v9; // ebx
  CContactVideoCallActivatedEventArgs *v10; // rdi

  *a1 = 0LL;
  v8 = (CContactVideoCallActivatedEventArgs *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CContactVideoCallActivatedEventArgs::CContactVideoCallActivatedEventArgs(v8);
    v9 = CContactMessageActivatedEventArgs::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
      v9 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10 + 2))(
             (__int64)v10 + 16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v10 + 2) + 16LL))((__int64)v10 + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
