/*
 * XREFs of ??1ModalExperienceEventArgs@@EEAA@XZ @ 0x1802CDBF8
 * Callers:
 *     ??_EModalExperienceEventArgs@@EEAAPEAXI@Z @ 0x1802CE390 (--_EModalExperienceEventArgs@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ModalExperienceEventArgs::~ModalExperienceEventArgs(__int64 this)
{
  *(_QWORD *)this = &ModalExperienceEventArgs::`vftable';
  *(_QWORD *)(this + 8) = &ModalExperienceEventArgs::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(this + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,IInspectable *>,Microsoft::WRL::FtmBase>(this);
}
