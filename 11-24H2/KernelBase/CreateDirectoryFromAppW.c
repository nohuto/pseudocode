/*
 * XREFs of CreateDirectoryFromAppW @ 0x18012DD90
 * Callers:
 *     <none>
 * Callees:
 *     CreateDirectoryW @ 0x1800692F0 (CreateDirectoryW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105780 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057D4 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall CreateDirectoryFromAppW(LPCWSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL v3; // esi
  ULONG LastErrorValue; // edi
  BOOL DirectoryW; // ebx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v8);
  DirectoryW = CreateDirectoryW(lpPathName, lpSecurityAttributes);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v8);
  if ( !DirectoryW )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredCreateDirectoryW(1LL, lpPathName, lpSecurityAttributes);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v3) = LastErrorValue == 0;
  return v3;
}
