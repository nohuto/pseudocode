/*
 * XREFs of ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVectorView@UEventRegistrationToken@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@UEventRegistrationToken@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@UEventRegistrationToken@@@Collections@Foundation@Windows@@U?$IIterable@UEventRegistrationToken@@@567@@Details@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IIterator@UEventRegistrationToken@@@Collections@Foundation@Windows@@QEAA@XZ
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@UEventRegistrationToken@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVectorView<EventRegistrationToken>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<EventRegistrationToken>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVectorView<EventRegistrationToken>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<EventRegistrationToken>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r9

  Windows::Foundation::Collections::IIterator<EventRegistrationToken>::IIterator<EventRegistrationToken>(
    a1,
    a2,
    a3,
    (__int64)a1);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<EventRegistrationToken>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<EventRegistrationToken>>(v3 + 8);
  return v4;
}
