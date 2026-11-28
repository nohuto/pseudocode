/*
 * XREFs of ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x1801DAD70
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DA6C0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  struct IUnknown *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
    if ( *(_QWORD *)v1 )
    {
      if ( (int)Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5, &v3) >= 0 )
        ((void (__fastcall *)(struct IUnknown *, _QWORD, char *))v3->__vftable[2].AddRef)(
          v3,
          *((_QWORD *)this + 11),
          (char *)this + 40);
    }
    else
    {
      v3 = 0LL;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  }
}
