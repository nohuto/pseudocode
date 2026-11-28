/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802CAB60
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802CA920 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802CAEF4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     McTemplateU0jzz_EventWriteTransfer @ 0x1802CB49C (McTemplateU0jzz_EventWriteTransfer.c)
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v5; // esi
  int v8; // ecx

  v5 = (int)a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jzz_EventWriteTransfer(
      (_DWORD)this,
      (unsigned int)&LockScreenCallBroker_StartCall_Start,
      (_DWORD)a2,
      (_DWORD)a3,
      (__int64)a4);
  CLockScreenCallBroker::_ResetCallState((char *)this - 24, 3LL);
  *(struct _GUID *)((char *)this + 120) = *a2;
  CLockScreenCallBroker::_ResetCallState((char *)this - 24, 3LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
    McTemplateU0jzz_EventWriteTransfer(
      v8,
      (unsigned int)&LockScreenCallBroker_StartCall_Stop,
      (_DWORD)a2,
      v5,
      (__int64)a4);
  return 2147500037LL;
}
