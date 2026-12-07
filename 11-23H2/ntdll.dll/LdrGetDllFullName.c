/*
 * XREFs of LdrGetDllFullName
 * Callers:
 *     EtwpProviderArrivalCallback
 *     GetModuleFullPathNameUnicode
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     RtlCopyUnicodeString
 */

NTSTATUS LdrGetDllFullName(PVOID DllHandle, PUNICODE_STRING FullDllName)
{
  NTSTATUS v2; // esi
  NTSTATUS LoadedDllByHandle; // eax
  char *v5; // rbx
  const UNICODE_STRING *v6; // rdi
  void *SubSystemTib; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  BaseAddress = 0LL;
  if ( DllHandle )
  {
    LoadedDllByHandle = LdrpFindLoadedDllByHandle((unsigned __int64)DllHandle, (__int64 *)&BaseAddress, &v9);
    v5 = (char *)BaseAddress;
    v2 = LoadedDllByHandle;
    if ( !BaseAddress )
    {
      return v2;
    }
    v6 = (const UNICODE_STRING *)((char *)BaseAddress + 72);
  }
  else
  {
    BaseAddress = (PVOID)LdrpImageEntry;
    v6 = (const UNICODE_STRING *)(LdrpImageEntry + 72);
    v5 = (char *)LdrpImageEntry;
    SubSystemTib = NtCurrentTeb()->NtTib.SubSystemTib;
    if ( SubSystemTib && *((_QWORD *)SubSystemTib + 1) )
    {
      v6 = (const UNICODE_STRING *)*((_QWORD *)SubSystemTib + 1);
    }
  }
  if ( v5 )
  {
    RtlCopyUnicodeString(FullDllName, v6);
    if ( v6->Length > FullDllName->MaximumLength )
    {
      v2 = STATUS_BUFFER_TOO_SMALL;
    }
    if ( v5 != (char *)LdrpImageEntry )
    {
      LdrpDereferenceModule(v5);
    }
  }
  return v2;
}
