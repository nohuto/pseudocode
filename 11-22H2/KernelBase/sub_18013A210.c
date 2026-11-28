/*
 * XREFs of sub_18013A210 @ 0x18013A210
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

FARPROC __fastcall sub_18013A210(__int64 a1, __int64 a2, unsigned int a3)
{
  HMODULE ModuleHandleW; // rax
  FARPROC result; // rax

  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  result = GetProcAddress(ModuleHandleW, "RaiseFailFastException");
  if ( result )
    return (FARPROC)((__int64 (__fastcall *)(__int64, __int64, _QWORD))result)(a1, a2, a3);
  return result;
}
