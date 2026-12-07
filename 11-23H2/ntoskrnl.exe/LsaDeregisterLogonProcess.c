/*
 * XREFs of LsaDeregisterLogonProcess
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS LsaDeregisterLogonProcess(HANDLE LsaHandle)
{
  NTSTATUS v2; // ebx
  unsigned __int64 ExtensionTable; // rax

  v2 = STATUS_NOT_IMPLEMENTED;
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  if ( ExtensionTable )
  {
    v2 = (*(__int64 (__fastcall **)(HANDLE))(ExtensionTable + 8))(LsaHandle);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  }
  return v2;
}
