/*
 * XREFs of ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 * Callees:
 *     ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitializeBase@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1111PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,HSTRING__ *,HSTRING__ * &,HSTRING__ * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5,
        HSTRING *a6,
        HSTRING *a7,
        IUnknown **a8,
        IUnknown **a9)
{
  Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *v13; // rax
  int CanCastTo; // esi
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v15; // rbx
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v19; // [rsp+50h] [rbp-28h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *v20; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = (Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *)operator new(
                                                                                         0xA0uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
  v20 = v13;
  if ( !v13 )
  {
    CanCastTo = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v20);
    return (unsigned int)CanCastTo;
  }
  v15 = Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::ViewContactActionControlItem(v13);
  v20 = 0LL;
  v19 = v15;
  CanCastTo = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::RuntimeClassInitializeBase(
                v15,
                *a2,
                *a3,
                *a4,
                *a5,
                *a6,
                *a7,
                *a8,
                *a9);
  if ( CanCastTo < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem>::~ComPtr<Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem>((__int64 *)&v19);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v16, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v15;
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *))(*(_QWORD *)v15 + 8LL))(v15);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>,IWeakReferenceSource>::CanCastTo(
                  (__int64)v15,
                  v17,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v15 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release((__int64)v15);
  }
  return (unsigned int)CanCastTo;
}
