/*
 * XREFs of ??_GLaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::ContinuumSetting::LaunchConnectApp::~LaunchConnectApp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
