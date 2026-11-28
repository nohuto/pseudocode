/*
 * XREFs of ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F6490
 * Callers:
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E35B0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E35D0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEBU_GU.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E35F0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJAEBU_GU.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3610 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactAct.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3630 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJAEBU_GU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F34A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_1801F34A4.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
