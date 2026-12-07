/*
 * XREFs of SynthesizeTouchInputContainer
 * Callers:
 *     ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?CreateInjectionDevice@@YAHXZ
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_NK1@Z
 *     HMValidateHandleNoSecure
 */

char __fastcall SynthesizeTouchInputContainer(struct RIMCOMPLETEFRAME *a1)
{
  int InjectionDevice; // eax
  __int64 v3; // rax
  unsigned int v4; // edx
  _QWORD *v5; // rcx
  __int64 v6; // rax

  if ( TouchExtensibility::ghInjectionDevice )
  {
    if ( !HMValidateHandleNoSecure((int)TouchExtensibility::hDeviceUser, 19) )
    {
      TouchExtensibility::ghInjectionDevice = 0LL;
    }
    if ( TouchExtensibility::ghInjectionDevice )
    {
      goto LABEL_6;
    }
  }
  InjectionDevice = CreateInjectionDevice();
  if ( InjectionDevice )
  {
LABEL_6:
    v3 = HMValidateHandleNoSecure((int)TouchExtensibility::hDeviceUser, 19);
    InputTraceLogging::RIM::InjectInput(v3, 0LL, 1LL);
    v4 = 0;
    v5 = (_QWORD *)*((_QWORD *)a1 + 29);
    *((_QWORD *)a1 + 4) = TouchExtensibility::ghInjectionDevice;
    *((_DWORD *)a1 + 48) = 1;
    if ( *((_DWORD *)a1 + 6) )
    {
      v5 += 4;
      do
      {
        ++v4;
        *v5 = *((_QWORD *)a1 + 4);
        v5 += 24;
      }
      while ( v4 < *((_DWORD *)a1 + 6) );
    }
    v6 = SGDGetUserSessionState(v5);
    CTouchProcessor::ProcessInjectedInput(
      *(PERESOURCE **)(v6 + 3424),
      (__int64)TouchExtensibility::ghInjectionDevice,
      a1,
      0,
      0,
      0);
    LOBYTE(InjectionDevice) = 1;
  }
  return InjectionDevice;
}
