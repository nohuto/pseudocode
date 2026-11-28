/*
 * XREFs of ?get@?$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z @ 0x180397CC0
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4DC0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z @ 0x180396278 (-LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B5A04 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     atexit @ 0x1800EFC54 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<StorageUsageTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&`StorageUsageTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`StorageUsageTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_180828FB8;
    qword_180828FB8 = (__int64)&ExtractIconTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
