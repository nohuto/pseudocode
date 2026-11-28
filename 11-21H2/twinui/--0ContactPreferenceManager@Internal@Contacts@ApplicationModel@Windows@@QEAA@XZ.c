/*
 * XREFs of ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18042A9FC
 * Callers:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x18042A92C (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801249E4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
