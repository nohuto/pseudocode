/*
 * XREFs of _Microsoft::Diagnostics::Sha256Hasher::HashData_::_1_::dtor$1 @ 0x180317A4A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801653B4 (--1-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 */

void __fastcall Microsoft::Diagnostics::Sha256Hasher::HashData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<Microsoft::Diagnostics::StorageBufferType>::~vector<Microsoft::Diagnostics::StorageBufferType>(*(_QWORD *)(a2 + 88));
  }
}
