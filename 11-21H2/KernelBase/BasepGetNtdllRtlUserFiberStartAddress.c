/*
 * XREFs of BasepGetNtdllRtlUserFiberStartAddress @ 0x1800922B0
 * Callers:
 *     CreateFiberEx @ 0x180092010 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x18008B840 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 */

PVOID BasepGetNtdllRtlUserFiberStartAddress()
{
  PVOID result; // rax
  HMODULE ModuleHandleW; // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  result = (PVOID)BaseNtdllRtlUserFiberStartAddress;
  if ( !BaseNtdllRtlUserFiberStartAddress )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddressForCaller(ModuleHandleW, "RtlUserFiberStart", retaddr)) != 0LL )
      BaseNtdllRtlUserFiberStartAddress = (__int64)result;
    else
      return 0LL;
  }
  return result;
}
