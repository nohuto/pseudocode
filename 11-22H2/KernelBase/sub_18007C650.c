/*
 * XREFs of sub_18007C650 @ 0x18007C650
 * Callers:
 *     CreateFiberEx @ 0x18007C4A0 (CreateFiberEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 */

PVOID sub_18007C650()
{
  PVOID result; // rax
  HMODULE ModuleHandleW; // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]

  result = (PVOID)qword_180382130;
  if ( !qword_180382130 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    if ( ModuleHandleW && (result = GetProcAddressForCaller(ModuleHandleW, "RtlUserFiberStart", retaddr)) != 0LL )
      qword_180382130 = (__int64)result;
    else
      return 0LL;
  }
  return result;
}
