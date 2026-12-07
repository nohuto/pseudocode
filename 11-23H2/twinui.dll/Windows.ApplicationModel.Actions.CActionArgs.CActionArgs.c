/*
 * XREFs of ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@AEAPEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@AEAPEAUIActionActivationInfo@456@@Z
 * Callees:
 *     ??0?$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

Windows::ApplicationModel::Actions::CActionArgs *__fastcall Windows::ApplicationModel::Actions::CActionArgs::CActionArgs(
        Windows::ApplicationModel::Actions::CActionArgs *this)
{
  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>::RuntimeClass<Windows::ApplicationModel::Actions::CActionArgsImpl>(this);
  *(_QWORD *)this = &Windows::ApplicationModel::Actions::CActionArgs::`vftable'{for `Windows::ApplicationModel::Actions::IActionArgs'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Actions::CActionArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 11) = &Windows::ApplicationModel::Actions::CActionArgs::`vftable';
  return this;
}
