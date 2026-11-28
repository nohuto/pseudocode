/*
 * XREFs of SetFileAttributesFromAppW @ 0x18012E180
 * Callers:
 *     <none>
 * Callees:
 *     SetFileAttributesW @ 0x18006AD80 (SetFileAttributesW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105780 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057D4 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall SetFileAttributesFromAppW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL v3; // esi
  ULONG LastErrorValue; // edi
  BOOL v6; // ebx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v8);
  v6 = SetFileAttributesW(lpFileName, dwFileAttributes);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v8);
  if ( !v6 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredSetFileAttributesW(1LL, lpFileName, dwFileAttributes);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v3) = LastErrorValue == 0;
  return v3;
}
