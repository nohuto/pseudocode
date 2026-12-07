/*
 * XREFs of ?MilWerUnregisterMemoryBlock@@YAXPEBX@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@IEAAXPEA_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall MilWerUnregisterMemoryBlock(const void *a1)
{
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WerUnregisterMemoryBlock");
    if ( ProcAddress )
    {
      ProcAddress(a1);
    }
  }
}
