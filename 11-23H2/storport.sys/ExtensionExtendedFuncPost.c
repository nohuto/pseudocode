/*
 * XREFs of ExtensionExtendedFuncPost
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ExtensionExtendedFuncPost()
{
  unsigned int v0; // ecx

  v0 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v0 = ((__int64 (__fastcall *)(int *))ExtExtendedFuncPost)(&dword_1C0093038);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v0;
}
