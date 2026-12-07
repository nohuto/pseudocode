/*
 * XREFs of ??1KioskPositionerConfiguration@KioskPositioner@@QEAA@XZ
 * Callers:
 *     _KioskPositioner::LoadAssignedAccessConfiguration_::_1_::dtor$2
 *     _KioskPositioner::LoadShellLauncherConfiguration_::_1_::dtor$1
 * Callees:
 *     ??R?$default_delete@VPrimaryAppProxyBase@@@std@@QEBAXPEAVPrimaryAppProxyBase@@@Z
 */

void __fastcall KioskPositioner::KioskPositionerConfiguration::~KioskPositionerConfiguration(
        KioskPositioner::KioskPositionerConfiguration *this)
{
  if ( *(_QWORD *)this )
  {
    std::default_delete<PrimaryAppProxyBase>::operator()(
      (__int64)this,
      *(__int64 (__fastcall ****)(_QWORD, __int64))this);
  }
}
