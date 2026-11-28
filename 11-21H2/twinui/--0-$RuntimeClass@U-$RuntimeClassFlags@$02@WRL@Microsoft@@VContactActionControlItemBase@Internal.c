/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D4EA4
 * Callers:
 *     ??0AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D4FE8 (--0AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D5550 (--0CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D562C (--0EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D56F4 (--0MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D574C (--0PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D57A4 (--0VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D57FC (--0ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D55A8 (--0ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::ContactActionControlItemBase((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)a1);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(a1 + 17));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
  a1[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem'};
  a1[6] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IObjectWithShellItem>>'};
  a1[17] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::`vftable';
  a1[19] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
