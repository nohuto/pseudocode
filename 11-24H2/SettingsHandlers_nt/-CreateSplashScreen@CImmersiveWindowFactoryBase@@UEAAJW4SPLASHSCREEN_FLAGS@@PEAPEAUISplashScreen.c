/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180263BC0
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180296874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::CreateSplashScreen(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx

  v4 = a2;
  if ( (a2 & 0xFFFFFFDF) != 0 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 - 72) + 80LL))(a1 - 72, v4, a3);
}
