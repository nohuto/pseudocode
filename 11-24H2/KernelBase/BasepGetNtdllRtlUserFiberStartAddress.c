/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x1800F0488
 * Callers:
 *     CreateFiberEx @ 0x1800F01E0 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180009EC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 */

FARPROC BasepGetNtdllRtlUserFiberStartAddress()
{
  FARPROC result; // rax
  HMODULE ModuleHandleW; // rax

  result = (FARPROC)BaseNtdllRtlUserFiberStartAddress;
  if ( !BaseNtdllRtlUserFiberStartAddress )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddress(ModuleHandleW, "RtlUserFiberStart")) != 0LL )
      BaseNtdllRtlUserFiberStartAddress = (__int64)result;
    else
      return 0LL;
  }
  return result;
}
