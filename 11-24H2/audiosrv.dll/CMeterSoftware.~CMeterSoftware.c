/*
 * XREFs of ??1CMeterSoftware@@EEAA@XZ
 * Callers:
 *     ??_GCMeterSoftware@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CMeterControlBase@@MEAA@XZ
 */

void __fastcall CMeterSoftware::~CMeterSoftware(_RTL_CRITICAL_SECTION *this)
{
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CMeterSoftware::`vftable';
  DeleteCriticalSection(this + 1);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&this->SpinCount);
  CMeterControlBase::~CMeterControlBase((CMeterControlBase *)this);
}
