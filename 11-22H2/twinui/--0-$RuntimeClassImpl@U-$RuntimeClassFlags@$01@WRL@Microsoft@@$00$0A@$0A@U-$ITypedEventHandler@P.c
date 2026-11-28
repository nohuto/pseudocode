/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1803CEEFC
 * Callers:
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@V_lambda_0c5385a4bb7602fc96beb952af44fd6c_@@$0?0PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@3@PEAUIModalExperienceEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@3@PEAUIModalExperienceEventArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_0c5385a4bb7602fc96beb952af44fd6c_@@@Z @ 0x1803CEBF0 (--0-$DelegateInvokeHelper@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperienc.c)
 * Callees:
 *     ??0?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@QEAA@XZ @ 0x1802CD564 (--0-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>(
        __int64 a1)
{
  __int64 result; // rax

  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>((_QWORD *)a1);
  result = a1;
  *(_DWORD *)(a1 + 12) = 1;
  return result;
}
