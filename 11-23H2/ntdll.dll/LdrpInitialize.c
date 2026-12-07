/*
 * XREFs of LdrpInitialize
 * Callers:
 *     LdrInitializeThunk
 * Callees:
 *     __cpu_features_init
 *     InitSecurityCookie
 *     InitSpecialMachineFrames
 *     LdrpInitializeInternal
 */

__int64 __fastcall LdrpInitialize(__int64 a1, void *a2)
{
  char v5; // al

  if ( !SecurityCookieInitialized )
  {
    InitSecurityCookie();
    v5 = LdrpIsSecureProcess;
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) != 0 )
    {
      v5 = 1;
    }
    LdrpIsSecureProcess = v5;
  }
  if ( !SpecialMachineFramesInitialized )
  {
    InitSpecialMachineFrames();
  }
  _cpu_features_init();
  return LdrpInitializeInternal(a1, a2);
}
