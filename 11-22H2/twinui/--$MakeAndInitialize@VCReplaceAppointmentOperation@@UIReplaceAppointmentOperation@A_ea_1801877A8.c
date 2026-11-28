/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801877A8
 * Callers:
 *     ??R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18018A484 (--R_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180185E90 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointm.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x1801896B0 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x180189D84 (--1-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x18018B5DC (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018FE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRep_ea_18018FE50.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180190A98 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct Windows::ApplicationModel::Appointments::IAppointment **a3,
        const unsigned __int16 **a4,
        struct CAppointmentHostedWindowActivationInfo **a5)
{
  void *v9; // rax
  int v10; // edi
  CReplaceAppointmentOperation *v11; // rax
  const unsigned __int16 *v12; // r9
  CReplaceAppointmentOperation *v13; // rbx
  struct Windows::ApplicationModel::Appointments::IAppointment *v14; // r8
  struct CAppointmentHostedWindowActivationInfo *v15; // rcx
  const unsigned __int16 *v16; // rdx
  void *v18; // [rsp+30h] [rbp-18h] BYREF
  CReplaceAppointmentOperation *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
    return (unsigned int)v10;
  }
  v11 = CReplaceAppointmentOperation::CReplaceAppointmentOperation((CReplaceAppointmentOperation *)v9);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&v19, v11);
  v12 = *a4;
  v13 = v19;
  v14 = *a3;
  v15 = *a5;
  v16 = *a2;
  v18 = 0LL;
  v10 = CReplaceAppointmentOperation::RuntimeClassInitialize(v19, v16, v14, v12, v15);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::~ComPtr<CReplaceAppointmentOperation>(&v19);
    goto LABEL_5;
  }
  v10 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>>(
          (__int64)v13,
          &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
          a1);
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(v13);
  return (unsigned int)v10;
}
