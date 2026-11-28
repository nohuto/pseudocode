/*
 * XREFs of ??1InternalFeedbackBroker@Feedback@Internal@Windows@@UEAA@XZ @ 0x1802580D4
 * Callers:
 *     ??_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802583C0 (--_GInternalFeedbackBroker@Feedback@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x18025A41C (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 */

void __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::~InternalFeedbackBroker(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  char *v2; // rcx

  *(_QWORD *)this = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IFeedbackBroker'};
  *((_QWORD *)this + 1) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Windows::Internal::Feedback::IStepsRecorder'};
  *((_QWORD *)this + 3) = &Windows::Internal::Feedback::InternalFeedbackBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(this, 0);
  WindowsDeleteString(*((HSTRING *)this + 10));
  *((_QWORD *)this + 10) = 0LL;
  v2 = (char *)*((_QWORD *)this + 9);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>((__int64)this);
}
