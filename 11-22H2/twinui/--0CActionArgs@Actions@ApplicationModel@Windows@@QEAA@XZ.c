/*
 * XREFs of ??0CActionArgs@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x18018901C
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@AEAPEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@AEAPEAUIActionActivationInfo@456@@Z @ 0x180186B74 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@PEAUHSTRING__@@AEAPEAU.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801EFF98 (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 * Callees:
 *     ??0?$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180188C30 (--0-$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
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
