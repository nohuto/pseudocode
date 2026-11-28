/*
 * XREFs of RemoveDirectoryFromAppW @ 0x18012E010
 * Callers:
 *     <none>
 * Callees:
 *     RemoveDirectoryW @ 0x180101400 (RemoveDirectoryW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105780 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057D4 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall RemoveDirectoryFromAppW(LPCWSTR lpPathName)
{
  BOOL v2; // edi
  ULONG LastErrorValue; // esi
  BOOL v4; // ebx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v6);
  v4 = RemoveDirectoryW(lpPathName);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v6);
  if ( !v4 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredRemoveDirectoryW(1LL, lpPathName);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v2) = LastErrorValue == 0;
  return v2;
}
