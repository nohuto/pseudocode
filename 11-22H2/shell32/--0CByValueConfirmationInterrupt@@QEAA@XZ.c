/*
 * XREFs of ??0CByValueConfirmationInterrupt@@QEAA@XZ @ 0x1804E45D0
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConfirmationInterrupt@@$$QEAPEAU3@@Z @ 0x1804E3F2C (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PEAU2@@Details@WRL.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804E402C (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@QEAA@XZ @ 0x1804E4450 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirm.c)
 */

CByValueConfirmationInterrupt *__fastcall CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(
        CByValueConfirmationInterrupt *this)
{
  CByValueConfirmationInterrupt *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConfirmationInterrupt>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConfirmationInterrupt>((__int64)this);
  *(_QWORD *)this = &CByValueConfirmationInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *((_QWORD *)this + 1) = &CByValueConfirmationInterrupt::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CByValueConfirmationInterrupt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *((_QWORD *)this + 5) = &CByValueConfirmationInterrupt::`vftable'{for `CMarshalByValue'};
  *((_QWORD *)this + 13) = &CByValueConfirmationInterrupt::`vftable';
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
