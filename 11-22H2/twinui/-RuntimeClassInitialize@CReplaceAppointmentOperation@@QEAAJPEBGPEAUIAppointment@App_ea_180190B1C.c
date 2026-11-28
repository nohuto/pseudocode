/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180190B1C
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801876B4 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsPr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180185820 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z @ 0x1801862E8 (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x18018A250 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEA.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018A2AC (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180192360 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::RuntimeClassInitialize(
        __int64 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  int ActivationFactory; // ebx
  __int64 *v11; // rbx
  HSTRING v12; // rsi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, _QWORD); // rsi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(a1 + 9, a6);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(a1 + 8, a3);
  if ( !a2 )
    return (unsigned int)-2147467261;
  ActivationFactory = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)(a1 + 11), a2);
  if ( ActivationFactory < 0 )
    return (unsigned int)ActivationFactory;
  if ( !a5 )
    return (unsigned int)-2147467261;
  ActivationFactory = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)(a1 + 12), a5);
  if ( ActivationFactory >= 0 )
  {
    v17 = 0LL;
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v17,
                        &v16);
    v12 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v11);
    if ( ActivationFactory >= 0 )
    {
      v13 = v17;
      v16 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 168LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      ActivationFactory = v14(v13, a4, &v16);
      if ( ActivationFactory >= 0 )
        ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                              &v16,
                              a1 + 13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  return (unsigned int)ActivationFactory;
}
