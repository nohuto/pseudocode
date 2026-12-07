/*
 * XREFs of ?FailFastInLoaderCallout@details@wil@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::FailFastInLoaderCallout(wil::details *this)
{
  HMODULE NtDllModuleHandle; // rax
  void (*ProcAddress)(void); // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  ProcAddress = (void (*)(void))GetProcAddress(NtDllModuleHandle, "LdrFastFailInLoaderCallout");
  if ( ProcAddress )
  {
    ProcAddress();
  }
}
