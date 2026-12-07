/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@56@@Z
 * Callers:
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@678@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@QEAA@XZ
 *     ??1?$ComPtr@VCAppointmentsProviderReplaceAppointmentActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderReplaceAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation *>(
        struct IUnknown **a1,
        IUnknown **a2)
{
  CAppointmentsProviderReplaceAppointmentActivatedEventArgs *v4; // rax
  HRESULT AgileReference; // ebx
  CAppointmentsProviderReplaceAppointmentActivatedEventArgs *v6; // rdi
  IUnknown *v7; // r14
  __int64 *v8; // rbx
  __int64 v9; // rdx
  unsigned int v11; // esi
  CAppointmentsProviderReplaceAppointmentActivatedEventArgs *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  CAppointmentsProviderReplaceAppointmentActivatedEventArgs *v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  *a1 = 0LL;
  v4 = (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)operator new(
                                                                      0xD8uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v15 = v4;
  if ( !v4 )
  {
    AgileReference = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    return (unsigned int)AgileReference;
  }
  v6 = CAppointmentsProviderReplaceAppointmentActivatedEventArgs::CAppointmentsProviderReplaceAppointmentActivatedEventArgs(v4);
  v12 = v6;
  v15 = 0LL;
  v7 = *a2;
  v14 = 0LL;
  AgileReference = 0;
  if ( v7 )
  {
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v14,
                       &v13);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
                       v7,
                       (IAgileReference **)v8);
  }
  v9 = v14;
  v14 = 0LL;
  v16 = *((_QWORD *)v6 + 26);
  *((_QWORD *)v6 + 26) = v9;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  if ( AgileReference < 0 )
  {
    Microsoft::WRL::ComPtr<CAppointmentsProviderReplaceAppointmentActivatedEventArgs>::~ComPtr<CAppointmentsProviderReplaceAppointmentActivatedEventArgs>((__int64 *)&v12);
    goto LABEL_7;
  }
  v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>>(
          (__int64)v6 + 16,
          &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
          a1);
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release((__int64)v6 + 16);
  }
  return v11;
}
