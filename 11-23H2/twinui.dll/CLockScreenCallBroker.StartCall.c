/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z
 *     McTemplateU0jzz_EventWriteTransfer
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0jzz_EventWriteTransfer((__int64)this, &LockScreenCallBroker_StartCall_Start, (__int64)a2, a3, a4);
  }
  CLockScreenCallBroker::_ResetCallState((__int64)this - 24, 3);
  *(struct _GUID *)((char *)this + 120) = *a2;
  CLockScreenCallBroker::_ResetCallState((__int64)this - 24, 3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0jzz_EventWriteTransfer(v8, &LockScreenCallBroker_StartCall_Stop, (__int64)a2, a3, a4);
  }
  return 2147500037LL;
}
