/*
 * XREFs of AmliWatchdogInitiateLiveDump
 * Callers:
 *     AmliWatchdogTimeoutAction
 * Callees:
 *     <none>
 */

__int64 __fastcall AmliWatchdogInitiateLiveDump(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+40h] [rbp-18h]

  v1 = a1[1];
  if ( !v1 || !*(_QWORD *)(v1 + 768) )
  {
    v1 = RootDeviceExtension;
  }
  LODWORD(v3) = 0;
  return DbgkWerCaptureLiveKernelDump(
           (__int64)L"AcpiFirmwareWatchDog",
           464LL,
           *a1,
           *a1 + 440,
           v1,
           (__int64)&gAcpiTriageInfo,
           0LL,
           0LL,
           v3);
}
