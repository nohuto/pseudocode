/*
 * XREFs of ??1CMeterHardware@@EEAA@XZ
 * Callers:
 *     ??_GCMeterHardware@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CMeterControlBase@@MEAA@XZ
 */

void __fastcall CMeterHardware::~CMeterHardware(CMeterHardware *this)
{
  *(_QWORD *)this = &CMeterHardware::`vftable';
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 5);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 4);
  CMeterControlBase::~CMeterControlBase(this);
}
