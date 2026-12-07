/*
 * XREFs of ?_NotifyExternalComponents@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?CleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 *     ?ConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 *     ?OnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callees:
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ResetAccelerationCurves
 *     RIMOnDisplayStateChange
 */

void __fastcall CInputConfig::_NotifyExternalComponents(CInputConfig *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = 0;
  if ( ExIsResourceAcquiredExclusiveLite(CInputConfig::slock) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 751);
  }
  RIMOnDisplayStateChange();
  CCursorClip::OnDisplayStateChange(v3, *((_BYTE *)this + 1505) != 0);
  do
  {
    ResetAccelerationCurves(v2++);
  }
  while ( v2 < 2 );
  InputConfig::Broadcast(v4);
}
