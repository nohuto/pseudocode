/*
 * XREFs of ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801EFB10
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1801EFC00 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activati_ea_1801EFC00.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContactCallActivatedEventArgs@@QEAA@XZ @ 0x1801F175C (--0CContactCallActivatedEventArgs@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F1FD4 (--1-$ComPtr@VCContactPostActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x18042E818 (-RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@Appl.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct Windows::ApplicationModel::Contacts::IContact2 **a4)
{
  void *v8; // rax
  int v9; // ebx
  CContactMessageActivatedEventArgs *v10; // rax
  struct Windows::ApplicationModel::Contacts::IContact2 *v11; // r9
  const unsigned __int16 *v12; // r8
  CContactMessageActivatedEventArgs *v13; // rsi
  const unsigned __int16 *v14; // rdx
  unsigned int v16; // edi
  CContactMessageActivatedEventArgs *v17; // [rsp+20h] [rbp-28h] BYREF
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
    return (unsigned int)v9;
  }
  v10 = CContactCallActivatedEventArgs::CContactCallActivatedEventArgs((CContactCallActivatedEventArgs *)v8);
  v11 = *a4;
  v12 = *a3;
  v13 = v10;
  v14 = *a2;
  v18 = 0LL;
  v17 = v10;
  v9 = CContactMessageActivatedEventArgs::RuntimeClassInitialize(v10, v14, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<CContactPostActivatedEventArgs>::~ComPtr<CContactPostActivatedEventArgs>(&v17);
    goto LABEL_5;
  }
  v16 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v13 + 2))(
          (__int64)v13 + 16,
          &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
          a1);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 2) + 16LL))((__int64)v13 + 16);
  return v16;
}
