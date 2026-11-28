/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801EFC50
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801F39A0 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x1801F1828 (--0CContactMapActivatedEventArgs@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F1FD4 (--1-$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x18042E92C (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2,
        struct Windows::ApplicationModel::Contacts::IContact2 **a3)
{
  void *v6; // rax
  int v7; // ebx
  CContactMapActivatedEventArgs *v8; // rax
  struct Windows::ApplicationModel::Contacts::IContact2 *v9; // r8
  struct Windows::ApplicationModel::Contacts::IContactAddress *v10; // rdx
  CContactMapActivatedEventArgs *v11; // rdi
  unsigned int v13; // esi
  void *v14; // [rsp+40h] [rbp+8h] BYREF
  CContactMapActivatedEventArgs *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
    return (unsigned int)v7;
  }
  v8 = CContactMapActivatedEventArgs::CContactMapActivatedEventArgs((CContactMapActivatedEventArgs *)v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v14 = 0LL;
  v15 = v8;
  v7 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CContactPostActivatedEventArgs>::~ComPtr<CContactPostActivatedEventArgs>(&v15);
    goto LABEL_5;
  }
  v13 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v11 + 2))(
          (__int64)v11 + 16,
          &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
          a1);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v11 + 2) + 16LL))((__int64)v11 + 16);
  return v13;
}
