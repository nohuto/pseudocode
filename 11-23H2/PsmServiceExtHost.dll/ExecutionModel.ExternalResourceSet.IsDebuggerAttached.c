/*
 * XREFs of ?IsDebuggerAttached@ExternalResourceSet@ExecutionModel@@CA_NK@Z
 * Callers:
 *     ?RunWatchdog@ExternalResourceSet@ExecutionModel@@AEAAXXZ
 * Callees:
 *     ?HampSystemQueryProcessIsDebuggerAttached@@YAKPEAX@Z
 */

bool __fastcall ExecutionModel::ExternalResourceSet::IsDebuggerAttached(DWORD dwProcessId)
{
  bool IsDebuggerAttached; // di
  HANDLE v2; // rax
  void *v3; // rbx

  IsDebuggerAttached = 0;
  v2 = OpenProcess(0x400u, 0, dwProcessId);
  v3 = v2;
  if ( v2 )
  {
    IsDebuggerAttached = HampSystemQueryProcessIsDebuggerAttached(v2);
    CloseHandle(v3);
  }
  return IsDebuggerAttached;
}
