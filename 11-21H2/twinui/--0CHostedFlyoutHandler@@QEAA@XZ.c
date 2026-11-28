/*
 * XREFs of ??0CHostedFlyoutHandler@@QEAA@XZ @ 0x1801261F0
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180125DE8 (--$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180126094 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Intern.c)
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::CHostedFlyoutHandler(CHostedFlyoutHandler *this)
{
  IUnknown **v2; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx
  CHostedFlyoutHandler *result; // rax

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>((__int64)this + 16);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::`vftable';
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedActionHandler>'};
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)this = &CHostedFlyoutHandler::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CHostedFlyoutHandler::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>'};
  *((_QWORD *)this + 3) = &CHostedFlyoutHandler::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 4) = &CHostedFlyoutHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedActionHandler>'};
  result = this;
  *((_DWORD *)this + 15) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  return result;
}
