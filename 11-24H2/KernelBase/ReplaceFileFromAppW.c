/*
 * XREFs of ReplaceFileFromAppW @ 0x18012E0B0
 * Callers:
 *     <none>
 * Callees:
 *     ReplaceFileW @ 0x1800D2570 (ReplaceFileW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105780 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057D4 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall ReplaceFileFromAppW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  BOOL v7; // esi
  ULONG LastErrorValue; // edi
  BOOL v12; // ebx
  _BYTE v14[72]; // [rsp+30h] [rbp-48h] BYREF

  v7 = 0;
  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v14);
  v12 = ReplaceFileW(lpReplacedFileName, lpReplacementFileName, lpBackupFileName, dwReplaceFlags, lpExclude, lpReserved);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v14);
  if ( !v12 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredReplaceFileW(
                         1LL,
                         lpReplacedFileName,
                         lpReplacementFileName,
                         lpBackupFileName,
                         dwReplaceFlags);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v7) = LastErrorValue == 0;
  return v7;
}
