/*
 * XREFs of CopyFileFromAppW @ 0x18012DCF0
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileW @ 0x1800CEB60 (CopyFileW.c)
 *     ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105780 (--0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057D4 (--1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

BOOL __stdcall CopyFileFromAppW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  BOOL v4; // esi
  ULONG LastErrorValue; // edi
  BOOL v8; // ebx
  _BYTE v10[56]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  LastErrorValue = 0;
  Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v10);
  v8 = CopyFileW(lpExistingFileName, lpNewFileName, bFailIfExists);
  Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering((Win32::FileAPIs::ScopedDisableBrokering *)v10);
  if ( !v8 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredCopyFileW(1LL, lpExistingFileName, lpNewFileName, bFailIfExists);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v4) = LastErrorValue == 0;
  return v4;
}
