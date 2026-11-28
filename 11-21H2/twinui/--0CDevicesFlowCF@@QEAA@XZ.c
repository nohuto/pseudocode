/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ @ 0x180381514
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18038098C (--$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x180380A30 (--$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x18002CED0 (DllAddRef.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180119654 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIClassFactory@@VNil@D.c)
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceListHelper<IClassFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<6>,0,0,0>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  *((_DWORD *)this + 5) = 4;
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllAddRef();
  return this;
}
