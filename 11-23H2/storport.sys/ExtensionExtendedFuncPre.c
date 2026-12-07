/*
 * XREFs of ExtensionExtendedFuncPre
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ExtensionExtendedFuncPre()
{
  unsigned int v0; // ecx

  v0 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v0 = ((__int64 (__fastcall *)(int *))ExtExtendedFuncPre)(&dword_1C0093038);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v0;
}
