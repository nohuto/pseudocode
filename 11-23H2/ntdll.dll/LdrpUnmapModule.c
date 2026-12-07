/*
 * XREFs of LdrpUnmapModule
 * Callers:
 *     LdrpDereferenceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadEnclaveModule
 *     LdrpUnloadNode
 * Callees:
 *     NtUnmapViewOfSection
 *     RtlRemoveInvertedFunctionTable
 */

NTSTATUS __fastcall LdrpUnmapModule(__int64 a1)
{
  __int64 v2; // rcx
  NTSTATUS result; // eax

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x200) != 0 )
    {
      RtlRemoveInvertedFunctionTable(v2);
    }
    result = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(PVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return result;
}
