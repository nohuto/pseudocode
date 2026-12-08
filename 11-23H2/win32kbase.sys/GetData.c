/*
 * XREFs of GetData
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 GetData()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-38h]
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+48h] [rbp-10h]
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  if ( (int)PsTlsGetValue(*((unsigned int *)gpxsGlobals + 8), (__int64)&v11) >= 0 )
  {
    if ( v11 || !PsGetCurrentThreadWin32Thread(v1, v0, v2, v3, BugCheckParameter4, v6, v7, v8, v9, v10) )
    {
      return v11;
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2197);
  }
  if ( (gdwExtraInstrumentations & 1) != 0 )
  {
    KeBugCheckEx(0x164u, 0x2CuLL, 0LL, 0LL, 0LL);
  }
  LODWORD(v9) = 0;
  DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 44LL, 0LL, 0LL, 0LL, 0LL, 0LL, v9);
  return v11;
}
