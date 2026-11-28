/*
 * XREFs of ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801F0604
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801F2FFC (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 *     _lambda_fa8de999a7f1490888a56d3b0db11bc4_::operator() @ 0x1801FC068 (_lambda_fa8de999a7f1490888a56d3b0db11bc4_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801F1D94 (--0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??1?$ComPtr@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F200C (--1-$ComPtr@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QE.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F2F34 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_1801F2F34.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F6330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCont_ea_1801F6330.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801F6410 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem **a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a5,
        IUnknown **a6,
        IUnknown **a7)
{
  void *v11; // rax
  int CanCastTo; // esi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v13; // rbx
  HSTRING v14; // r9
  const GUID *v15; // rcx
  __int64 v16; // rcx
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v18; // [rsp+40h] [rbp-28h] BYREF
  void *v19; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v11;
  if ( !v11 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
    return (unsigned int)CanCastTo;
  }
  v13 = (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::MapActionControlItem((Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)v11);
  v14 = *a4;
  v19 = 0LL;
  v18 = v13;
  CanCastTo = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
                v13,
                *a2,
                *a3,
                v14,
                *a5,
                *a6,
                *a7);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem>::~ComPtr<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem>(&v18);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v13;
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::CanCastTo(
                  v13,
                  v16,
                  a1);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::Release(v13);
  return (unsigned int)CanCastTo;
}
