/*
 * XREFs of ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18015EEAC
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180155B8C (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x180153FB8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$CopyTo@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@PEAPEAX@Z @ 0x180154AD0 (--$CopyTo@U-$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@-$ComPtr@UIInspectab.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801587FC (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 */

__int64 __fastcall CRemoveAppointmentOperation::RuntimeClassInitialize(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5)
{
  int ActivationFactory; // ebx
  __int64 *v10; // rbx
  HSTRING v11; // rsi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, _QWORD); // rsi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((__int64 *)(a1 + 64), a5);
  if ( !a2 )
    return (unsigned int)-2147467261;
  ActivationFactory = Windows::Internal::String::_InitializeHelper((HSTRING *)(a1 + 72), a2);
  if ( ActivationFactory < 0 )
    return (unsigned int)ActivationFactory;
  if ( !a4 )
    return (unsigned int)-2147467261;
  ActivationFactory = Windows::Internal::String::_InitializeHelper((HSTRING *)(a1 + 80), a4);
  if ( ActivationFactory >= 0 )
  {
    v16 = 0LL;
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v16, &v15);
    v11 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.PropertyValue");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v10);
    if ( ActivationFactory >= 0 )
    {
      v12 = v16;
      v15 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 168LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
      ActivationFactory = v13(v12, a3, &v15);
      if ( ActivationFactory >= 0 )
        ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::CopyTo<Windows::Foundation::IReference<Windows::Foundation::DateTime>>(
                              &v15,
                              (__int64 *)(a1 + 88));
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)ActivationFactory;
}
