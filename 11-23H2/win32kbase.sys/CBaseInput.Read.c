/*
 * XREFs of ?Read@CBaseInput@@QEAAJXZ
 * Callers:
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     PerfomInitialReadInputOnSharedThread
 *     UserKSTInitialize
 * Callees:
 *     ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMReadInput
 */

__int64 __fastcall CBaseInput::Read(CBaseInput *this)
{
  void *DispatcherHandleByName; // rdi

  DispatcherHandleByName = (void *)CRIMBase::GetDispatcherHandleByName((__int64)this, 2u, 0);
  if ( !DispatcherHandleByName )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 972);
  }
  return RIMReadInput(
           *((char **)this + 1),
           (__int64)this + 64,
           *((_DWORD *)this + 14),
           DispatcherHandleByName,
           0,
           (__int64)this + 48,
           (__int64)this + 24,
           (__int64)this + 32);
}
