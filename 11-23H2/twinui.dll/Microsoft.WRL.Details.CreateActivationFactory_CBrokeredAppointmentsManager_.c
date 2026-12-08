/*
 * XREFs of ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ
 *     ??1?$ComPtr@VCBrokeredAppointmentsManager@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddRef@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CBrokeredAppointmentsManager>(
        _BYTE *a1,
        __int64 a2,
        _DWORD *a3)
{
  CBrokeredAppointmentsManager *v6; // rax
  volatile int *v7; // rdx
  int CanCastTo; // edi
  CBrokeredAppointmentsManager *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rbx
  volatile int *v12; // rdx
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  CBrokeredAppointmentsManager *v15; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  v6 = (CBrokeredAppointmentsManager *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    CanCastTo = -2147024882;
LABEL_7:
    Microsoft::WRL::ComPtr<CBrokeredAppointmentsManager>::~ComPtr<CBrokeredAppointmentsManager>(&v14, v7);
    return (unsigned int)CanCastTo;
  }
  v9 = CBrokeredAppointmentsManager::CBrokeredAppointmentsManager(v6);
  v11 = (__int64)v9;
  if ( v9 )
  {
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
      (__int64)v9,
      v10);
    v14 = v11;
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      v11,
      v12);
  }
  else
  {
    v14 = 0LL;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                v11,
                a3);
  if ( CanCastTo < 0 )
  {
    goto LABEL_7;
  }
  if ( (*a1 & 4) == 0 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v11 + 20), v7);
  }
  *(_DWORD *)(v11 + 40) = *(_DWORD *)a1;
  result = 0LL;
  *(_QWORD *)(v11 + 32) = a2;
  return result;
}
