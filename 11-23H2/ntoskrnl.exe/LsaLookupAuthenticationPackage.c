/*
 * XREFs of LsaLookupAuthenticationPackage
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS LsaLookupAuthenticationPackage(HANDLE LsaHandle, PLSA_STRING PackageName, PULONG AuthenticationPackage)
{
  NTSTATUS v6; // ebx
  unsigned __int64 ExtensionTable; // rax

  v6 = STATUS_NOT_IMPLEMENTED;
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  if ( ExtensionTable )
  {
    v6 = (*(__int64 (__fastcall **)(HANDLE, PLSA_STRING, PULONG))(ExtensionTable + 32))(
           LsaHandle,
           PackageName,
           AuthenticationPackage);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  }
  return v6;
}
